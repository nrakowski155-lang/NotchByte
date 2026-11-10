// rea decompile_all
// name: FUN_100324838
// address: 0x100324838
// body: available
// range: 0x100324838-0x1003248a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003248a0 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100324838(long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  
  FUN_10031ead0();
  if ((param_3 != 0) && ((*(byte *)(*(long *)(param_1 + 0x20) + 8) & 1) != 0)) {
    *(int *)(param_1 + 0x5c) = param_3;
    *(undefined8 *)(param_1 + 0x60) = param_2;
    uVar1 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < uVar1) {
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return;
}

