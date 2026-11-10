// rea decompile_all
// name: FUN_1000d2bfc
// address: 0x1000d2bfc
// body: available
// range: 0x1000d2bfc-0x1000d2cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000d2bfc(char param_1,char param_2)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  puVar5 = (undefined *)0xeb000000006e6f69;
  puVar4 = (undefined *)0x746163696c707061;
  _Var2.unknown = puVar5;
  _Var1.unknown = puVar4;
  if (param_1 != '\0') {
    _Var1.unknown = (undefined *)0x7265646c6f66;
    if (param_1 != '\x01') {
      _Var1.unknown = (undefined *)0x74756374726f6873;
    }
    _Var2.unknown = (undefined *)0xe600000000000000;
    if (param_1 != '\x01') {
      _Var2.unknown = (undefined *)0xe800000000000000;
    }
  }
  if (param_2 != '\0') {
    puVar4 = (undefined *)0x7265646c6f66;
    if (param_2 != '\x01') {
      puVar4 = (undefined *)0x74756374726f6873;
    }
    puVar5 = (undefined *)0xe600000000000000;
    if (param_2 != '\x01') {
      puVar5 = (undefined *)0xe800000000000000;
    }
  }
  if ((_Var1.unknown == puVar4) && (_Var2.unknown == puVar5)) {
    bVar3 = true;
  }
  else {
    bVar3 = Swift::_stringCompareWithSmolCheck(_Var1,_Var2,(_StringComparisonResult)(__int8)puVar4);
  }
  _swift_bridgeObjectRelease(_Var2.unknown);
  _swift_bridgeObjectRelease(puVar5);
  return bVar3;
}

