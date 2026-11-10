// rea decompile_all
// name: FUN_10003ba6c
// address: 0x10003ba6c
// body: available
// range: 0x10003ba6c-0x10003babf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10003ba6c(double param_1,long param_2,long param_3)

{
  code *pcVar1;
  
  if (*(long *)(param_3 + 0x10) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10003bab4);
    (*pcVar1)();
  }
  if (*(long *)(param_3 + 0x10) == 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10003bab8);
    (*pcVar1)();
  }
  if (*(long *)(param_2 + 0x10) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10003babc);
    (*pcVar1)();
  }
  if (*(long *)(param_2 + 0x10) != 1) {
    return *(double *)(param_2 + 0x20) +
           ((param_1 - *(double *)(param_3 + 0x20)) /
           (*(double *)(param_3 + 0x28) - *(double *)(param_3 + 0x20))) *
           (*(double *)(param_2 + 0x28) - *(double *)(param_2 + 0x20));
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10003bac0);
  (*pcVar1)();
}

