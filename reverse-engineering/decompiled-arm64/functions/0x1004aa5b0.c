// rea decompile_all
// name: FUN_1004aa5b0
// address: 0x1004aa5b0
// body: available
// range: 0x1004aa5b0-0x1004aa747 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined1  [16] FUN_1004aa5b0(undefined *param_1)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  bool bVar4;
  ID self;
  _StringGuts _Var5;
  uint uVar6;
  ID IVar7;
  long lVar8;
  String SVar9;
  String SVar10;
  undefined1 auVar11 [16];
  
  if ((ulong)param_1 >> 0x3e == 0) {
    lVar8 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var2.unknown = param_1;
    }
    lVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar8 == 0) {
    IVar7 = 0;
    uVar6 = 1;
  }
  else {
    IVar7 = 0;
    do {
      if (((ulong)param_1 & 0xc000000000000001) == 0) {
        self = *(ID *)(param_1 + IVar7 * 8 + 0x20);
      }
      else {
        self = IVar7;
        FUN_1004aa3e4(IVar7,param_1,&PTR__OBJC_CLASS___NSToolbarItem_100746c08,&DAT_10077a328);
      }
      _objc_msgSend(self,"itemIdentifier");
      SVar9 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      _Var5.unknown = SVar9.bridgeObject;
      SVar10 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      if (SVar9 == SVar10) {
        _swift_bridgeObjectRelease(_Var5.unknown);
        _swift_bridgeObjectRelease(SVar10.bridgeObject);
        uVar6 = 0;
        goto LAB_1004aa720;
      }
      bVar4 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)SVar9.str,_Var5,(_StringComparisonResult)(__int8)SVar10.str);
      _swift_bridgeObjectRelease(_Var5.unknown);
      _swift_bridgeObjectRelease(SVar10.bridgeObject);
      if (bVar4 != 0) goto LAB_1004aa6bc;
      lVar1 = IVar7 + 1;
      if (SCARRY8(IVar7,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004aa6f8);
        (*pcVar3)();
      }
      IVar7 = IVar7 + 1;
    } while (lVar1 != lVar8);
    IVar7 = 0;
LAB_1004aa6bc:
    uVar6 = bVar4 ^ 1;
  }
LAB_1004aa720:
  auVar11._8_4_ = uVar6;
  auVar11._0_8_ = IVar7;
  auVar11._12_4_ = 0;
  return auVar11;
}

