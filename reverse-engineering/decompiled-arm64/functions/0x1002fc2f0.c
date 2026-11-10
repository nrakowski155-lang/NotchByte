// rea decompile_all
// name: FUN_1002fc2f0
// address: 0x1002fc2f0
// body: available
// range: 0x1002fc2f0-0x1002fc39b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fc398 to 0x1002fc21c FUN_1002fc21c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fc2f0(long param_1,code *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x18) == -1) {
      iVar3 = -1;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x18) + 1;
      *(int *)(param_1 + 0x18) = iVar3;
    }
    uVar2 = *(ulong *)(param_1 + 0x10);
    if (uVar2 != 0) {
      uVar5 = 0;
      do {
        puVar4 = *(undefined8 **)(*(long *)(param_1 + 8) + uVar5 * 8);
        if (puVar4 != (undefined8 *)0x0) {
          do {
            uVar1 = *puVar4;
            puVar4 = (undefined8 *)puVar4[1];
            (*param_2)(uVar1,param_3);
          } while (puVar4 != (undefined8 *)0x0);
          uVar2 = *(ulong *)(param_1 + 0x10);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
      iVar3 = *(int *)(param_1 + 0x18);
    }
    if (iVar3 != -1) {
      *(int *)(param_1 + 0x18) = iVar3 + -1;
    }
    FUN_1002fc21c(param_1);
    return;
  }
  return;
}

