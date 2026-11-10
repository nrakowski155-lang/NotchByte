// rea decompile_all
// name: FUN_1000fc648
// address: 0x1000fc648
// body: available
// range: 0x1000fc648-0x1000fc847 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1000fc648(long param_1,undefined8 param_2,Color param_3,byte param_4)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  NSColor *this;
  NSColor *pNVar5;
  ID IVar6;
  ID self;
  _ArrayBuffer _Var7;
  ID IVar8;
  ID IVar9;
  undefined1 auStack_78 [24];
  
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  _swift_retain();
  pNVar5 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,param_3);
  lVar2 = _TtC9NotchNook21VibratingCircleNSView::color;
  *(NSColor **)(param_1 + _TtC9NotchNook21VibratingCircleNSView::color) = pNVar5;
  lVar3 = _TtC9NotchNook21VibratingCircleNSView::layers;
  _swift_beginAccess(param_1 + _TtC9NotchNook21VibratingCircleNSView::layers,auStack_78,0,0);
  _Var7.unknown = *(undefined **)(param_1 + lVar3);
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
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1000fc848);
      (*pcVar4)();
    }
    _swift_bridgeObjectRetain(_Var7.unknown);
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
      IVar6 = _objc_msgSend(*(ID *)(param_1 + lVar2),"CGColor");
      _objc_msgSend(self,"setStrokeColor:",IVar6);
      IVar6 = _objc_msgSend(*(ID *)(param_1 + lVar2),"CGColor");
      _objc_msgSend(self,"setShadowColor:",IVar6);
    } while (IVar8 != IVar9);
    _swift_bridgeObjectRelease(_Var7.unknown);
  }
  *(byte *)(param_1 + _TtC9NotchNook21VibratingCircleNSView::isPlaying) = param_4 & 1;
  FUN_1000fc960();
  return;
}

