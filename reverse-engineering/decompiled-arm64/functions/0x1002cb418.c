// rea decompile_all
// name: FUN_1002cb418
// address: 0x1002cb418
// body: available
// range: 0x1002cb418-0x1002cb51f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cb518 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1002cb51c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cb418(undefined8 param_1,undefined8 param_2,ulong param_3,long param_4)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong local_80;
  long local_78 [8];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((9 < param_3) || ((long)*(int *)(param_4 + 0x20) != param_3)) {
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (param_3 == 0) {
    local_80 = 0xffffffffffffffff;
    uVar2 = local_80;
  }
  else {
    ___memcpy_chk(&local_80,*(undefined8 *)(param_4 + 0x18),param_3 << 3,0x48);
    uVar2 = local_80 - 2;
    if ((local_80 < 2) && (uVar2 = local_80 | 0xfffffffffffffffe, param_3 != 1)) {
      plVar3 = local_78;
      lVar4 = param_3 - 2;
      do {
        lVar5 = *plVar3;
        *plVar3 = lVar5 + -1;
        if (lVar5 != 0) break;
        bVar1 = lVar4 != 0;
        plVar3 = plVar3 + 1;
        lVar4 = lVar4 + -1;
      } while (bVar1);
    }
  }
  local_80 = uVar2;
  FUN_1002cb038(param_1,param_2,param_3,&local_80,param_3,param_4);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

