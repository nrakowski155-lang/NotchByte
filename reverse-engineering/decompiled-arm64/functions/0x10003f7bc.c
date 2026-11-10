// rea decompile_all
// name: FUN_10003f7bc
// address: 0x10003f7bc
// body: available
// range: 0x10003f7bc-0x10003f95b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID FUN_10003f7bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  int iVar4;
  _ArrayBuffer _Var5;
  ID self;
  long lVar6;
  ID IVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  NSEvent::mouseLocation((ID)&_OBJC_CLASS___NSEvent,"mouseLocation");
  uVar9 = param_1;
  uVar11 = param_2;
  _Var5.unknown = (undefined *)NSScreen::screens(&_OBJC_CLASS___NSScreen,"screens");
  FUN_10000f128(0,&DAT_10075e840,&PTR__OBJC_CLASS___NSScreen_1007468b0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  if ((ulong)_Var5.unknown >> 0x3e == 0) {
    lVar6 = *(long *)(((ulong)_Var5.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var5.unknown & 0xffffffffffffff8;
    if ((long)_Var5.unknown < 0) {
      _Var2.unknown = _Var5.unknown;
    }
    lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar6 == 0) {
    _swift_bridgeObjectRelease(_Var5.unknown);
  }
  else {
    _swift_bridgeObjectRetain(_Var5.unknown);
    lVar8 = 4;
    do {
      IVar7 = lVar8 - 4;
      if (((ulong)_Var5.unknown & 0xc000000000000001) == 0) {
        self = *(ID *)(_Var5.unknown + lVar8 * 8);
        uVar10 = uVar9;
        uVar12 = uVar11;
      }
      else {
        self = IVar7;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar7,_Var5);
        uVar10 = uVar9;
        uVar12 = uVar11;
      }
      lVar1 = lVar8 + -3;
      if (SCARRY8(IVar7,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10003f918);
        (*pcVar3)();
      }
      _objc_msgSend(self,"frame");
      iVar4 = 0;
      uVar9 = param_1;
      uVar11 = param_2;
      _NSMouseInRect(param_1,param_2,uVar10,uVar12,param_3,param_4);
      if (iVar4 != 0) {
        _swift_bridgeObjectRelease_n(_Var5.unknown,2);
        return self;
      }
      lVar8 = lVar8 + 1;
      param_3 = uVar10;
      param_4 = uVar12;
    } while (lVar1 != lVar6);
    _swift_bridgeObjectRelease_n(_Var5.unknown,2);
  }
  return 0;
}

