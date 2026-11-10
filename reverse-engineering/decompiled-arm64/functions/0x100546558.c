// rea decompile_all
// name: FUN_100546558
// address: 0x100546558
// body: available
// range: 0x100546558-0x1005466db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100546558(byte param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  _StringGuts _Var5;
  ulong uVar6;
  _StringGuts _Var7;
  
  if (param_1 < 2) {
    _Var5.unknown = (undefined *)0x746e6f66;
    if (param_1 != 0) {
      _Var5.unknown = (undefined *)0x74786574;
    }
    _Var7.unknown = (undefined *)0xe400000000000000;
  }
  else if (param_1 == 2) {
    _Var7.unknown = (undefined *)0xe600000000000000;
    _Var5.unknown = (undefined *)0x746e65646e69;
  }
  else {
    if (param_1 == 3) {
      _Var5.unknown = (undefined *)0x63617053656e696c;
      uVar6 = 0x676e69;
    }
    else {
      _Var5.unknown = (undefined *)0x7263737265707573;
      uVar6 = 0x747069;
    }
    _Var7.unknown = (undefined *)(uVar6 | 0xeb00000000000000);
  }
  if (param_2 < 2) {
    puVar2 = (undefined *)0x746e6f66;
    if (param_2 != 0) {
      puVar2 = (undefined *)0x74786574;
    }
    puVar3 = (undefined *)0xe400000000000000;
  }
  else {
    puVar1 = (undefined *)0xeb00000000676e69;
    puVar3 = (undefined *)0x63617053656e696c;
    if (param_2 != 3) {
      puVar1 = (undefined *)0xeb00000000747069;
      puVar3 = (undefined *)0x7263737265707573;
    }
    puVar2 = (undefined *)0x746e65646e69;
    if (param_2 != 2) {
      puVar2 = puVar3;
    }
    puVar3 = (undefined *)0xe600000000000000;
    if (param_2 != 2) {
      puVar3 = puVar1;
    }
  }
  if ((_Var5.unknown == puVar2) && (_Var7.unknown == puVar3)) {
    bVar4 = true;
  }
  else {
    bVar4 = Swift::_stringCompareWithSmolCheck(_Var5,_Var7,(_StringComparisonResult)(__int8)puVar2);
  }
  _swift_bridgeObjectRelease(_Var7.unknown);
  _swift_bridgeObjectRelease(puVar3);
  return bVar4;
}

