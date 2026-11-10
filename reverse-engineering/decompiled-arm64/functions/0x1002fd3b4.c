// rea decompile_all
// name: FUN_1002fd3b4
// address: 0x1002fd3b4
// body: available
// range: 0x1002fd3b4-0x1002fd4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fd440 to 0x1002fd4a4 FUN_1002fd4a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002fd3b4(undefined1 *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  long local_40;
  long lStack_38;
  
  plVar1 = &local_40;
  if ((param_3 == (undefined8 *)0x0) || (*(int *)((long)param_3 + 0x14) == 0)) {
    pcVar4 = "";
  }
  else if (((param_4 != 0) || (puVar2 = param_3, FUN_1002fcd80(), (int)puVar2 == 0)) ||
          (((puVar3 = puVar2, FUN_1002fd1c0(), puVar3 == (undefined8 *)0x0 ||
            (pcVar4 = (char *)puVar3[1], pcVar4 == (char *)0x0)) &&
           ((FUN_1002fd1c0(), puVar2 == (undefined8 *)0x0 ||
            (pcVar4 = (char *)*puVar2, pcVar4 == (char *)0x0)))))) {
    local_40 = param_3[3];
    lStack_38 = (long)*(int *)((long)param_3 + 0x14);
    FUN_1002a4634();
    if (plVar1 == (long *)0x0) {
      if (0 < (int)param_2) {
        *param_1 = 0;
      }
      param_1 = (undefined1 *)0xffffffff;
    }
    else {
      FUN_1002fd4a4(param_1,plVar1,param_2);
      FUN_1002fc508(plVar1);
    }
    return param_1;
  }
  FUN_1002fd4a4(param_1,pcVar4,param_2);
  return param_1;
}

