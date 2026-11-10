// rea decompile_all
// name: thunk_FUN_100546830
// address: 0x1005466dc
// body: available
// range: 0x1005466dc-0x1005466df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool thunk_FUN_100546830(byte param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  _StringGuts _Var6;
  _StringGuts _Var7;
  
  if (param_1 < 2) {
    _Var6.unknown = (undefined *)0x756f726765726f66;
    _Var7.unknown = (undefined *)0xea0000000000646e;
    if (param_1 != 0) {
      _Var6.unknown = (undefined *)0x756f72676b636162;
    }
  }
  else if (param_1 == 2) {
    _Var6.unknown = (undefined *)0x6874656b69727473;
    _Var7.unknown = (undefined *)0xed00006867756f72;
  }
  else {
    _Var6.unknown = (undefined *)0x656b6f727473;
    if (param_1 != 3) {
      _Var6.unknown = (undefined *)0x6e696c7265646e75;
    }
    _Var7.unknown = (undefined *)0xe600000000000000;
    if (param_1 != 3) {
      _Var7.unknown = (undefined *)0xe900000000000065;
    }
  }
  puVar2 = (undefined *)0x656b6f727473;
  if (param_2 != 3) {
    puVar2 = (undefined *)0x6e696c7265646e75;
  }
  puVar1 = (undefined *)0xe600000000000000;
  if (param_2 != 3) {
    puVar1 = (undefined *)0xe900000000000065;
  }
  puVar3 = (undefined *)0xed00006867756f72;
  puVar4 = (undefined *)0x6874656b69727473;
  if (param_2 != 2) {
    puVar3 = puVar1;
    puVar4 = puVar2;
  }
  puVar2 = (undefined *)0x756f726765726f66;
  if (param_2 != 0) {
    puVar2 = (undefined *)0x756f72676b636162;
  }
  if (param_2 < 2) {
    puVar3 = (undefined *)0xea0000000000646e;
    puVar4 = puVar2;
  }
  if ((_Var6.unknown == puVar4) && (_Var7.unknown == puVar3)) {
    bVar5 = true;
  }
  else {
    bVar5 = Swift::_stringCompareWithSmolCheck(_Var6,_Var7,(_StringComparisonResult)(__int8)puVar4);
  }
  _swift_bridgeObjectRelease(_Var7.unknown);
  _swift_bridgeObjectRelease(puVar3);
  return bVar5;
}

