// rea decompile_all
// name: FUN_10031c360
// address: 0x10031c360
// body: available
// range: 0x10031c360-0x10031c52b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031c4bc to 0x100309a14 FUN_100309a14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10031c528 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10031c360(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t sVar4;
  size_t sVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  char acStack_b8 [80];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar8 = param_2;
  FUN_100309a1c();
  if (puVar8 == (undefined8 *)0x0) {
    puVar2 = param_3;
    if (param_3 == (undefined8 *)0x0) {
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
        FUN_100309a14();
        return puVar8;
      }
      goto LAB_10031c528;
    }
  }
  else {
    puVar8 = (undefined8 *)0x0;
    puVar7 = param_3;
    do {
      puVar1 = param_2;
      FUN_100309a68(param_2,puVar8);
      puVar2 = param_1;
      FUN_100318bd8(param_1,puVar1[1],puVar7);
      if (puVar2 == (undefined8 *)0x0) {
LAB_10031c4c4:
        puVar2 = (undefined8 *)0x0;
        if ((param_3 == (undefined8 *)0x0) && (puVar7 != (undefined8 *)0x0)) {
          FUN_100309ae4(puVar7,FUN_10031c70c,FUN_10031f274);
          puVar2 = (undefined8 *)0x0;
        }
        break;
      }
      puVar3 = puVar2;
      FUN_100309a68();
      FUN_100298398(acStack_b8,0x50,*puVar1);
      sVar4 = _strlen(acStack_b8);
      sVar5 = _strlen((char *)puVar3[1]);
      lVar9 = (long)((int)sVar5 + (int)sVar4 + 5);
      lVar6 = lVar9;
      FUN_1002fc430();
      puVar7 = puVar2;
      if (lVar6 == 0) goto LAB_10031c4c4;
      FUN_1002fcb08();
      FUN_1002fcb7c(lVar6," - ",lVar9);
      FUN_1002fcb7c(lVar6,puVar3[1],lVar9);
      FUN_1002fc508(puVar3[1]);
      puVar3[1] = lVar6;
      puVar8 = (undefined8 *)((long)puVar8 + 1);
      puVar1 = param_2;
      FUN_100309a1c();
    } while (puVar8 < puVar1);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return puVar2;
  }
LAB_10031c528:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

