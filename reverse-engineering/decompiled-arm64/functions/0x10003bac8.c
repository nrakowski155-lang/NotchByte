// rea decompile_all
// name: FUN_10003bac8
// address: 0x10003bac8
// body: available
// range: 0x10003bac8-0x10003be1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10003bac8(undefined8 param_1,undefined8 param_2,char *param_3,void *param_4)

{
  undefined8 *puVar1;
  ColorResource CVar2;
  UUID UVar3;
  UUID UVar4;
  NSColor *this;
  ColorResource CVar5;
  NSColor *pNVar6;
  ID IVar7;
  undefined *puVar8;
  ID IVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long unaff_x20;
  undefined8 uVar11;
  ColorResource resource;
  String SVar12;
  String SVar13;
  long local_90;
  undefined8 local_88;
  
  local_88 = param_1;
  CVar2 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_90 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  resource.unknown = (undefined *)((long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  UVar3 = Foundation::UUID::typeMetadataAccessor();
  lVar10 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::id);
  UVar4 = Foundation::UUID::init();
  SVar12 = Foundation::UUID::get_uuidString(UVar4);
  (**(code **)(lVar10 + 8))
            ((long)resource.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0),UVar3.unknown);
  SVar13.bridgeObject = param_4;
  SVar13.str = param_3;
  Swift::String::append(SVar12,SVar13);
  _swift_bridgeObjectRelease(SVar12.bridgeObject);
  *puVar1 = 0x72676f7463657073;
  puVar1[1] = 0xec0000002d687061;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::barsCount) = 3;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::minHeight) =
       0x4000000000000000;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::maxHeight) =
       0x402e000000000000;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::barsSpacing) =
       0x3ff8000000000000;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::barsThickness) =
       0x4000000000000000;
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined **)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::barLayers) =
       PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::displayLinkHandler) = 0;
  *(undefined **)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::targetHeights) = puVar8;
  *(undefined **)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::currentHeights) = puVar8;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::boundsWidth) = 0;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::animating) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::isAnimatingBackTimer) = 0;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::isBeingDeallocated) = 0;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::isPlaying) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::volume) = 0x3ff0000000000000;
  lVar10 = _TtC9NotchNook23AudioSpectrographNSView::color;
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar5 = CVar2;
  FUN_100009074(CVar2.unknown,&DAT_100782d58);
  (**(code **)(local_90 + 0x10))(resource.unknown,CVar5.unknown,CVar2.unknown);
  pNVar6 = (extension_AppKit)::__C::NSColor::__allocating_init(this,resource);
  *(NSColor **)(unaff_x20 + lVar10) = pNVar6;
  FUN_10003ba08();
  IVar7 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff80,"initWithCoder:",local_88);
  if (IVar7 != 0) {
    FUN_100039b6c();
    puVar8 = &DAT_100705928;
    _swift_allocObject(&DAT_100705928,0x18,7);
    _swift_unknownObjectWeakInit(puVar8 + 0x10,IVar7);
    FUN_1000b2714(0);
    _swift_allocObject();
    IVar9 = IVar7;
    thunk_FUN_1000fdb08(IVar7,0x3c,FUN_10003be1c,puVar8);
    _swift_release(puVar8);
    uVar11 = *(undefined8 *)(IVar7 + _TtC9NotchNook23AudioSpectrographNSView::displayLinkHandler);
    *(ID *)(IVar7 + _TtC9NotchNook23AudioSpectrographNSView::displayLinkHandler) = IVar9;
    _swift_release(uVar11);
  }
  return IVar7;
}

