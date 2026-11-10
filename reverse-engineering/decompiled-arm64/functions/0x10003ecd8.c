// rea decompile_all
// name: FUN_10003ecd8
// address: 0x10003ecd8
// body: available
// range: 0x10003ecd8-0x10003ed2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10003ed28 to 0x10003ea4c FUN_10003ea4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003ecd8(void)

{
  long lVar1;
  long unaff_x20;
  
  lVar1 = *(long *)(unaff_x20 + 0x20);
  if (*(long *)(lVar1 + 0x28) != 0) {
    _CFRunLoopSourceInvalidate();
  }
  if (*(long *)(lVar1 + 0x40) != 0) {
    _CFRunLoopStop();
  }
  if (*(long *)(lVar1 + 0x20) != 0) {
    _CFMachPortInvalidate();
  }
  *(undefined8 *)(lVar1 + 0x18) = 0;
  _swift_unknownObjectWeakAssign(lVar1 + 0x10,0);
  FUN_10003ea4c(0);
  return;
}

