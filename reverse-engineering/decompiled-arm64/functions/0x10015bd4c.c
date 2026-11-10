// rea decompile_all
// name: FUN_10015bd4c
// address: 0x10015bd4c
// body: available
// range: 0x10015bd4c-0x10015be0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10015bd4c(undefined1 *param_1,undefined1 *param_2)

{
  bool bVar1;
  
  if (param_1 != &DAT_6c69616d65 || param_2 != &DAT_e500000000000000) {
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x6c69616d65,(_StringGuts)0xe500000000000000,
                       (_StringComparisonResult)(__int8)param_1);
    if (!bVar1) {
      if ((param_1 == (undefined1 *)0x79656b) && (param_2 == (undefined1 *)0xe300000000000000)) {
        _swift_bridgeObjectRelease(0xe300000000000000);
        return 1;
      }
      bVar1 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x79656b,(_StringGuts)0xe300000000000000,
                         (_StringComparisonResult)(__int8)param_1);
      _swift_bridgeObjectRelease(param_2);
      if (bVar1) {
        return 1;
      }
      return 2;
    }
  }
  _swift_bridgeObjectRelease(param_2);
  return 0;
}

