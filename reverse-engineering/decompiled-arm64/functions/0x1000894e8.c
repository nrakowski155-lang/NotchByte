// rea decompile_all
// name: FUN_1000894e8
// address: 0x1000894e8
// body: available
// range: 0x1000894e8-0x1000895c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1000894e8(double param_1)

{
  code *pcVar1;
  ID unaff_x20;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  
  _objc_msgSend(unaff_x20,"bounds");
  _CGRectGetMinX();
  dVar3 = param_1;
  _objc_msgSend(unaff_x20,"bounds");
  _CGRectGetMaxX();
  dVar2 = dVar3;
  _objc_msgSend(unaff_x20,"bounds");
  _CGRectGetMidY();
  param_1 = param_1 + 8.0;
  if (dVar3 + -8.0 < param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1000895c4);
    (*pcVar1)();
  }
  FUN_10008a84c();
  dVar3 = param_1;
  _objc_msgSend(unaff_x20,"bounds");
  _CGRectGetHeight();
  dVar4 = dVar3 * 0.2 * 0.5 * *(double *)(unaff_x20 + _TtC9NotchNook10WaveNSView::volume);
  dVar3 = dVar2 - dVar4;
  if (dVar3 <= dVar2 + dVar4) {
    FUN_10008a84c();
    auVar5._8_8_ = dVar3;
    auVar5._0_8_ = param_1;
    return auVar5;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1000895c8);
  (*pcVar1)();
}

