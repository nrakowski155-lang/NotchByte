// rea decompile_all
// name: FUN_10029dc6c
// address: 0x10029dc6c
// body: available
// range: 0x10029dc6c-0x10029dd1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029dd1c to 0x10032b9c0 FUN_10032b9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029dc6c(ulong *param_1,ulong param_2,ulong param_3,undefined8 param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  
  FUN_10029dbc8(param_1,param_4);
  if (param_1 != (ulong *)0x0) {
    FUN_10029dc30();
    if (param_5 == 0) {
      FUN_1002fcbd4(param_2,param_3);
      *param_1 = param_2;
      if (param_2 == 0) {
        return;
      }
    }
    else {
      uVar1 = param_5;
      FUN_100306580();
      if (param_2 < uVar1) {
LAB_10029dd1c:
                    /* WARNING: Subroutine does not return */
        FUN_10032b9c0();
      }
      uVar1 = param_5;
      FUN_100306580();
      uVar2 = param_5;
      FUN_100306588();
      if (uVar1 + uVar2 < param_2 + param_3) goto LAB_10029dd1c;
      FUN_100306564(param_5);
      param_1[2] = param_5;
      *param_1 = param_2;
    }
    param_1[1] = param_3;
  }
  return;
}

