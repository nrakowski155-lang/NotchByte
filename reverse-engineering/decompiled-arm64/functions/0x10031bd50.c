// rea decompile_all
// name: FUN_10031bd50
// address: 0x10031bd50
// body: available
// range: 0x10031bd50-0x10031bdc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031bdac to 0x1002fc6e0 FUN_1002fc6e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10031bdc0 to 0x10031f2e4 FUN_10031f2e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031bd50(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  
  lVar2 = param_2;
  FUN_100297b38();
  piVar4 = *(int **)(param_1 + 0x60);
  lVar3 = *(long *)(piVar4 + 2);
  if (lVar3 != 0) {
    if (lVar2 != *piVar4) {
      plVar5 = (long *)(piVar4 + 8);
      do {
        lVar3 = *plVar5;
        if (lVar3 == 0) goto LAB_10031bdb0;
        plVar1 = plVar5 + -1;
        plVar5 = plVar5 + 3;
      } while (lVar2 != (int)*plVar1);
    }
    FUN_1002fc6e0(lVar3);
    return;
  }
LAB_10031bdb0:
  FUN_10031f2e4(param_1,param_2);
  return;
}

