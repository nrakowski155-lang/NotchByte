// rea decompile_all
// name: FUN_10011cb40
// address: 0x10011cb40
// body: available
// range: 0x10011cb40-0x10011ccff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10011cb40(long param_1,long param_2)

{
  bool bVar1;
  _StringComparisonResult expecting;
  
  if (param_1 != 0x657a6973 || param_2 != -0x1c00000000000000) {
    expecting.value = (__int8)param_1;
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x657a6973,(_StringGuts)0xe400000000000000,expecting);
    if (!bVar1) {
      if (((param_1 == -0x2fffffffffffffed) && (param_2 == -0x7ffffffeffa58dd0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000013,(_StringGuts)0x80000001005a7230,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 1;
      }
      if (((param_1 != 0x65646f4d65646f63) || (param_2 != -0x1800000000000000)) &&
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x65646f4d65646f63,(_StringGuts)0xe800000000000000,
                             expecting), !bVar1)) {
        if (((param_1 != -0x2fffffffffffffe9) || (param_2 != -0x7ffffffeffa58db0)) &&
           (bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0xd000000000000017,(_StringGuts)0x80000001005a7250,
                               expecting), !bVar1)) {
          if ((param_1 == 0x6f72635365646166) && (param_2 == -0x108c9a989bba9394)) {
            _swift_bridgeObjectRelease(0xef73656764456c6c);
            return 4;
          }
          bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x6f72635365646166,(_StringGuts)0xef73656764456c6c,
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

