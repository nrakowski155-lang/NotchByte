// rea decompile_all
// name: FUN_1002c2604
// address: 0x1002c2604
// body: available
// range: 0x1002c2604-0x1002c268f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c268c to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c2604(ulong *param_1,uint param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  
  if ((int)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar1 = *param_1;
  if (uVar1 == 0) {
    FUN_100309a14();
    *param_1 = uVar1;
    if (uVar1 == 0) {
      return;
    }
  }
  FUN_100309a1c();
  if (uVar1 <= param_2) {
    lVar2 = (param_2 - uVar1) + 1;
    do {
      uVar1 = *param_1;
      FUN_100309f78(uVar1,0);
      if (uVar1 == 0) {
        return;
      }
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  FUN_100309a8c(*param_1,(ulong)param_2,param_3);
  return;
}

