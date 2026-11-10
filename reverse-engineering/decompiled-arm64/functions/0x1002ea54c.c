// rea decompile_all
// name: FUN_1002ea54c
// address: 0x1002ea54c
// body: available
// range: 0x1002ea54c-0x1002ea633 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ea630 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ea54c(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined1 auStack_258 [512];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_3 & 0xf) == 0) {
    for (; param_3 != 0; param_3 = param_3 - uVar1) {
      uVar1 = param_3;
      if (0x1ff < param_3) {
        uVar1 = 0x200;
      }
      ___memcpy_chk(auStack_258,param_2,uVar1,0x200);
      if (0xf < param_3) {
        uVar3 = uVar1 >> 4;
        puVar2 = auStack_258;
        do {
          FUN_1002ea634(puVar2);
          puVar2 = puVar2 + 0x10;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      param_2 = param_2 + uVar1;
      (**(code **)(param_1 + 0x118))(param_1,param_1 + 0x10,auStack_258,uVar1);
    }
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
      return;
    }
  }
  else {
    FUN_10032eb10();
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

