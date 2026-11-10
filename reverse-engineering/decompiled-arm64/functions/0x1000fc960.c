// rea decompile_all
// name: FUN_1000fc960
// address: 0x1000fc960
// body: available
// range: 0x1000fc960-0x1000fca97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000fca94 to 0x1000fd260 FUN_1000fd260 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000fc960(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long unaff_x20;
  long lVar5;
  undefined1 auStack_48 [24];
  
  if (*(char *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::isPlaying) == '\x01') {
    puVar1 = &DAT_10070ebf8;
    _swift_allocObject(&DAT_10070ebf8,0x18,7);
    _swift_unknownObjectWeakInit(puVar1 + 0x10);
    FUN_1000b2714(0);
    _swift_allocObject();
    lVar5 = unaff_x20;
    FUN_1000fdb08();
    _swift_release(puVar1);
    lVar4 = _TtC9NotchNook21VibratingCircleNSView::displayLinkHandler;
    uVar2 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::displayLinkHandler);
    *(long *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::displayLinkHandler) = lVar5;
    _swift_release(uVar2);
    lVar4 = *(long *)(unaff_x20 + lVar4);
    if (lVar4 != 0) {
      _swift_beginAccess(lVar4 + 0x18,auStack_48,0,0);
      lVar5 = *(long *)(lVar4 + 0x18);
      if (lVar5 != 0) {
        _swift_retain(lVar4);
        lVar3 = lVar5;
        _CVDisplayLinkIsRunning();
        if ((int)lVar3 == 0) {
          _CACurrentMediaTime();
          *(undefined8 *)(lVar4 + 0x30) = param_1;
          _CVDisplayLinkStart(lVar5);
        }
        _swift_release(lVar4);
      }
    }
    return;
  }
  FUN_1000fd260();
  return;
}

