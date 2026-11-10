// rea decompile_all
// name: FUN_10013a21c
// address: 0x10013a21c
// body: available
// range: 0x10013a21c-0x10013a3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID FUN_10013a21c(_StringGuts param_1,char *param_2,void *param_3)

{
  _CocoaArrayWrapper _Var1;
  String SVar2;
  code *pcVar3;
  bool bVar4;
  ID self;
  _StringGuts _Var5;
  long lVar6;
  ID IVar7;
  long lVar8;
  long lVar9;
  String SVar10;
  
  SVar2.bridgeObject = param_3;
  SVar2.str = param_2;
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    lVar8 = *(long *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var1.unknown = param_1.unknown;
    }
    lVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar8 != 0) {
    _swift_bridgeObjectRetain(param_1.unknown);
    lVar9 = 4;
    do {
      IVar7 = lVar9 - 4;
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        self = *(ID *)(param_1.unknown + lVar9 * 8);
      }
      else {
        self = IVar7;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar7,(_ArrayBuffer)param_1.unknown);
      }
      if (SCARRY8(IVar7,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10013a370);
        (*pcVar3)();
      }
      lVar6 = lVar9 + -3;
      _objc_msgSend(self,"uniqueID");
      SVar10 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      _Var5.unknown = SVar10.bridgeObject;
      if (SVar10 == SVar2) {
        _swift_bridgeObjectRelease(param_1.unknown);
        param_1.unknown = _Var5.unknown;
LAB_10013a35c:
        _swift_bridgeObjectRelease(param_1.unknown);
        return self;
      }
      bVar4 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)SVar10.str,_Var5,(_StringComparisonResult)(__int8)param_2);
      _swift_bridgeObjectRelease(_Var5.unknown);
      if (bVar4) goto LAB_10013a35c;
      lVar9 = lVar9 + 1;
    } while (lVar6 != lVar8);
    _swift_bridgeObjectRelease(param_1.unknown);
  }
  return 0;
}

