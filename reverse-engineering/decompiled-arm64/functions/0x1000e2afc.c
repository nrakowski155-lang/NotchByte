// rea decompile_all
// name: FUN_1000e2afc
// address: 0x1000e2afc
// body: available
// range: 0x1000e2afc-0x1000e2cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1000e2afc(long param_1,long param_2)

{
  bool bVar1;
  _StringComparisonResult expecting;
  
  if (param_1 != 0x746e657645657270 || param_2 != -0x11ff88909b9196a9) {
    expecting.value = (__int8)param_1;
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x746e657645657270,(_StringGuts)0xee00776f646e6957,expecting);
    if (!bVar1) {
      if (((param_1 == -0x2fffffffffffffea) && (param_2 == -0x7ffffffeffa59b20)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000016,(_StringGuts)0x80000001005a64e0,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 1;
      }
      if (((param_1 != -0x2fffffffffffffed) || (param_2 != -0x7ffffffeffa59b00)) &&
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000013,(_StringGuts)0x80000001005a6500,
                             expecting), !bVar1)) {
        if (((param_1 != -0x2fffffffffffffea) || (param_2 != -0x7ffffffeffa59ae0)) &&
           (bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0xd000000000000016,(_StringGuts)0x80000001005a6520,
                               expecting), !bVar1)) {
          if ((param_1 == 0x6e61726165707061) && (param_2 == -0x11ff9a9b90b29a9d)) {
            _swift_bridgeObjectRelease(0xee0065646f4d6563);
            return 4;
          }
          bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x6e61726165707061,(_StringGuts)0xee0065646f4d6563,
                             expecting);
          _swift_bridgeObjectRelease(param_2);
          if (bVar1) {
            return 4;
          }
          return 5;
        }
        _swift_bridgeObjectRelease(param_2);
        return 3;
      }
      _swift_bridgeObjectRelease(param_2);
      return 2;
    }
  }
  _swift_bridgeObjectRelease(param_2);
  return 0;
}

