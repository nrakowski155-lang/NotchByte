// rea decompile_all
// name: FUN_1000fd260
// address: 0x1000fd260
// body: available
// range: 0x1000fd260-0x1000fd413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

void FUN_1000fd260(void)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  long lVar3;
  ID self;
  long lVar4;
  long unaff_x20;
  _ArrayBuffer _Var5;
  long lVar6;
  ID IVar7;
  ID IVar8;
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  
  lVar4 = *(long *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::displayLinkHandler);
  if (lVar4 != 0) {
    _swift_beginAccess(lVar4 + 0x18,auStack_68,0,0);
    lVar6 = *(long *)(lVar4 + 0x18);
    if (lVar6 != 0) {
      _swift_retain(lVar4);
      lVar3 = lVar6;
      _CVDisplayLinkIsRunning();
      if ((int)lVar3 != 0) {
        _CVDisplayLinkStop(lVar6);
      }
      _swift_release(lVar4);
    }
  }
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::lastUpdateTime) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::startTime) = 0;
  CATransaction::begin((ID)&_OBJC_CLASS___CATransaction,"begin");
  CATransaction::setDisableActions_((ID)&_OBJC_CLASS___CATransaction,"setDisableActions:",1);
  lVar4 = _TtC9NotchNook21VibratingCircleNSView::layers;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::layers,auStack_80,0,0);
  _Var5.unknown = *(undefined **)(unaff_x20 + lVar4);
  if ((ulong)_Var5.unknown >> 0x3e == 0) {
    IVar7 = *(ID *)(((ulong)_Var5.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var5.unknown & 0xffffffffffffff8;
    if ((long)_Var5.unknown < 0) {
      _Var1.unknown = _Var5.unknown;
    }
    IVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (IVar7 != 0) {
    if ((long)IVar7 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1000fd414);
      (*pcVar2)();
    }
    _swift_bridgeObjectRetain_n(_Var5.unknown,2);
    IVar8 = 0;
    do {
      if (((ulong)_Var5.unknown & 0xc000000000000001) == 0) {
        self = *(ID *)(_Var5.unknown + IVar8 * 8 + 0x20);
      }
      else {
        self = IVar8;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar8,_Var5);
      }
      IVar8 = IVar8 + 1;
      _objc_msgSend(self,"removeAllAnimations");
    } while (IVar7 != IVar8);
    _swift_bridgeObjectRelease_n(_Var5.unknown,2);
  }
  CATransaction::commit((ID)&_OBJC_CLASS___CATransaction,"commit");
  return;
}

