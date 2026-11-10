// rea decompile_all
// name: FUN_10015d440
// address: 0x10015d440
// body: available
// range: 0x10015d440-0x10015d49f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10015d440(void)

{
  long unaff_x20;
  
  if ((((*(byte *)(unaff_x20 + _TtC9NotchNook11AppDelegate::appInitialized) & 1) == 0) &&
      (*(long *)(unaff_x20 + _TtC9NotchNook11AppDelegate::windowsManager) != 0)) &&
     (*(long *)(*(long *)(unaff_x20 + _TtC9NotchNook11AppDelegate::windowsManager) + 0x18) != 0)) {
    FUN_1004a8590(0,0);
  }
  return 1;
}

