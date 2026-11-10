// rea decompile_all
// name: FUN_10005a6ec
// address: 0x10005a6ec
// body: available
// range: 0x10005a6ec-0x10005a76b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10005a6ec(void)

{
  long lVar1;
  code *pcVar2;
  ID self;
  long unaff_x20;
  
  lVar1 = _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer;
  if (*(ID *)(unaff_x20 + _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer) == 0)
  {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10005a768);
    (*pcVar2)();
  }
  _objc_msgSend(*(ID *)(unaff_x20 +
                       _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer),
                "setSession:",0);
  self = *(ID *)(unaff_x20 + lVar1);
  if (self != 0) {
    _objc_msgSend(self,"removeFromSuperlayer");
    *(undefined8 *)(unaff_x20 + lVar1) = 0;
    FUN_10005a93c();
    _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffd0,"dealloc");
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10005a76c);
  (*pcVar2)();
}

