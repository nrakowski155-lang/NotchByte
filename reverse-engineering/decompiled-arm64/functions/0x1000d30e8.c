// rea decompile_all
// name: FUN_1000d30e8
// address: 0x1000d30e8
// body: available
// range: 0x1000d30e8-0x1000d32fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000d30e8(byte param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  _StringGuts _Var4;
  bool bVar5;
  undefined *puVar6;
  _StringGuts _Var7;
  undefined1 *puVar8;
  
  puVar6 = (undefined *)0x7261646e656c6163;
  _Var7.unknown = (undefined1 *)0xe900000000000073;
  _Var4.unknown = (undefined *)0x7070416b63697571;
  if (param_1 != 5) {
    _Var7.unknown = (undefined1 *)0xe800000000000000;
    _Var4.unknown = (undefined *)0x7473694c6f646f74;
  }
  puVar1 = (undefined *)0x726f7272696d;
  if (param_1 != 3) {
    puVar1 = (undefined *)0x7365746f6e;
  }
  puVar8 = (undefined1 *)0xe600000000000000;
  if (param_1 != 3) {
    puVar8 = &DAT_e500000000000000;
  }
  if (param_1 < 5) {
    _Var7.unknown = puVar8;
    _Var4.unknown = puVar1;
  }
  puVar1 = (undefined *)0x616964656d;
  if (param_1 != 1) {
    puVar1 = (undefined *)0x74756374726f6873;
  }
  puVar8 = &DAT_e500000000000000;
  if (param_1 != 1) {
    puVar8 = (undefined1 *)0xe900000000000073;
  }
  puVar2 = puVar6;
  if (param_1 != 0) {
    puVar2 = puVar1;
  }
  puVar3 = (undefined1 *)0xe800000000000000;
  if (param_1 != 0) {
    puVar3 = puVar8;
  }
  if (param_1 < 3) {
    _Var7.unknown = puVar3;
    _Var4.unknown = puVar2;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      puVar8 = (undefined1 *)0xe800000000000000;
      if (_Var4.unknown == (undefined *)0x7261646e656c6163) goto LAB_1000d32b4;
    }
    else {
      if (param_2 != 1) {
        puVar6 = (undefined *)0x74756374726f6873;
        goto LAB_1000d3268;
      }
      puVar8 = &DAT_e500000000000000;
      puVar6 = (undefined *)0x616964656d;
      if (_Var4.unknown == (undefined *)0x616964656d) goto LAB_1000d32b4;
    }
  }
  else if (param_2 < 5) {
    if (param_2 == 3) {
      puVar8 = (undefined1 *)0xe600000000000000;
      puVar6 = (undefined *)0x726f7272696d;
      if (_Var4.unknown == (undefined *)0x726f7272696d) {
LAB_1000d32b4:
        if (_Var7.unknown == puVar8) {
          bVar5 = true;
          goto LAB_1000d32d8;
        }
      }
    }
    else {
      puVar8 = &DAT_e500000000000000;
      puVar6 = (undefined *)0x7365746f6e;
      if (_Var4.unknown == (undefined *)0x7365746f6e) goto LAB_1000d32b4;
    }
  }
  else if (param_2 == 5) {
    puVar6 = (undefined *)0x7070416b63697571;
LAB_1000d3268:
    puVar8 = (undefined1 *)0xe900000000000073;
    if (_Var4.unknown == puVar6) goto LAB_1000d32b4;
  }
  else {
    puVar8 = (undefined1 *)0xe800000000000000;
    puVar6 = (undefined *)0x7473694c6f646f74;
    if (_Var4.unknown == (undefined *)0x7473694c6f646f74) goto LAB_1000d32b4;
  }
  bVar5 = Swift::_stringCompareWithSmolCheck(_Var4,_Var7,(_StringComparisonResult)(__int8)puVar6);
LAB_1000d32d8:
  _swift_bridgeObjectRelease(_Var7.unknown);
  _swift_bridgeObjectRelease(puVar8);
  return bVar5;
}

