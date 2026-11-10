// rea decompile_all
// name: FUN_1000a1df8
// address: 0x1000a1df8
// body: available
// range: 0x1000a1df8-0x1000a203f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a203c to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8
FUN_1000a1df8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ID IVar2;
  undefined *self;
  ID IVar3;
  ID unaff_x20;
  
  IVar2 = _objc_msgSend(unaff_x20,"screen");
  if (IVar2 != 0) {
    _objc_msgSend(IVar2,"frame");
    self = &_OBJC_CLASS___NSWindow;
    _objc_allocWithZone();
    IVar2 = _objc_msgSend((ID)self,"initWithContentRect:styleMask:backing:defer:screen:",0,0,param_3
                          ,param_4,0,2,0,IVar2);
    lVar1 = _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindow;
    *(ID *)(unaff_x20 + _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindow) = IVar2;
    IVar2 = 0;
    if (*(ID *)(unaff_x20 + lVar1) != 0) {
      _objc_msgSend(*(ID *)(unaff_x20 + lVar1),"setAnimationBehavior:",2);
      IVar2 = *(ID *)(unaff_x20 + lVar1);
      if (IVar2 == 0) {
        IVar2 = 0;
      }
      else {
        IVar3 = NSColor::clearColor((ID)&_OBJC_CLASS___NSColor,"clearColor");
        _objc_msgSend(IVar2,"setBackgroundColor:",IVar3);
        IVar2 = *(ID *)(unaff_x20 + lVar1);
      }
    }
    _objc_msgSend(IVar2,"setMovableByWindowBackground:",0);
    _objc_msgSend(*(ID *)(unaff_x20 + lVar1),"setIgnoresMouseEvents:",0);
    IVar3 = *(ID *)(unaff_x20 + lVar1);
    IVar2 = 0;
    if (IVar3 != 0) {
      IVar2 = _objc_msgSend(unaff_x20,"level");
      _objc_msgSend(IVar3,"setLevel:",IVar2);
      IVar2 = *(ID *)(unaff_x20 + lVar1);
    }
    _objc_msgSend(IVar2,"setHasShadow:",0);
    IVar2 = _objc_msgSend(*(ID *)(unaff_x20 + lVar1),"setOpaque:",0);
    IVar3 = *(ID *)(unaff_x20 + lVar1);
    if (IVar3 != 0) {
      FUN_1000a37b8();
      _objc_allocWithZone();
      IVar2 = _objc_msgSend(IVar2,"initWithFrame:",0,0,0,0);
      _objc_msgSend(IVar3,"setContentView:",IVar2);
    }
    return 0;
  }
  return 0;
}

