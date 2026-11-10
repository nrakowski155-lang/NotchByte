// rea decompile_all
// name: FUN_1001a1fb4
// address: 0x1001a1fb4
// body: available
// range: 0x1001a1fb4-0x1001a22bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001a1fb4(byte *param_1,byte *param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  _StringGuts _Var3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  _StringGuts _Var7;
  
  if (((*param_1 ^ *param_2) & 1) == 0) {
    puVar6 = (undefined1 *)0xee00736e65657263;
    puVar4 = (undefined *)0x5364656863746f6e;
    if (param_1[1] != 1) {
      puVar6 = &DAT_e500000000000000;
      puVar4 = (undefined *)0x726576656e;
    }
    _Var3.unknown = (undefined1 *)0xeb0000000073726f;
    _Var7.unknown = (undefined *)0x74696e6f4d6c6c61;
    if (param_1[1] != 0) {
      _Var3.unknown = puVar6;
      _Var7.unknown = puVar4;
    }
    puVar6 = (undefined1 *)0xee00736e65657263;
    puVar4 = (undefined *)0x5364656863746f6e;
    if (param_2[1] != 1) {
      puVar6 = &DAT_e500000000000000;
      puVar4 = (undefined *)0x726576656e;
    }
    puVar1 = (undefined1 *)0xeb0000000073726f;
    puVar5 = (undefined *)0x74696e6f4d6c6c61;
    if (param_2[1] != 0) {
      puVar1 = puVar6;
      puVar5 = puVar4;
    }
    if ((_Var7.unknown == puVar5) && (_Var3.unknown == puVar1)) {
      _swift_bridgeObjectRelease(_Var3.unknown);
      _swift_bridgeObjectRelease(puVar1);
    }
    else {
      bVar2 = Swift::_stringCompareWithSmolCheck
                        (_Var7,_Var3,(_StringComparisonResult)(__int8)puVar5);
      _swift_bridgeObjectRelease(_Var3.unknown);
      _swift_bridgeObjectRelease(puVar1);
      if (!bVar2) {
        return false;
      }
    }
    if ((((((((param_1[2] ^ param_2[2]) & 1) == 0) &&
           (*(double *)(param_1 + 8) == *(double *)(param_2 + 8))) &&
          (*(double *)(param_1 + 0x10) == *(double *)(param_2 + 0x10))) &&
         (((((param_1[0x18] ^ param_2[0x18]) & 1) == 0 &&
           (((param_1[0x19] ^ param_2[0x19]) & 1) == 0)) &&
          ((*(double *)(param_1 + 0x20) == *(double *)(param_2 + 0x20) &&
           ((*(double *)(param_1 + 0x28) == *(double *)(param_2 + 0x28) &&
            (*(double *)(param_1 + 0x30) == *(double *)(param_2 + 0x30))))))))) &&
        (((param_1[0x38] ^ param_2[0x38]) & 1) == 0)) &&
       ((((((param_1[0x39] ^ param_2[0x39]) & 1) == 0 &&
          (((param_1[0x3a] ^ param_2[0x3a]) & 1) == 0)) &&
         (((param_1[0x3b] ^ param_2[0x3b]) & 1) == 0)) &&
        (((param_1[0x3c] ^ param_2[0x3c]) & 1) == 0)))) {
      puVar5 = (undefined *)0xef636973754d2e65;
      puVar4 = (undefined *)0x6c7070612e6d6f63;
      _Var3.unknown = puVar4;
      _Var7.unknown = puVar5;
      if (param_1[0x3d] != 0) {
        if (param_1[0x3d] == 1) {
          _Var3.unknown = (undefined *)0xd000000000000012;
          _Var7.unknown = (undefined *)0x80000001005a1b70;
        }
        else {
          _Var3.unknown = (undefined *)0x69576d6574737973;
          _Var7.unknown = (undefined *)0xea00000000006564;
        }
      }
      if (param_2[0x3d] != 0) {
        if (param_2[0x3d] == 1) {
          puVar4 = (undefined *)0xd000000000000012;
          puVar5 = (undefined *)0x80000001005a1b70;
        }
        else {
          puVar4 = (undefined *)0x69576d6574737973;
          puVar5 = (undefined *)0xea00000000006564;
        }
      }
      if ((_Var3.unknown == puVar4) && (_Var7.unknown == puVar5)) {
        bVar2 = true;
      }
      else {
        bVar2 = Swift::_stringCompareWithSmolCheck
                          (_Var3,_Var7,(_StringComparisonResult)(__int8)puVar4);
      }
      _swift_bridgeObjectRelease(_Var7.unknown);
      _swift_bridgeObjectRelease(puVar5);
      return bVar2;
    }
  }
  return false;
}

