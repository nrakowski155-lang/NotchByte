// rea decompile_all
// name: FUN_1003ea544
// address: 0x1003ea544
// body: available
// range: 0x1003ea544-0x1003ea597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003ea594 to 0x1003e7b8c FUN_1003e7b8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ea544(undefined8 *param_1)

{
  if (*(byte *)(param_1 + 5) < 0xfe) {
    FUN_1003e7d04(*param_1,param_1[1],param_1[2],param_1[3],param_1[4]);
  }
  if (0xfd < *(byte *)(param_1 + 8)) {
    return;
  }
  FUN_1003e7b8c(param_1[6],param_1[7]);
  return;
}

