// rea decompile_all
// name: FUN_1002ec948
// address: 0x1002ec948
// body: available
// range: 0x1002ec948-0x1002eca87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002eca84 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002ec948(void *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  uint uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint local_bc;
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [64];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002d8004(auStack_b8);
  uVar2 = param_5;
  FUN_1002d7ff4();
  if (param_2 != 0) {
    uVar5 = 0;
    do {
      uVar1 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      local_bc = uVar1 >> 0x10 | uVar1 << 0x10;
      puVar3 = auStack_b8;
      FUN_1002d82cc(puVar3,param_5,0);
      if ((int)puVar3 == 0) {
LAB_1002eca40:
        uVar4 = 0;
        goto LAB_1002eca44;
      }
      puVar3 = auStack_b8;
      FUN_1002d835c(puVar3,param_3,param_4);
      if ((int)puVar3 == 0) goto LAB_1002eca40;
      puVar3 = auStack_b8;
      FUN_1002d835c(puVar3,&local_bc,4);
      if ((int)puVar3 == 0) goto LAB_1002eca40;
      puVar3 = auStack_b8;
      if (param_2 < uVar2) {
        FUN_1002d837c(puVar3,auStack_98,0);
        if ((int)puVar3 == 0) goto LAB_1002eca40;
        _memcpy(param_1,auStack_98,param_2);
        break;
      }
      FUN_1002d837c(puVar3,param_1,0);
      if ((int)puVar3 == 0) goto LAB_1002eca40;
      param_1 = (void *)((long)param_1 + uVar2);
      uVar5 = uVar5 + 1;
      param_2 = param_2 - uVar2;
    } while (param_2 != 0);
  }
  uVar4 = 1;
LAB_1002eca44:
  FUN_1002d8038(auStack_b8);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

