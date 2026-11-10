// rea decompile_all
// name: FUN_100476030
// address: 0x100476030
// body: available
// range: 0x100476030-0x10047606f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100476030(void)

{
  long *unaff_x20;
  
  if ((char)unaff_x20[2] == '\0') {
    if (*unaff_x20 == 0 && unaff_x20[1] == 0) {
      return;
    }
  }
  else if (((char)unaff_x20[2] != '\x01') && (*(long *)(unaff_x20[3] + 0x10) == 0)) {
    return;
  }
  *(byte *)(unaff_x20 + 4) = (*(byte *)(unaff_x20 + 4) ^ 0xff) & 1;
  return;
}

