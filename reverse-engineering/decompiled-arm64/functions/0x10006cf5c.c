// rea decompile_all
// name: FUN_10006cf5c
// address: 0x10006cf5c
// body: available
// range: 0x10006cf5c-0x10006d08f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10006cf5c(UUID param_1,UUID param_2,UUID param_3)

{
  bool bVar1;
  long lVar2;
  _StringGuts _Var3;
  _StringGuts _Var4;
  undefined *puVar5;
  undefined *puVar6;
  
  bVar1 = Foundation::UUID::___infix(param_1,param_2,param_3);
  if (bVar1) {
    lVar2 = 0;
    FUN_10006ca48();
    _Var4.unknown = (undefined *)0x656d756c6f76;
    if (param_1.unknown[*(int *)(lVar2 + 0x14)] == '\0') {
      _Var4.unknown = (undefined *)0x656e746867697262;
    }
    _Var3.unknown = (undefined *)0xe600000000000000;
    if (param_1.unknown[*(int *)(lVar2 + 0x14)] == '\0') {
      _Var3.unknown = (undefined *)0xea00000000007373;
    }
    puVar6 = (undefined *)0x656d756c6f76;
    if (param_2.unknown[*(int *)(lVar2 + 0x14)] == '\0') {
      puVar6 = (undefined *)0x656e746867697262;
    }
    puVar5 = (undefined *)0xe600000000000000;
    if (param_2.unknown[*(int *)(lVar2 + 0x14)] == '\0') {
      puVar5 = (undefined *)0xea00000000007373;
    }
    if (_Var4.unknown == puVar6 && _Var3.unknown == puVar5) {
      _swift_bridgeObjectRelease(_Var3.unknown);
      _swift_bridgeObjectRelease(puVar5);
    }
    else {
      bVar1 = Swift::_stringCompareWithSmolCheck
                        (_Var4,_Var3,(_StringComparisonResult)(__int8)puVar6);
      _swift_bridgeObjectRelease(_Var3.unknown);
      _swift_bridgeObjectRelease(puVar5);
      if (!bVar1) {
        return false;
      }
    }
    _Var4.unknown = *(undefined **)((long)(param_1.unknown + *(int *)(lVar2 + 0x18)) + 8);
    puVar6 = *(undefined **)((long)(param_2.unknown + *(int *)(lVar2 + 0x18)) + 8);
    if (_Var4.unknown == (undefined *)0x0) {
      if (puVar6 == (undefined *)0x0) {
LAB_10006d05c:
        return *(double *)(param_1.unknown + *(int *)(lVar2 + 0x1c)) ==
               *(double *)(param_2.unknown + *(int *)(lVar2 + 0x1c));
      }
    }
    else if (puVar6 != (undefined *)0x0) {
                    /* WARNING: Load size is inaccurate */
      _Var3.unknown = param_1.unknown[*(int *)(lVar2 + 0x18)];
      puVar5 = *(undefined **)(param_2.unknown + *(int *)(lVar2 + 0x18));
      if ((_Var3.unknown == puVar5 && _Var4.unknown == puVar6) ||
         (bVar1 = Swift::_stringCompareWithSmolCheck
                            (_Var3,_Var4,(_StringComparisonResult)(__int8)puVar5), bVar1))
      goto LAB_10006d05c;
    }
  }
  return false;
}

