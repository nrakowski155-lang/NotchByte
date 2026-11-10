// rea decompile_all
// name: FUN_1000a1a8c
// address: 0x1000a1a8c
// body: available
// range: 0x1000a1a8c-0x1000a1df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a1dd4 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_1000a1a8c(void)

{
  long lVar1;
  undefined *puVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  ID unaff_x20;
  
  puVar2 = &_OBJC_CLASS___CALayer;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)puVar2,"init");
  lVar1 = _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindowLayer;
  *(ID *)(unaff_x20 + _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindowLayer) = IVar3;
  IVar3 = *(ID *)(unaff_x20 + lVar1);
  if (IVar3 != 0) {
    _objc_msgSend(IVar3,"setMasksToBounds:",0);
    _objc_msgSend(unaff_x20,"backingScaleFactor");
    _objc_msgSend(IVar3,"setContentsScale:");
    _objc_msgSend(unaff_x20,"backingScaleFactor");
    IVar4 = _objc_msgSend(IVar3,"setRasterizationScale:");
    _CGColorCreateGenericRGB(0,0,0,0x3fe8000000000000);
    _objc_msgSend(IVar3,"setShadowColor:",IVar4);
    _objc_msgSend(IVar3,"setShadowOffset:",0,0xc030000000000000);
    _objc_msgSend(IVar3,"setShadowRadius:",0x4034000000000000);
    _objc_msgSend(IVar3,"setShadowOpacity:",0x3f800000);
    _objc_msgSend(unaff_x20,"frame");
    _CGRectInset(0,0);
    uVar5 = 0;
    _CGPathCreateWithRect();
    IVar4 = _objc_msgSend(IVar3,"setShadowPath:",uVar5);
    _CGColorCreateGenericRGB
              (0x406fe00000000000,0x406fe00000000000,0x406fe00000000000,0x3fc999999999999a);
    puVar2 = &_OBJC_CLASS___CALayer;
    _objc_allocWithZone();
    IVar6 = _objc_msgSend((ID)puVar2,"init");
    _objc_msgSend(unaff_x20,"frame");
    _CGRectInset(0,0);
    _objc_msgSend(IVar6,"setFrame:");
    _objc_msgSend(IVar6,"setBorderColor:",IVar4);
    _objc_msgSend(IVar6,"setBorderWidth:",0x3ff0000000000000);
    _objc_msgSend(IVar6,"setCornerRadius:",0x4024000000000000);
    IVar4 = _objc_msgSend(IVar3,"addSublayer:",IVar6);
    _CGColorCreateGenericRGB(0,0,0,0x3fee666666666666);
    puVar2 = &_OBJC_CLASS___CALayer;
    _objc_allocWithZone();
    IVar6 = _objc_msgSend((ID)puVar2,"init");
    _objc_msgSend(unaff_x20,"frame");
    _CGRectInset(0,0);
    _objc_msgSend(IVar6,"setFrame:");
    _objc_msgSend(IVar6,"setBorderColor:",IVar4);
    _objc_msgSend(IVar6,"setBorderWidth:",0x3fe0000000000000);
    _objc_msgSend(IVar6,"setCornerRadius:",0x4025000000000000);
    _objc_msgSend(IVar3,"addSublayer:",IVar6);
    _objc_msgSend(IVar3,"setContentsGravity:",*(undefined8 *)PTR__kCAGravityResize_1006ff148);
    _objc_msgSend(IVar3,"setOpaque:",0);
    return 0;
  }
  return 0;
}

