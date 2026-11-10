// rea decompile_all
// name: FUN_100459b08
// address: 0x100459b08
// body: available
// range: 0x100459b08-0x100459b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100459b08(void)

{
  code *pcVar1;
  long lVar2;
  long *unaff_x20;
  
  lVar2 = *unaff_x20;
  if ((char)unaff_x20[2] == '\0') {
    if (lVar2 == 0 && unaff_x20[1] == 0) {
      return 0;
    }
  }
  else if (((char)unaff_x20[2] != '\x01') && (*(long *)(unaff_x20[3] + 0x10) == 0)) {
    return 0;
  }
  FUN_100476d80();
  if (SCARRY8(lVar2,1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100459b5c);
    (*pcVar1)();
  }
  return lVar2 + 1;
}

