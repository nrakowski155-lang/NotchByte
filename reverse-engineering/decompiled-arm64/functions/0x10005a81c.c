// rea decompile_all
// name: FUN_10005a81c
// address: 0x10005a81c
// body: available
// range: 0x10005a81c-0x10005a90f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10005a904 to 0x10059d348 _objc_msgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10005a81c(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  undefined *self;
  ID IVar3;
  ID IVar4;
  ID unaff_x20;
  
  self = &_OBJC_CLASS___AVCaptureVideoPreviewLayer;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)self,"initWithSession:",param_1);
  lVar1 = _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer;
  *(ID *)(unaff_x20 + _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer) = IVar3;
  if (*(ID *)(unaff_x20 + lVar1) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10005a90c);
    (*pcVar2)();
  }
  _objc_msgSend(*(ID *)(unaff_x20 + lVar1),"setVideoGravity:",
                *(undefined8 *)PTR__AVLayerVideoGravityResizeAspectFill_1006fe760);
  if (*(ID *)(unaff_x20 + lVar1) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10005a910);
    (*pcVar2)();
  }
  IVar3 = _objc_msgSend(*(ID *)(unaff_x20 + lVar1),"connection");
  if ((IVar3 != 0) && (IVar4 = _objc_msgSend(IVar3,"isVideoMirroringSupported"), (int)IVar4 != 0)) {
    _objc_msgSend(IVar3,"setAutomaticallyAdjustsVideoMirroring:",0);
    _objc_msgSend(IVar3,"setVideoMirrored:",1);
  }
  _objc_msgSend(unaff_x20,"setLayer:",*(undefined8 *)(unaff_x20 + lVar1));
  return;
}

