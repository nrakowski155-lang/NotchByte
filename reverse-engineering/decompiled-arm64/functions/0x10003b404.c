// rea decompile_all
// name: FUN_10003b404
// address: 0x10003b404
// body: available
// range: 0x10003b404-0x10003b66b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10003b404(long param_1)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  long lVar3;
  code *pcVar4;
  ID self;
  undefined8 uVar5;
  ID IVar6;
  NSArray *pNVar7;
  _ArrayBuffer _Var8;
  ID IVar9;
  ID IVar10;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  _swift_beginAccess(param_1 + 0x10,auStack_78,0,0);
  IVar6 = param_1 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if ((IVar6 != 0) &&
     ((*(byte *)(IVar6 + _TtC9NotchNook23AudioSpectrographNSView::isBeingDeallocated) & 1) == 0)) {
    CATransaction::begin((ID)&_OBJC_CLASS___CATransaction,"begin");
    CATransaction::setDisableActions_((ID)&_OBJC_CLASS___CATransaction,"setDisableActions:",1);
    lVar3 = _TtC9NotchNook23AudioSpectrographNSView::barLayers;
    _swift_beginAccess(IVar6 + _TtC9NotchNook23AudioSpectrographNSView::barLayers,auStack_90,1,0);
    _Var8.unknown = *(undefined **)(IVar6 + lVar3);
    if ((ulong)_Var8.unknown >> 0x3e == 0) {
      IVar9 = *(ID *)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = _Var8.unknown & 0xffffffffffffff8;
      if ((long)_Var8.unknown < 0) {
        _Var1.unknown = _Var8.unknown;
      }
      IVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (IVar9 != 0) {
      if ((long)IVar9 < 1) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10003b66c);
        (*pcVar4)();
      }
      _swift_bridgeObjectRetain_n(_Var8.unknown,2);
      IVar10 = 0;
      do {
        if (((ulong)_Var8.unknown & 0xc000000000000001) == 0) {
          self = *(ID *)(_Var8.unknown + IVar10 * 8 + 0x20);
        }
        else {
          self = IVar10;
          Swift::_ArrayBuffer::__getElementSlowPath(IVar10,_Var8);
        }
        IVar10 = IVar10 + 1;
        _objc_msgSend(self,"removeFromSuperlayer");
      } while (IVar9 != IVar10);
      _swift_bridgeObjectRelease_n(_Var8.unknown,2);
    }
    uVar5 = *(undefined8 *)(IVar6 + lVar3);
    *(undefined **)(IVar6 + lVar3) = PTR___swiftEmptyArrayStorage_1007028e8;
    _swift_bridgeObjectRelease(uVar5);
    IVar6 = _objc_msgSend(IVar6,"layer");
    if (IVar6 != 0) {
      IVar9 = _objc_msgSend(IVar6,"sublayers");
      if (IVar9 == 0) {
        _objc_msgSend(IVar6,"setSublayers:",0);
      }
      else {
        FUN_10000f128(0,&DAT_100760038,&PTR__OBJC_CLASS___CALayer_100746940);
        (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
        _swift_bridgeObjectRelease();
        puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
        pNVar7 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(puVar2);
        _objc_msgSend(IVar6,"setSublayers:",pNVar7);
      }
    }
    CATransaction::commit((ID)&_OBJC_CLASS___CATransaction,"commit");
  }
  return;
}

