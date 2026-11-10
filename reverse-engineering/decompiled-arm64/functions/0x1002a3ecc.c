// rea decompile_all
// name: FUN_1002a3ecc
// address: 0x1002a3ecc
// body: available
// range: 0x1002a3ecc-0x1002a3f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a3f74 to 0x10032c230 FUN_10032c230 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a3ecc(undefined8 param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  long alStack_50 [2];
  int local_3c;
  ulong local_38;
  
  plVar1 = alStack_50;
  if (param_2 != (long *)0x0) {
    plVar1 = param_2;
  }
  FUN_1002a3ccc(param_1,plVar1,&local_3c,&local_38,0,0,0);
  uVar3 = 0;
  if ((int)param_1 != 0 && local_3c == param_3) {
    if (param_4 != 0) {
      plVar2 = alStack_50;
      if (param_2 != (long *)0x0) {
        plVar2 = param_2;
      }
      uVar4 = plVar2[1];
      if (uVar4 < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_10032c230(0);
      }
      *plVar1 = *plVar1 + local_38;
      plVar2[1] = uVar4 - local_38;
    }
    uVar3 = 1;
  }
  return uVar3;
}

