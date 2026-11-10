// rea decompile_all
// name: FUN_1000fc444
// address: 0x1000fc444
// body: available
// range: 0x1000fc444-0x1000fc647 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1000fc444(ID param_1,Color param_2)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  ID IVar5;
  NSColor *this;
  NSColor *pNVar6;
  ID IVar7;
  ID self;
  _ArrayBuffer _Var8;
  ID IVar9;
  ID IVar10;
  undefined1 auStack_78 [24];
  
  FUN_1000fd240();
  _objc_allocWithZone();
  IVar5 = _objc_msgSend(param_1,"initWithFrame:",0,0,0,0);
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  _swift_retain();
  pNVar6 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,param_2);
  lVar2 = _TtC9NotchNook21VibratingCircleNSView::color;
  *(NSColor **)(IVar5 + _TtC9NotchNook21VibratingCircleNSView::color) = pNVar6;
  lVar3 = _TtC9NotchNook21VibratingCircleNSView::layers;
  _swift_beginAccess(IVar5 + _TtC9NotchNook21VibratingCircleNSView::layers,auStack_78,0,0);
  _Var8.unknown = *(undefined **)(IVar5 + lVar3);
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
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1000fc648);
      (*pcVar4)();
    }
    _swift_bridgeObjectRetain(_Var8.unknown);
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
      IVar7 = _objc_msgSend(*(ID *)(IVar5 + lVar2),"CGColor");
      _objc_msgSend(self,"setStrokeColor:",IVar7);
      IVar7 = _objc_msgSend(*(ID *)(IVar5 + lVar2),"CGColor");
      _objc_msgSend(self,"setShadowColor:",IVar7);
    } while (IVar9 != IVar10);
    _swift_bridgeObjectRelease(_Var8.unknown);
  }
  return IVar5;
}

