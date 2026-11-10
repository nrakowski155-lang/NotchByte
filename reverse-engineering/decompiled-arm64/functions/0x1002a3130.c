// rea decompile_all
// name: FUN_1002a3130
// address: 0x1002a3130
// body: available
// range: 0x1002a3130-0x1002a324b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a3188 to 0x1002a3030 FUN_1002a3030 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002a3248 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a3130(undefined8 *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 auStack_70 [48];
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_2 < 0) {
    local_40 = param_2;
    uVar2 = 7;
    do {
      uVar5 = uVar2;
      if ((uVar5 == 0) || (*(char *)((long)&local_40 + (ulong)uVar5) != -1)) break;
      uVar2 = uVar5 - 1;
    } while (*(char *)((long)&local_40 + (ulong)(uVar5 - 1)) < '\0');
    puVar4 = param_1;
    FUN_1002a2a6c(param_1,auStack_70);
    if ((int)puVar4 == 0) {
LAB_1002a31f8:
      puVar4 = param_1 + 2;
      if (*(char *)(param_1 + 1) != '\0') {
        puVar4 = (undefined8 *)*puVar4;
      }
      *(byte *)(puVar4 + 3) = *(byte *)(puVar4 + 3) | 2;
      *param_1 = 0;
    }
    else {
      uVar6 = (ulong)uVar5;
      do {
        iVar3 = (int)auStack_70;
        FUN_1002a2f08(auStack_70,*(undefined1 *)((long)&local_40 + uVar6),1);
        if (iVar3 == 0) goto LAB_1002a31f8;
        bVar1 = 0 < (long)uVar6;
        uVar6 = uVar6 - 1;
      } while (bVar1);
      FUN_1002a2778(param_1);
    }
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    FUN_1002a3030(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

