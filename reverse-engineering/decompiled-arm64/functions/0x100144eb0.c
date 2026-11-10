// rea decompile_all
// name: FUN_100144eb0
// address: 0x100144eb0
// body: available
// range: 0x100144eb0-0x1001450f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100144eb0(long param_1,long param_2)

{
  bool bVar1;
  _StringComparisonResult expecting;
  
  if (param_1 != 0x657a6973 || param_2 != -0x1c00000000000000) {
    expecting.value = (__int8)param_1;
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x657a6973,(_StringGuts)0xe400000000000000,expecting);
    if (!bVar1) {
      if (((param_1 == -0x2fffffffffffffe7) && (param_2 == -0x7ffffffeffa584f0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000019,(_StringGuts)0x80000001005a7b10,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 1;
      }
      if (((param_1 == -0x2fffffffffffffea) && (param_2 == -0x7ffffffeffa584d0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000016,(_StringGuts)0x80000001005a7b30,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 2;
      }
      if (((param_1 == -0x2fffffffffffffe8) && (param_2 == -0x7ffffffeffa584b0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000018,(_StringGuts)0x80000001005a7b50,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 3;
      }
      if (((param_1 == -0x2fffffffffffffe5) && (param_2 == -0x7ffffffeffa58490)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd00000000000001b,(_StringGuts)0x80000001005a7b70,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 4;
      }
      if (((param_1 != -0x2fffffffffffffe6) || (param_2 != -0x7ffffffeffa58470)) &&
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd00000000000001a,(_StringGuts)0x80000001005a7b90,
                             expecting), !bVar1)) {
        if ((param_1 == -0x2fffffffffffffef) && (param_2 == -0x7ffffffeffa58450)) {
          _swift_bridgeObjectRelease(0x80000001005a7bb0);
          return 6;
        }
        bVar1 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0xd000000000000011,(_StringGuts)0x80000001005a7bb0,expecting
                          );
        _swift_bridgeObjectRelease(param_2);
        if (bVar1) {
          return 6;
        }
        return 7;
      }
      _swift_bridgeObjectRelease(param_2);
      return 5;
    }
  }
  _swift_bridgeObjectRelease(param_2);
  return 0;
}

