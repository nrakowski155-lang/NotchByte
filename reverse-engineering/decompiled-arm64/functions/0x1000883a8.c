// rea decompile_all
// name: FUN_1000883a8
// address: 0x1000883a8
// body: available
// range: 0x1000883a8-0x100088617 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100088550 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ID FUN_1000883a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                long param_5)

{
  long lVar1;
  code *pcVar2;
  ColorResource CVar3;
  NSColor *this;
  ColorResource CVar4;
  NSColor *pNVar5;
  NSString *pNVar6;
  ID IVar7;
  _ArrayBuffer<undefined> _Var8;
  long extraout_x8;
  long unaff_x20;
  long lVar9;
  
  CVar3 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar9 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::volume) = 0x3ff0000000000000;
  lVar1 = _TtC9NotchNook10WaveNSView::color;
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar4 = CVar3;
  FUN_100009074(CVar3.unknown,&DAT_100782d58);
  (**(code **)(lVar9 + 0x10))
            (&stack0xffffffffffffff70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar4.unknown,
             CVar3.unknown);
  pNVar5 = (extension_AppKit)::__C::NSColor::__allocating_init
                     (this,(ColorResource)
                           (&stack0xffffffffffffff70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  *(NSColor **)(unaff_x20 + lVar1) = pNVar5;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::isPlaying) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::movementTimer) = 0;
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar7 = CIFilter::filterWithName_((ID)&_OBJC_CLASS___CIFilter,"filterWithName:",pNVar6);
  if (IVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100088618);
    (*pcVar2)();
  }
  *(ID *)(unaff_x20 + _TtC9NotchNook10WaveNSView::blurFilter) = IVar7;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::___lazy_storage___shapeLayers) = 0;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::isBeingDeallocated) = 0;
  if (param_5 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100088614);
    (*pcVar2)();
  }
  _Var8.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
  if (param_5 != 0) {
    _Var8 = Swift::Array<undefined>::_allocateBufferUninitialized(IVar7,&DAT_100709798);
    *(long *)(_Var8.unknown + 0x10) = param_5;
    _bzero(_Var8.unknown + 0x20,param_5 * 0x30);
  }
  *(undefined **)(unaff_x20 + _TtC9NotchNook10WaveNSView::middlePoints) = _Var8.unknown;
  FUN_100089ed4();
  IVar7 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff70,"initWithFrame:",param_1,
                              param_2,param_3,param_4);
  FUN_100088df4();
  return IVar7;
}

