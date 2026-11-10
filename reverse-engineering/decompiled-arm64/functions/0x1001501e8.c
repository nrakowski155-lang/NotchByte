// rea decompile_all
// name: FUN_1001501e8
// address: 0x1001501e8
// body: available
// range: 0x1001501e8-0x1001504cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1001501e8(long param_1,long param_2)

{
  bool bVar1;
  _StringComparisonResult expecting;
  
  if (param_1 != -0x2fffffffffffffea || param_2 != -0x7ffffffeffa58310) {
    expecting.value = (__int8)param_1;
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0xd000000000000016,(_StringGuts)0x80000001005a7cf0,expecting);
    if (!bVar1) {
      if (((param_1 == -0x2fffffffffffffef) && (param_2 == -0x7ffffffeffa582f0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000011,(_StringGuts)0x80000001005a7d10,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 1;
      }
      if (((param_1 == 0x746365666665) && (param_2 == -0x1a00000000000000)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x746365666665,(_StringGuts)0xe600000000000000,expecting),
         bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 2;
      }
      if (((param_1 == -0x2fffffffffffffef) && (param_2 == -0x7ffffffeffa582d0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000011,(_StringGuts)0x80000001005a7d30,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 3;
      }
      if (((param_1 == -0x2fffffffffffffed) && (param_2 == -0x7ffffffeffa582b0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000013,(_StringGuts)0x80000001005a7d50,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 4;
      }
      if (((param_1 != 0x69476d6f74737563) || (param_2 != -0x13ffffffb3adaa9a)) &&
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x69476d6f74737563,(_StringGuts)0xec0000004c525566,
                             expecting), !bVar1)) {
        if (((param_1 != 0x656c616353666967) || (param_2 != -0x1800000000000000)) &&
           (bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0x656c616353666967,(_StringGuts)0xe800000000000000,
                               expecting), !bVar1)) {
          if (((param_1 != -0x2fffffffffffffef) || (param_2 != -0x7ffffffeffa58290)) &&
             (bVar1 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)0xd000000000000011,(_StringGuts)0x80000001005a7d70,
                                 expecting), !bVar1)) {
            if ((param_1 == 0x64657463656c6573) && (param_2 == -0x14ffffffffb9b6b9)) {
              _swift_bridgeObjectRelease(0xeb00000000464947);
              return 8;
            }
            bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0x64657463656c6573,(_StringGuts)0xeb00000000464947,
                               expecting);
            _swift_bridgeObjectRelease(param_2);
            if (bVar1) {
              return 8;
            }
            return 9;
          }
          _swift_bridgeObjectRelease(param_2);
          return 7;
        }
        _swift_bridgeObjectRelease(param_2);
        return 6;
      }
      _swift_bridgeObjectRelease(param_2);
      return 5;
    }
  }
  _swift_bridgeObjectRelease(param_2);
  return 0;
}

