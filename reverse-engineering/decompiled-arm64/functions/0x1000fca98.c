// rea decompile_all
// name: FUN_1000fca98
// address: 0x1000fca98
// body: available
// range: 0x1000fca98-0x1000fcd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1000fca98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ColorResource CVar2;
  NSColor *this;
  ColorResource CVar3;
  NSColor *pNVar4;
  undefined8 uVar5;
  ID self;
  undefined *puVar6;
  ID IVar7;
  long extraout_x8;
  long unaff_x20;
  long lVar8;
  
  CVar2 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar8 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar1 = _TtC9NotchNook21VibratingCircleNSView::color;
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar3 = CVar2;
  FUN_100009074(CVar2.unknown,&DAT_100782d58);
  (**(code **)(lVar8 + 0x10))
            (&stack0xffffffffffffff80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar3.unknown,
             CVar2.unknown);
  pNVar4 = (extension_AppKit)::__C::NSColor::__allocating_init
                     (this,(ColorResource)
                           (&stack0xffffffffffffff80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  *(NSColor **)(unaff_x20 + lVar1) = pNVar4;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::isPlaying) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::displayLinkHandler) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::startTime) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::updateInterval) =
       0x3fb999999999999a;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::lastUpdateTime) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::amplitude) = 0x4008000000000000
  ;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::frequency) = 0x4000000000000000
  ;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::blur) = 0x3fc3333333333333;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::velocity) = 0x3fe6666666666666;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::lineWidth) = 0x3fe999999999999a
  ;
  lVar1 = _TtC9NotchNook21VibratingCircleNSView::noiseGenerator;
  uVar5 = 0;
  FUN_10013a9d0();
  _swift_allocObject();
  FUN_10013a410();
  *(undefined8 *)(unaff_x20 + lVar1) = uVar5;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::layerCount) = 4;
  *(undefined **)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::layers) =
       PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1000fd240();
  self = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff80,"initWithFrame:",param_1,param_2
                             ,param_3,param_4);
  _objc_msgSend(self,"setWantsLayer:",1);
  FUN_1000fcdec();
  puVar6 = &DAT_10070ebf8;
  _swift_allocObject(&DAT_10070ebf8,0x18,7);
  _swift_unknownObjectWeakInit(puVar6 + 0x10,self);
  FUN_1000b2714(0);
  _swift_allocObject();
  IVar7 = self;
  FUN_1000fdb08(self,10,thunk_FUN_1000fdec8,puVar6);
  _swift_release(puVar6);
  uVar5 = *(undefined8 *)(self + _TtC9NotchNook21VibratingCircleNSView::displayLinkHandler);
  *(ID *)(self + _TtC9NotchNook21VibratingCircleNSView::displayLinkHandler) = IVar7;
  _swift_release(uVar5);
  return self;
}

