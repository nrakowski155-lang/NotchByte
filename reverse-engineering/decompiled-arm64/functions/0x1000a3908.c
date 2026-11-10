// rea decompile_all
// name: FUN_1000a3908
// address: 0x1000a3908
// body: available
// range: 0x1000a3908-0x1000a396b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a3958 to 0x10059d348 _objc_msgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a3908(void)

{
  char cVar1;
  ID self;
  long unaff_x20;
  
  cVar1 = *(char *)(unaff_x20 + 0x18);
  self = *(ID *)(unaff_x20 + 0x20);
  _objc_msgSend(*(ID *)(unaff_x20 + 0x10),"makeKeyAndOrderFront:",0);
  if (cVar1 == '\x01') {
    _objc_msgSend(self,"setAlphaValue:",0);
    return;
  }
  return;
}

