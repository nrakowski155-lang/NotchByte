// rea decompile_all
// name: FUN_1004ca150
// address: 0x1004ca150
// body: available
// range: 0x1004ca150-0x1004ca24f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1004ca150(char param_1,char param_2)

{
  bool bVar1;
  _StringGuts _Var2;
  undefined *puVar3;
  _StringGuts _Var4;
  undefined *puVar5;
  
  puVar3 = (undefined *)0x7261646e656c6163;
  if (param_1 == '\0') {
    _Var4.unknown = (undefined *)0xe800000000000000;
    _Var2.unknown = puVar3;
    if (param_2 != '\0') goto LAB_1004ca1b0;
LAB_1004ca1fc:
    puVar5 = (undefined *)0xe800000000000000;
    if (_Var2.unknown == (undefined *)0x7261646e656c6163) {
LAB_1004ca208:
      if (_Var4.unknown == puVar5) {
        bVar1 = true;
        goto LAB_1004ca22c;
      }
    }
  }
  else {
    _Var2.unknown = (undefined *)0x656c61636f6c;
    if (param_1 != '\x01') {
      _Var2.unknown = (undefined *)0x656e6f7a656d6974;
    }
    _Var4.unknown = (undefined *)0xe600000000000000;
    if (param_1 != '\x01') {
      _Var4.unknown = (undefined *)0xe800000000000000;
    }
    if (param_2 == '\0') goto LAB_1004ca1fc;
LAB_1004ca1b0:
    puVar3 = (undefined *)0x656c61636f6c;
    if (param_2 != '\x01') {
      puVar3 = (undefined *)0x656e6f7a656d6974;
    }
    puVar5 = (undefined *)0xe600000000000000;
    if (param_2 != '\x01') {
      puVar5 = (undefined *)0xe800000000000000;
    }
    if (_Var2.unknown == puVar3) goto LAB_1004ca208;
  }
  bVar1 = Swift::_stringCompareWithSmolCheck(_Var2,_Var4,(_StringComparisonResult)(__int8)puVar3);
LAB_1004ca22c:
  _swift_bridgeObjectRelease(_Var4.unknown);
  _swift_bridgeObjectRelease(puVar5);
  return bVar1;
}

