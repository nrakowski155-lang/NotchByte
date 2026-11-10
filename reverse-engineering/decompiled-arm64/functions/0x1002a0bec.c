// rea decompile_all
// name: FUN_1002a0bec
// address: 0x1002a0bec
// body: available
// range: 0x1002a0bec-0x1002a0cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a0cf0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a0bec(undefined8 param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char acStack_148 [256];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = _vsnprintf(acStack_148,0x100,param_2,&stack0x00000000);
  if ((int)uVar1 < 0) {
LAB_1002a0cb4:
    param_1 = 0xffffffff;
  }
  else if (uVar1 < 0x100) {
    FUN_10029e9f8(param_1,acStack_148,uVar1);
  }
  else {
    pcVar3 = (char *)(ulong)(uVar1 + 1);
    FUN_1002fc430();
    if (pcVar3 == (char *)0x0) goto LAB_1002a0cb4;
    uVar2 = _vsnprintf(pcVar3,(size_t)(ulong)(uVar1 + 1),param_2,&stack0x00000000);
    if (uVar2 != uVar1) {
      FUN_10032be48();
      goto LAB_1002a0cf0;
    }
    FUN_10029e9f8(param_1,pcVar3,uVar1);
    FUN_1002fc508(pcVar3);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return param_1;
  }
LAB_1002a0cf0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

