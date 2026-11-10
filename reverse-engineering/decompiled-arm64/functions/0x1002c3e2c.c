// rea decompile_all
// name: FUN_1002c3e2c
// address: 0x1002c3e2c
// body: available
// range: 0x1002c3e2c-0x1002c3ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c3ec4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c3e2c(undefined8 param_1,undefined *param_2,undefined8 param_3,undefined8 param_4,
                  int param_5)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [8];
  long local_28;
  
  iVar2 = (int)auStack_30;
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002c3ec8(param_1,param_3,auStack_30);
  if ((int)param_1 == 0) {
    iVar3 = -1;
  }
  else {
    puVar1 = &DAT_10063dc45;
    if (param_2 != (undefined *)0x0) {
      puVar1 = param_2;
    }
    FUN_1002fc604(auStack_30,puVar1,8);
    iVar3 = -1;
    if (iVar2 == 0) {
      iVar3 = param_5 + -8;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar3);
  }
  return;
}

