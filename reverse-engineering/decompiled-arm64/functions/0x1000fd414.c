// rea decompile_all
// name: FUN_1000fd414
// address: 0x1000fd414
// body: available
// range: 0x1000fd414-0x1000fd60b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_1000fd414(void)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  ID self;
  NSArray *pNVar6;
  _ArrayBuffer _Var7;
  ID unaff_x20;
  ID IVar8;
  ID IVar9;
  undefined1 auStack_68 [24];
  
  FUN_1000fd260();
  uVar5 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::displayLinkHandler);
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::displayLinkHandler) = 0;
  _swift_release(uVar5);
  lVar3 = _TtC9NotchNook21VibratingCircleNSView::layers;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::layers,auStack_68,1,0);
  _Var7.unknown = *(undefined **)(unaff_x20 + lVar3);
  if ((ulong)_Var7.unknown >> 0x3e == 0) {
    IVar8 = *(ID *)(((ulong)_Var7.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var7.unknown & 0xffffffffffffff8;
    if ((long)_Var7.unknown < 0) {
      _Var1.unknown = _Var7.unknown;
    }
    IVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (IVar8 != 0) {
    if ((long)IVar8 < 1) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1000fd60c);
      (*pcVar4)();
    }
    _swift_bridgeObjectRetain_n(_Var7.unknown,2);
    IVar9 = 0;
    do {
      if (((ulong)_Var7.unknown & 0xc000000000000001) == 0) {
        self = *(ID *)(_Var7.unknown + IVar9 * 8 + 0x20);
      }
      else {
        self = IVar9;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar9,_Var7);
      }
      IVar9 = IVar9 + 1;
      _objc_msgSend(self,"removeFromSuperlayer");
    } while (IVar8 != IVar9);
    _swift_bridgeObjectRelease_n(_Var7.unknown,2);
  }
  uVar5 = *(undefined8 *)(unaff_x20 + lVar3);
  *(undefined **)(unaff_x20 + lVar3) = PTR___swiftEmptyArrayStorage_1007028e8;
  _swift_bridgeObjectRelease(uVar5);
  IVar8 = _objc_msgSend(unaff_x20,"layer");
  if (IVar8 != 0) {
    IVar9 = _objc_msgSend(IVar8,"sublayers");
    if (IVar9 == 0) {
      _objc_msgSend(IVar8,"setSublayers:",0);
    }
    else {
      FUN_10000f128(0,&DAT_100760038,&PTR__OBJC_CLASS___CALayer_100746940);
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      _swift_bridgeObjectRelease();
      puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
      pNVar6 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(puVar2);
      _objc_msgSend(IVar8,"setSublayers:",pNVar6);
    }
  }
  return 0;
}

