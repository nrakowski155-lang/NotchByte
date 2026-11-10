// rea decompile_all
// name: FUN_1000d2eb8
// address: 0x1000d2eb8
// body: available
// range: 0x1000d2eb8-0x1000d2fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000d2eb8(char param_1,char param_2)

{
  _StringGuts _Var1;
  bool bVar2;
  undefined *puVar3;
  _StringGuts _Var4;
  undefined *puVar5;
  
  puVar5 = (undefined *)0xef636973754d2e65;
  _Var4.unknown = puVar5;
  _Var1.unknown = (undefined *)0x6c7070612e6d6f63;
  if (param_1 != '\0') {
    _Var4.unknown = (undefined *)0x80000001005a1b70;
    _Var1.unknown = (undefined *)0xd000000000000012;
    if (param_1 != '\x01') {
      _Var4.unknown = (undefined *)0xea00000000006564;
      _Var1.unknown = (undefined *)0x69576d6574737973;
    }
  }
  puVar3 = (undefined *)0x6c7070612e6d6f63;
  if (param_2 != '\0') {
    puVar5 = (undefined *)0x80000001005a1b70;
    puVar3 = (undefined *)0xd000000000000012;
    if (param_2 != '\x01') {
      puVar5 = (undefined *)0xea00000000006564;
      puVar3 = (undefined *)0x69576d6574737973;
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

