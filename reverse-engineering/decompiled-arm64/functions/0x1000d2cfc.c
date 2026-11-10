// rea decompile_all
// name: FUN_1000d2cfc
// address: 0x1000d2cfc
// body: available
// range: 0x1000d2cfc-0x1000d2d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000d2cfc(ulong param_1,ulong param_2)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  undefined *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  
  bVar5 = (param_1 & 1) == 0;
  _Var1.unknown = (undefined *)0x6b63617274;
  if (bVar5) {
    _Var1.unknown = (undefined *)0x746163696c707061;
  }
  _Var2.unknown = &DAT_e500000000000000;
  if (bVar5) {
    _Var2.unknown = (undefined1 *)0xeb000000006e6f69;
  }
  bVar5 = (param_2 & 1) == 0;
  puVar3 = (undefined *)0x6b63617274;
  if (bVar5) {
    puVar3 = (undefined *)0x746163696c707061;
  }
  puVar4 = &DAT_e500000000000000;
  if (bVar5) {
    puVar4 = (undefined1 *)0xeb000000006e6f69;
  }
  if ((_Var1.unknown == puVar3) && (_Var2.unknown == puVar4)) {
    bVar5 = true;
  }
  else {
    bVar5 = Swift::_stringCompareWithSmolCheck(_Var1,_Var2,(_StringComparisonResult)(__int8)puVar3);
  }
  _swift_bridgeObjectRelease(_Var2.unknown);
  _swift_bridgeObjectRelease(puVar4);
  return bVar5;
}

