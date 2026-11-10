// rea decompile_all
// name: FUN_10029794c
// address: 0x10029794c
// body: available
// range: 0x10029794c-0x1002979e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002979e4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029794c(long param_1,ulong param_2,undefined4 param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong local_30;
  long local_28;
  
  lVar3 = 0;
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = (param_2 & 0xff00ff00ff00ff00) >> 8 | (param_2 & 0xff00ff00ff00ff) << 8;
  uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
  local_30 = uVar1 >> 0x20 | uVar1 << 0x20;
  do {
    if (*(char *)((long)&local_30 + lVar3) != '\0') break;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 8);
  lVar2 = param_1;
  FUN_10029a130(param_1,(long)&local_30 + lVar3,8 - lVar3);
  if ((int)lVar2 != 0) {
    *(undefined4 *)(param_1 + 4) = param_3;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

