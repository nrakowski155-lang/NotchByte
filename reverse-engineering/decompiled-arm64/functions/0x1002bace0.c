// rea decompile_all
// name: FUN_1002bace0
// address: 0x1002bace0
// body: available
// range: 0x1002bace0-0x1002bade3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bade0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bace0(code *param_1,undefined8 param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined4 local_4e8;
  undefined1 local_4e4 [4];
  undefined1 local_4e0 [8];
  undefined1 auStack_4d8 [8];
  char acStack_4d0 [1144];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002ba82c();
  do {
    iVar1 = 1;
    FUN_1002ba570(1,0,auStack_4d8,local_4e4,local_4e0,&local_4e8);
    if (iVar1 == 0) break;
    FUN_1002bab60();
    _snprintf(acStack_4d0,0x400,"%lu:%s:%s:%d:%s\n");
    sVar2 = _strlen(acStack_4d0);
    pcVar3 = acStack_4d0;
    (*param_1)(pcVar3,sVar2,param_2);
  } while (0 < (int)pcVar3);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

