// rea decompile_all
// name: FUN_10005a95c
// address: 0x10005a95c
// body: available
// range: 0x10005a95c-0x10005a9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10005a9f8 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10005a95c(long param_1,undefined8 param_2,byte param_3)

{
  code *pcVar1;
  undefined *puVar2;
  
  if (*(ID *)(param_1 + _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer) != 0) {
    _objc_msgSend(*(ID *)(param_1 +
                         _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer),
                  "setVideoGravity:",
                  *(undefined8 *)PTR__AVLayerVideoGravityResizeAspectFill_1006fe760);
    puVar2 = &DAT_100707bc0;
    _swift_allocObject(&DAT_100707bc0,0x21,7);
    *(long *)(puVar2 + 0x10) = param_1;
    *(undefined8 *)(puVar2 + 0x18) = param_2;
    puVar2[0x20] = param_3 & 1;
    FUN_10001a294(0,thunk_FUN_10005c474,puVar2);
    _swift_release(puVar2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10005aa00);
  (*pcVar1)();
}

