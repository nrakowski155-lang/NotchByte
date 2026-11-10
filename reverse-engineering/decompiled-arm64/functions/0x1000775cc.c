// rea decompile_all
// name: FUN_1000775cc
// address: 0x1000775cc
// body: available
// range: 0x1000775cc-0x1000777a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100077760 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1000775cc(double param_1,undefined8 param_2,double param_3,ID param_4)

{
  code *pcVar1;
  ID IVar2;
  ID unaff_x20;
  double dVar3;
  double dVar4;
  
  _objc_msgSend(param_4,"scrollingDeltaY");
  dVar4 = ABS(param_1);
  _objc_msgSend(param_4,"scrollingDeltaX");
  param_1 = ABS(param_1);
  if (dVar4 <= param_1) {
    FUN_100077910();
    IVar2 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff90,"scrollWheel:",param_4);
    return IVar2;
  }
  IVar2 = _objc_msgSend(unaff_x20,"contentView");
  _objc_msgSend(IVar2,"bounds");
  dVar4 = param_1;
  IVar2 = _objc_msgSend(unaff_x20,"documentView");
  if (IVar2 != 0) {
    _objc_msgSend(IVar2,"frame");
    dVar3 = param_3;
    IVar2 = _objc_msgSend(unaff_x20,"contentView");
    _objc_msgSend(IVar2,"bounds");
    _objc_msgSend(param_4,"scrollingDeltaY");
    param_1 = param_1 - dVar4;
    dVar4 = param_3 - dVar3;
    if (param_1 <= param_3 - dVar3) {
      dVar4 = param_1;
    }
    dVar3 = 0.0;
    if (0.0 <= param_1) {
      dVar3 = dVar4;
    }
    IVar2 = _objc_msgSend(unaff_x20,"contentView",0);
    _objc_msgSend(IVar2,"scrollToPoint:",dVar3,param_2);
    IVar2 = _objc_msgSend(unaff_x20,"contentView");
    _objc_msgSend(unaff_x20,"reflectScrolledClipView:",IVar2);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1000777a4);
  (*pcVar1)();
}

