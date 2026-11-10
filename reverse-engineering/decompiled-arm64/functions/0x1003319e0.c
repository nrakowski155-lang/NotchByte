// rea decompile_all
// name: FUN_1003319e0
// address: 0x1003319e0
// body: available
// range: 0x1003319e0-0x100331ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003319e0(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_x20;
  int local_44;
  
  _bzero(unaff_x20 + 4,0x241);
  Foundation::ContiguousBytes::_withUnsafeBytes();
  if (local_44 != 1) {
    _swift_release();
    FUN_1002ba554();
    puVar1 = unaff_x20;
    FUN_100331b98();
    _swift_allocError(&DAT_10072fab8,puVar1,0,0);
    *puVar1 = (int)unaff_x20;
    _swift_willThrow();
  }
  return;
}

