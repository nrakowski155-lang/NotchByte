// rea decompile_all
// name: FUN_1000d25d4
// address: 0x1000d25d4
// body: available
// range: 0x1000d25d4-0x1000d271b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000d25d4(byte param_1,byte param_2)

{
  _StringGuts _Var1;
  undefined *puVar2;
  bool bVar3;
  _StringGuts _Var4;
  undefined1 *puVar5;
  
  _Var4.unknown = (undefined *)0xef656c6372694367;
  _Var1.unknown = (undefined *)0x6e69746172626976;
  if (param_1 != 2) {
    _Var4.unknown = (undefined *)0xe300000000000000;
    _Var1.unknown = (undefined *)0x666967;
  }
  puVar5 = (undefined1 *)0x80000001005a1d00;
  puVar2 = (undefined *)0xd000000000000011;
  if (param_1 != 0) {
    puVar5 = &DAT_e500000000000000;
    puVar2 = (undefined *)0x7365766177;
  }
  if (param_1 < 2) {
    _Var4.unknown = puVar5;
    _Var1.unknown = puVar2;
  }
  if (param_2 < 2) {
    puVar5 = (undefined1 *)0x80000001005a1d00;
    puVar2 = (undefined *)0xd000000000000011;
    if (param_2 != 0) {
      puVar5 = &DAT_e500000000000000;
      puVar2 = (undefined *)0x7365766177;
    }
  }
  else {
    puVar5 = (undefined1 *)0xef656c6372694367;
    puVar2 = (undefined *)0x6e69746172626976;
    if (param_2 != 2) {
      puVar5 = (undefined1 *)0xe300000000000000;
      puVar2 = (undefined *)0x666967;
    }
  }
  if ((_Var1.unknown == puVar2) && (_Var4.unknown == puVar5)) {
    bVar3 = true;
  }
  else {
    bVar3 = Swift::_stringCompareWithSmolCheck(_Var1,_Var4,(_StringComparisonResult)(__int8)puVar2);
  }
  _swift_bridgeObjectRelease(_Var4.unknown);
  _swift_bridgeObjectRelease(puVar5);
  return bVar3;
}

