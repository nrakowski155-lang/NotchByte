// rea decompile_all
// name: FUN_10030646c
// address: 0x10030646c
// body: available
// range: 0x10030646c-0x100306533 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030650c to 0x100306534 FUN_100306534 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10030652c to 0x10030a3c0 FUN_10030a3c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100306530 to 0x10032f600 FUN_10032f600 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030646c(long *param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 == (undefined8 *)0x0) {
    iVar1 = (int)param_1 + 0x18;
    FUN_1003067f4();
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    FUN_10030a388(puVar3 + 1);
    iVar1 = (int)param_1 + 0x18;
    FUN_1003067f4();
    if (iVar1 == 0) {
      FUN_10030a3c0(*param_1 + 8);
      return;
    }
    plVar2 = (long *)*puVar3;
    FUN_1002fc024(plVar2,param_1,FUN_10030659c,FUN_1003065a8);
    if (plVar2 == param_1) {
      plVar2 = (long *)*puVar3;
      FUN_1002fc284(plVar2,param_1,FUN_10030659c,FUN_1003065a8);
      if (plVar2 != param_1) {
                    /* WARNING: Subroutine does not return */
        FUN_10032f600();
      }
    }
    FUN_10030a3c0(*param_1 + 8);
  }
  FUN_100306534(param_1);
  return;
}

