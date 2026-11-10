// rea decompile_all
// name: FUN_10005aa9c
// address: 0x10005aa9c
// body: available
// range: 0x10005aa9c-0x10005ab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10005ab7c to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10005aa9c(long param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  code *pcVar2;
  ID IVar3;
  
  lVar1 = _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer;
  if (*(ID *)(param_1 + _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10005ab98);
    (*pcVar2)();
  }
  IVar3 = _objc_msgSend(*(ID *)(param_1 +
                               _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer),
                        "connection");
  if (IVar3 != 0) {
    IVar3 = _objc_msgSend(IVar3,"isVideoMirroringSupported");
    if ((int)IVar3 != 0) {
      IVar3 = *(ID *)(param_1 + lVar1);
      if (IVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10005ab9c);
        (*pcVar2)();
      }
      IVar3 = _objc_msgSend(IVar3,"connection");
      if (IVar3 != 0) {
        _objc_msgSend(IVar3,"setAutomaticallyAdjustsVideoMirroring:",0);
      }
      IVar3 = *(ID *)(param_1 + lVar1);
      if (IVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10005aba0);
        (*pcVar2)();
      }
      IVar3 = _objc_msgSend(IVar3,"connection");
      if (IVar3 != 0) {
        _objc_msgSend(IVar3,"setVideoMirrored:",(ulong)(param_3 & 1));
        return 0;
      }
    }
  }
  return 0;
}

