// rea decompile_all
// name: FUN_1001a22bc
// address: 0x1001a22bc
// body: available
// range: 0x1001a22bc-0x1001a276f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1001a22bc(long param_1,long param_2)

{
  bool bVar1;
  _StringComparisonResult expecting;
  
  if (param_1 != 0x65646f4d6f6d6564 || param_2 != -0x1800000000000000) {
    expecting.value = (__int8)param_1;
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x65646f4d6f6d6564,(_StringGuts)0xe800000000000000,expecting);
    if (!bVar1) {
      if (((param_1 == -0x2ffffffffffffff0) && (param_2 == -0x7ffffffeffa572f0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000010,(_StringGuts)0x80000001005a8d10,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 1;
      }
      if (((param_1 == -0x2fffffffffffffee) && (param_2 == -0x7ffffffeffa572d0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000012,(_StringGuts)0x80000001005a8d30,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 2;
      }
      if (((param_1 == -0x2fffffffffffffee) && (param_2 == -0x7ffffffeffa572b0)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000012,(_StringGuts)0x80000001005a8d50,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 3;
      }
      if (((param_1 == -0x2fffffffffffffed) && (param_2 == -0x7ffffffeffa57290)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000013,(_StringGuts)0x80000001005a8d70,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 4;
      }
      if (((param_1 == -0x2fffffffffffffea) && (param_2 == -0x7ffffffeffa57270)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000016,(_StringGuts)0x80000001005a8d90,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 5;
      }
      if (((param_1 == 0x73756c736e617274) && (param_2 == -0x13ffffff8b919a9d)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x73756c736e617274,(_StringGuts)0xec000000746e6563,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 6;
      }
      if (((param_1 == 0x6953656c646e6168) && (param_2 == -0x15ffffffffff9a86)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x6953656c646e6168,(_StringGuts)0xea0000000000657a,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 7;
      }
      if (((param_1 == 0x50746e65746e6f63) && (param_2 == -0x11ff9891969b9b9f)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x50746e65746e6f63,(_StringGuts)0xee00676e69646461,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 8;
      }
      if (((param_1 == -0x2fffffffffffffef) && (param_2 == -0x7ffffffeffa57250)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000011,(_StringGuts)0x80000001005a8db0,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 9;
      }
      if (((param_1 == 0x48656c6261736964) && (param_2 == -0x11ff8c9c968b8f9f)) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x48656c6261736964,(_StringGuts)0xee00736369747061,
                             expecting), bVar1)) {
        _swift_bridgeObjectRelease(param_2);
        return 10;
      }
      if (((param_1 != -0x2fffffffffffffe9) || (param_2 != -0x7ffffffeffa57230)) &&
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000017,(_StringGuts)0x80000001005a8dd0,
                             expecting), !bVar1)) {
        if (((param_1 != -0x2fffffffffffffe3) || (param_2 != -0x7ffffffeffa57210)) &&
           (bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0xd00000000000001d,(_StringGuts)0x80000001005a8df0,
                               expecting), !bVar1)) {
          if (((param_1 != -0x2ffffffffffffff0) || (param_2 != -0x7ffffffeffa571f0)) &&
             (bVar1 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)0xd000000000000010,(_StringGuts)0x80000001005a8e10,
                                 expecting), !bVar1)) {
            if ((param_1 == -0x2fffffffffffffec) && (param_2 == -0x7ffffffeffa571d0)) {
              _swift_bridgeObjectRelease(0x80000001005a8e30);
              return 0xe;
            }
            bVar1 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0xd000000000000014,(_StringGuts)0x80000001005a8e30,
                               expecting);
            _swift_bridgeObjectRelease(param_2);
            if (bVar1) {
              return 0xe;
            }
            return 0xf;
          }
          _swift_bridgeObjectRelease(param_2);
          return 0xd;
        }
        _swift_bridgeObjectRelease(param_2);
        return 0xc;
      }
      _swift_bridgeObjectRelease(param_2);
      return 0xb;
    }
  }
  _swift_bridgeObjectRelease(param_2);
  return 0;
}

