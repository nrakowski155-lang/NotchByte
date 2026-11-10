// rea decompile_all
// name: FUN_1004109d8
// address: 0x1004109d8
// body: available
// range: 0x1004109d8-0x1004109fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004109e4 to 0x10034eed4 FUN_10034eed4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004109f8 to 0x10034f078 FUN_10034f078 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004109d8(undefined8 param_1,ulong param_2,undefined8 param_3,uint param_4)

{
  if ((param_2 & 1) == 0) {
    if ((param_4 & 1) == 0) {
      FUN_10034f078(param_1,param_3);
      return param_1;
    }
  }
  else if ((param_4 & 1) != 0) {
    FUN_10034eed4(param_1,param_3);
    return param_1;
  }
  return 0;
}

