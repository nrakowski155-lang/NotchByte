// rea decompile_all
// name: FUN_10008b948
// address: 0x10008b948
// body: available
// range: 0x10008b948-0x10008bb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10008b948(void)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  ColorResource CVar4;
  NSColor *this;
  ColorResource CVar5;
  NSColor *pNVar6;
  NSString *pNVar7;
  ID IVar8;
  long extraout_x8;
  long unaff_x20;
  long lVar9;
  String SVar10;
  undefined8 uStack_50;
  undefined4 auStack_48 [2];
  
  CVar4 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar9 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::volume) = 0x3ff0000000000000;
  lVar2 = _TtC9NotchNook10WaveNSView::color;
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar5 = CVar4;
  FUN_100009074(CVar4.unknown,&DAT_100782d58);
  (**(code **)(lVar9 + 0x10))(&stack0xffffffffffffffc0 + lVar1,CVar5.unknown,CVar4.unknown);
  pNVar6 = (extension_AppKit)::__C::NSColor::__allocating_init
                     (this,(ColorResource)(&stack0xffffffffffffffc0 + lVar1));
  *(NSColor **)(unaff_x20 + lVar2) = pNVar6;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::isPlaying) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::movementTimer) = 0;
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar8 = CIFilter::filterWithName_((ID)&_OBJC_CLASS___CIFilter,"filterWithName:",pNVar7);
  if (IVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10008ba88);
    (*pcVar3)();
  }
  *(ID *)(unaff_x20 + _TtC9NotchNook10WaveNSView::blurFilter) = IVar8;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::___lazy_storage___shapeLayers) = 0;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::isBeingDeallocated) = 0;
  *(undefined4 *)((long)auStack_48 + lVar1) = 0;
  *(undefined8 *)((long)&uStack_50 + lVar1) = 0x4e;
  SVar10.bridgeObject = (void *)0x2;
  SVar10.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar10,(StaticString)0xd000000000000025,0x80000001005a3150,
             0x5a45b0);
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10008bb20);
  (*pcVar3)();
}

