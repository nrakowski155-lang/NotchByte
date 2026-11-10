// rea decompile_all
// name: FUN_1002c42ec
// address: 0x1002c42ec
// body: available
// range: 0x1002c42ec-0x1002c4327 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c4314 to 0x1002c27b4 thunk_FUN_1002c4660 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002c431c to 0x1002c27b8 thunk_FUN_1002c46c0 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002c4324 to 0x10032ce60 FUN_10032ce60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c42ec(long param_1,long param_2,long param_3,uint param_4)

{
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_10032ce88();
  }
  else if (param_4 < 2) {
    if (param_4 == 1) {
      thunk_FUN_1002c4660();
      return;
    }
    thunk_FUN_1002c46c0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032ce60();
}

