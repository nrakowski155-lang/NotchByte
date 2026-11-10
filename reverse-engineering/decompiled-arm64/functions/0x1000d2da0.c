// rea decompile_all
// name: FUN_1000d2da0
// address: 0x1000d2da0
// body: available
// range: 0x1000d2da0-0x1000d2eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000d2da0(char param_1,char param_2)

{
  _StringGuts _Var1;
  bool bVar2;
  undefined *puVar3;
  _StringGuts _Var4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)0xeb0000000073726f;
  _Var4.unknown = puVar5;
  _Var1.unknown = (undefined *)0x74696e6f4d6c6c61;
  if (param_1 != '\0') {
    _Var4.unknown = (undefined *)0xee00736e65657263;
    _Var1.unknown = (undefined *)0x5364656863746f6e;
    if (param_1 != '\x01') {
      _Var4.unknown = &DAT_e500000000000000;
      _Var1.unknown = (undefined *)0x726576656e;
    }
  }
  puVar3 = (undefined *)0x74696e6f4d6c6c61;
  if (param_2 != '\0') {
    puVar5 = (undefined1 *)0xee00736e65657263;
    puVar3 = (undefined *)0x5364656863746f6e;
    if (param_2 != '\x01') {
      puVar5 = &DAT_e500000000000000;
      puVar3 = (undefined *)0x726576656e;
    }
  }
  if ((_Var1.unknown == puVar3) && (_Var4.unknown == puVar5)) {
    bVar2 = true;
  }
  else {
    bVar2 = Swift::_stringCompareWithSmolCheck(_Var1,_Var4,(_StringComparisonResult)(__int8)puVar3);
  }
  _swift_bridgeObjectRelease(_Var4.unknown);
  _swift_bridgeObjectRelease(puVar5);
  return bVar2;
}

