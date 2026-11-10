// rea decompile_all
// name: FUN_1000b0b50
// address: 0x1000b0b50
// body: available
// range: 0x1000b0b50-0x1000b0ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1000b0b50(long param_1,long param_2)

{
  bool bVar1;
  _StringComparisonResult expecting;
  
  if (param_1 != 0x64656c62616e65 || param_2 != -0x1900000000000000) {
    expecting.value = (__int8)param_1;
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x64656c62616e65,(_StringGuts)0xe700000000000000,expecting);
    if (!bVar1) {
      if (((param_1 == -0x2fffffffffffffe7) && (param_2 == -0x7ffffffeffa5aed0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000019,(_StringGuts)0x80000001005a5130,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 1;
      }
      if (((param_1 == -0x2fffffffffffffe9) && (param_2 == -0x7ffffffeffa5aeb0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000017,(_StringGuts)0x80000001005a5150,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 2;
      }
      if (((param_1 == -0x2fffffffffffffeb) && (param_2 == -0x7ffffffeffa5ae90)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000015,(_StringGuts)0x80000001005a5170,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 3;
      }
      if (((param_1 == 0x7463617265746e69) && (param_2 == -0x14ffffffff9a8997)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x7463617265746e69,(_StringGuts)0xeb00000000657669,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 4;
      }
      if (((param_1 != 0x7551656c62616e65) || (param_2 != -0x10949a9aaf949c97)) &&
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x7551656c62616e65,(_StringGuts)0xef6b6565506b6369,
                             expecting), !bVar1)) {
        if (((param_1 == -0x2fffffffffffffec) && (param_2 == -0x7ffffffeffa5ae70)) ||
           (bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0xd000000000000014,(_StringGuts)0x80000001005a5190,
                               expecting), bVar1)) {
          _swift_bridgeObjectRelease(param_2);
          return 6;
        }
        if (((param_1 == -0x2fffffffffffffdc) && (param_2 == -0x7ffffffeffa5ae50)) ||
           (bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0xd000000000000024,(_StringGuts)0x80000001005a51b0,
                               expecting), bVar1)) {
          _swift_bridgeObjectRelease(param_2);
          return 7;
        }
        if (((param_1 != -0x2fffffffffffffde) || (param_2 != -0x7ffffffeffa5ae20)) &&
           (bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0xd000000000000022,(_StringGuts)0x80000001005a51e0,
                               expecting), !bVar1)) {
          if (((param_1 != -0x2fffffffffffffed) || (param_2 != -0x7ffffffeffa5adf0)) &&
             (bVar1 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)0xd000000000000013,(_StringGuts)0x80000001005a5210,
                                 expecting), !bVar1)) {
            if ((param_1 == 0x6565506b63697571) && (param_2 == -0x11ff8b919a89ba95)) {
              _swift_bridgeObjectRelease(0xee00746e6576456b);
              return 10;
            }
            bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0x6565506b63697571,(_StringGuts)0xee00746e6576456b,
                               expecting);
            _swift_bridgeObjectRelease(param_2);
            if (bVar1) {
              return 10;
            }
            return 0xb;
          }
          _swift_bridgeObjectRelease(param_2);
          return 9;
        }
        _swift_bridgeObjectRelease(param_2);
        return 8;
      }
      _swift_bridgeObjectRelease(param_2);
      return 5;
    }
  }
  _swift_bridgeObjectRelease(param_2);
  return 0;
}

