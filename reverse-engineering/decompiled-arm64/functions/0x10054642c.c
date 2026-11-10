// rea decompile_all
// name: FUN_10054642c
// address: 0x10054642c
// body: available
// range: 0x10054642c-0x100546557 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10054642c(byte param_1,byte param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  bool bVar4;
  _StringGuts _Var5;
  _StringGuts _Var6;
  undefined1 *puVar7;
  
  if (param_1 < 2) {
    _Var6.unknown = (undefined *)0xe400000000000000;
    puVar7 = (undefined1 *)0xe600000000000000;
    bVar4 = param_1 == 0;
    _Var5.unknown = (undefined *)0x7466656c;
    if (!bVar4) {
      _Var5.unknown = (undefined *)0x7265746e6563;
    }
  }
  else {
    bVar4 = param_1 == 2;
    _Var6.unknown = (undefined *)0xe900000000000064;
    puVar7 = &DAT_e500000000000000;
    _Var5.unknown = (undefined *)0x656966697473756a;
    if (!bVar4) {
      _Var5.unknown = (undefined *)0x7468676972;
    }
  }
  if (!bVar4) {
    _Var6.unknown = puVar7;
  }
  puVar7 = (undefined1 *)0xe900000000000064;
  puVar3 = (undefined *)0x656966697473756a;
  if (param_2 != 2) {
    puVar7 = &DAT_e500000000000000;
    puVar3 = (undefined *)0x7468676972;
  }
  puVar1 = (undefined *)0x7466656c;
  if (param_2 != 0) {
    puVar1 = (undefined *)0x7265746e6563;
  }
  puVar2 = (undefined1 *)0xe400000000000000;
  if (param_2 != 0) {
    puVar2 = (undefined1 *)0xe600000000000000;
  }
  if (param_2 < 2) {
    puVar7 = puVar2;
    puVar3 = puVar1;
  }
  if ((_Var5.unknown == puVar3) && (_Var6.unknown == puVar7)) {
    bVar4 = true;
  }
  else {
    bVar4 = Swift::_stringCompareWithSmolCheck(_Var5,_Var6,(_StringComparisonResult)(__int8)puVar3);
  }
  _swift_bridgeObjectRelease(_Var6.unknown);
  _swift_bridgeObjectRelease(puVar7);
  return bVar4;
}

