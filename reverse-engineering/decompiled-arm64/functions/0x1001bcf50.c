// rea decompile_all
// name: FUN_1001bcf50
// address: 0x1001bcf50
// body: available
// range: 0x1001bcf50-0x1001bcf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bcf78 to 0x1001bd748 FUN_1001bd748 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001bcf84 to 0x1001bd60c FUN_1001bd60c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001bcf88 to 0x1001bd4bc FUN_1001bd4bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001bcf8c to 0x1001bcf90 FUN_1001bcf90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001bcf50(double param_1,undefined8 param_2,byte param_3)

{
  double dVar1;
  double dVar2;
  
  dVar1 = 1.0;
  if (param_1 <= 1.0) {
    dVar1 = param_1;
  }
  dVar2 = 0.0;
  if (0.0 < dVar1) {
    dVar2 = dVar1;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      FUN_1001bd748();
      return;
    }
    FUN_1001bd4bc();
    return;
  }
  if (param_3 == 2) {
    FUN_1001bd60c();
    return;
  }
  FUN_1001bcf90(dVar2);
  return;
}

