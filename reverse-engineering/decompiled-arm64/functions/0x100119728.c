// rea decompile_all
// name: FUN_100119728
// address: 0x100119728
// body: available
// range: 0x100119728-0x10011981f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

ID FUN_100119728(ID param_1)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  long unaff_x20;
  long lVar4;
  code *pcVar5;
  
  FUN_1001199ec();
  IVar2 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffc0,"makeFirstResponder:",param_1);
  if ((int)IVar2 == 0) {
    return IVar2;
  }
  if (param_1 == 0) {
    pcVar5 = *(code **)(unaff_x20 + _TtC9NotchNook20ForceFocusableWindow::firstResponderCb);
    if (pcVar5 == (code *)0x0) {
      return IVar2;
    }
    lVar4 = ((long *)(unaff_x20 + _TtC9NotchNook20ForceFocusableWindow::firstResponderCb))[1];
    bVar1 = true;
  }
  else {
    IVar3 = param_1;
    _swift_dynamicCastObjCClass(param_1,&_OBJC_CLASS___NSTextView);
    if ((IVar3 != 0) && (IVar3 = _objc_msgSend(IVar3,"hasMarkedText"), (IVar3 & 1) != 0)) {
      return IVar2;
    }
    pcVar5 = *(code **)(unaff_x20 + _TtC9NotchNook20ForceFocusableWindow::firstResponderCb);
    if (pcVar5 == (code *)0x0) {
      return IVar2;
    }
    lVar4 = ((long *)(unaff_x20 + _TtC9NotchNook20ForceFocusableWindow::firstResponderCb))[1];
    _swift_dynamicCastObjCClass(param_1,&_OBJC_CLASS___NSWindow);
    bVar1 = param_1 != 0;
  }
  _swift_retain(lVar4);
  (*pcVar5)(bVar1);
  FUN_100009ecc(pcVar5,lVar4);
  return IVar2;
}

