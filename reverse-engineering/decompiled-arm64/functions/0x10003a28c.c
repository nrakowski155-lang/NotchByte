// rea decompile_all
// name: FUN_10003a28c
// address: 0x10003a28c
// body: available
// range: 0x10003a28c-0x10003a32b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10003a28c(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  long unaff_x20;
  long lVar3;
  undefined1 auStack_48 [24];
  
  lVar2 = *(long *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::displayLinkHandler);
  if (lVar2 != 0) {
    _swift_beginAccess(lVar2 + 0x18,auStack_48,0,0);
    lVar3 = *(long *)(lVar2 + 0x18);
    if (lVar3 != 0) {
      _swift_retain(lVar2);
      lVar1 = lVar3;
      _CVDisplayLinkIsRunning();
      if ((int)lVar1 == 0) {
        _CACurrentMediaTime();
        *(undefined8 *)(lVar2 + 0x30) = param_1;
        _CVDisplayLinkStart(lVar3);
      }
      _swift_release(lVar2);
    }
  }
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::animating) = 1;
  return;
}

