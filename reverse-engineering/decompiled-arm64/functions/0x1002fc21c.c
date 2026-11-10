// rea decompile_all
// name: FUN_1002fc21c
// address: 0x1002fc21c
// body: available
// range: 0x1002fc21c-0x1002fc283 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fc250 to 0x1002fc39c FUN_1002fc39c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002fc274 to 0x1002fc39c FUN_1002fc39c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002fc280 to 0x10032f42c FUN_10032f42c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fc21c(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  if ((int)param_1[3] == 0) {
    uVar2 = param_1[2];
    if (uVar2 < 0x10) {
                    /* WARNING: Subroutine does not return */
      FUN_10032f42c();
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      uVar1 = *param_1 / uVar2;
    }
    if (uVar1 < 3) {
      if ((uVar2 != 0x10) && (*param_1 < uVar2)) {
        uVar2 = uVar2 >> 1;
        if (uVar2 < 0x11) {
          uVar2 = 0x10;
        }
        FUN_1002fc39c(param_1,uVar2);
        return;
      }
    }
    else if (0 < (long)uVar2) {
      FUN_1002fc39c(param_1,uVar2 << 1);
      return;
    }
  }
  return;
}

