// rea decompile_all
// name: FUN_1002c241c
// address: 0x1002c241c
// body: available
// range: 0x1002c241c-0x1002c2527 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c2524 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002c241c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar3;
  undefined1 auStack_a0 [36];
  undefined4 local_7c;
  undefined1 auStack_78 [64];
  long local_38;
  int iVar2;
  
  iVar1 = (int)auStack_a0;
  iVar2 = (int)auStack_a0;
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002d8004(auStack_a0);
  FUN_1002d8148(auStack_a0,param_1);
  if ((iVar1 == 0) || (FUN_1002d837c(auStack_a0,auStack_78,&local_7c), iVar2 == 0)) {
    FUN_1002d8038(auStack_a0);
    lVar3 = 0;
    param_4 = 0;
  }
  else {
    FUN_1002d8038(auStack_a0);
    FUN_1002bcc58(param_4,0);
    if (((param_4 == 0) || (lVar3 = param_4, FUN_1002bd0c8(), (int)lVar3 == 0)) ||
       (lVar3 = param_4, FUN_1002bbfd0(param_4,*param_1), (int)lVar3 == 0)) {
      lVar3 = 0;
    }
    else {
      lVar3 = param_4;
      FUN_1002bd124(param_4,param_2,param_3,auStack_78,local_7c);
    }
  }
  FUN_1002bce10(param_4);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

