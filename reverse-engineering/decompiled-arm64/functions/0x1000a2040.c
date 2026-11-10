// rea decompile_all
// name: FUN_1000a2040
// address: 0x1000a2040
// body: available
// range: 0x1000a2040-0x1000a22ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a22b4 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000a22ec to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined *
FUN_1000a2040(double param_1,double param_2,undefined8 param_3,undefined8 param_4,undefined *param_5
             ,undefined8 param_6,byte param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  undefined *self;
  ID IVar2;
  undefined *puVar3;
  ID unaff_x20;
  ID self_00;
  double dVar4;
  double dVar5;
  double dVar6;
  
  lVar1 = _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindowLayer;
  self = param_5;
  if (*(long *)(unaff_x20 + _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindowLayer) == 0)
  {
    FUN_1000a1df8();
    FUN_1000a1a8c();
    self = *(undefined **)(unaff_x20 + _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindow)
    ;
    if ((self != (undefined *)0x0) && (self_00 = *(ID *)(unaff_x20 + lVar1), self_00 != 0)) {
      _objc_msgSend(unaff_x20,"frame");
      dVar4 = param_1;
      dVar5 = param_2;
      IVar2 = _objc_msgSend(unaff_x20,"screen");
      dVar6 = 0.0;
      if (IVar2 != 0) {
        _objc_msgSend(IVar2,"frame");
        dVar6 = dVar4;
      }
      IVar2 = _objc_msgSend(unaff_x20,"screen");
      dVar4 = 0.0;
      if (IVar2 != 0) {
        _objc_msgSend(IVar2,"frame");
        dVar4 = dVar5;
      }
      _objc_msgSend(self_00,"setFrame:",param_1 - dVar6,param_2 - dVar4,param_3,param_4);
      IVar2 = _objc_msgSend((ID)self,"contentView");
      if ((IVar2 != 0) && (IVar2 = _objc_msgSend(IVar2,"layer"), IVar2 != 0)) {
        _objc_msgSend(IVar2,"addSublayer:",self_00);
        puVar3 = &DAT_10070ad30;
        _swift_allocObject(&DAT_10070ad30,0x50,7);
        *(ID *)(puVar3 + 0x10) = self_00;
        *(undefined **)(puVar3 + 0x18) = param_5;
        *(undefined8 *)(puVar3 + 0x20) = param_6;
        *(undefined **)(puVar3 + 0x28) = self;
        puVar3[0x30] = param_7 & 1;
        *(ID *)(puVar3 + 0x38) = unaff_x20;
        *(undefined8 *)(puVar3 + 0x40) = param_8;
        *(undefined8 *)(puVar3 + 0x48) = param_9;
        FUN_100009df4(param_5,param_6);
        _swift_retain(param_9);
        FUN_1000a17b4(FUN_1000a38a8,puVar3);
        _swift_release(puVar3);
        return puVar3;
      }
      return (undefined *)0x0;
    }
  }
  return self;
}

