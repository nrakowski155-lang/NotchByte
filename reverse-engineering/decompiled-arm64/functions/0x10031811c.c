// rea decompile_all
// name: FUN_10031811c
// address: 0x10031811c
// body: available
// range: 0x10031811c-0x1003183cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003183c8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031811c(undefined8 param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  undefined1 auStack_98 [80];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_2 != (ulong *)0x0) {
    if (*param_2 == 0) {
      FUN_1002a0bec(param_1,"%*sNo Trusted Uses.\n");
    }
    else {
      FUN_1002a0bec(param_1,"%*sTrusted Uses:\n%*s");
      uVar1 = *param_2;
      FUN_100309a1c();
      if (uVar1 != 0) {
        uVar1 = 0;
        bVar3 = false;
        do {
          if (bVar3) {
            FUN_10029eb00(param_1,", ");
          }
          uVar2 = *param_2;
          FUN_100309a68(uVar2,uVar1);
          FUN_1002fd3b4(auStack_98,0x50,uVar2,0);
          FUN_10029eb00(param_1,auStack_98);
          uVar1 = uVar1 + 1;
          uVar2 = *param_2;
          FUN_100309a1c();
          bVar3 = true;
        } while (uVar1 < uVar2);
      }
      FUN_10029eb00(param_1,"\n");
    }
    if (param_2[1] == 0) {
      FUN_1002a0bec(param_1,"%*sNo Rejected Uses.\n");
    }
    else {
      FUN_1002a0bec(param_1,"%*sRejected Uses:\n%*s");
      uVar1 = param_2[1];
      FUN_100309a1c();
      if (uVar1 != 0) {
        uVar1 = 0;
        bVar3 = false;
        do {
          if (bVar3) {
            FUN_10029eb00(param_1,", ");
          }
          uVar2 = param_2[1];
          FUN_100309a68(uVar2,uVar1);
          FUN_1002fd3b4(auStack_98,0x50,uVar2,0);
          FUN_10029eb00(param_1,auStack_98);
          uVar1 = uVar1 + 1;
          uVar2 = param_2[1];
          FUN_100309a1c();
          bVar3 = true;
        } while (uVar1 < uVar2);
      }
      FUN_10029eb00(param_1,"\n");
    }
    if (param_2[2] != 0) {
      FUN_1002a0bec(param_1,"%*sAlias: %.*s\n");
    }
    if (param_2[3] != 0) {
      FUN_1002a0bec(param_1,"%*sKey Id: ");
      if (0 < *(int *)param_2[3]) {
        lVar4 = 0;
        do {
          FUN_1002a0bec(param_1,"%s%02X");
          lVar4 = lVar4 + 1;
        } while (lVar4 < *(int *)param_2[3]);
      }
      FUN_10029e9f8(param_1,"\n",1);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

