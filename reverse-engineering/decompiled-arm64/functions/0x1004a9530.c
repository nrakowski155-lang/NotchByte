// rea decompile_all
// name: FUN_1004a9530
// address: 0x1004a9530
// body: available
// range: 0x1004a9530-0x1004a9633 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004a9530(long param_1,undefined *param_2,undefined *param_3)

{
  bool bVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  lVar6 = *(long *)(param_1 + 0x10);
  if (lVar6 == 0) {
    lVar5 = 0;
    uVar4 = 1;
  }
  else {
    lVar5 = 0;
    plVar7 = (long *)(param_1 + 0x28);
    do {
      _Var2.unknown = (undefined *)plVar7[-1];
      _Var3.unknown = (undefined *)*plVar7;
      _swift_getObjectType();
      (**(code **)(_Var3.unknown + 8))();
      if (_Var2.unknown == param_2 && _Var3.unknown == param_3) {
        _swift_bridgeObjectRelease(_Var3.unknown);
        uVar4 = 0;
        goto LAB_1004a9610;
      }
      bVar1 = Swift::_stringCompareWithSmolCheck
                        (_Var2,_Var3,(_StringComparisonResult)(__int8)param_2);
      _swift_bridgeObjectRelease(_Var3.unknown);
      if (bVar1 != 0) goto LAB_1004a95e4;
      lVar5 = lVar5 + 1;
      plVar7 = plVar7 + 2;
    } while (lVar6 != lVar5);
    lVar5 = 0;
LAB_1004a95e4:
    uVar4 = bVar1 ^ 1;
  }
LAB_1004a9610:
  auVar8._8_4_ = uVar4;
  auVar8._0_8_ = lVar5;
  auVar8._12_4_ = 0;
  return auVar8;
}

