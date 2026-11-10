// rea decompile_all
// name: FUN_1002d6c30
// address: 0x1002d6c30
// body: available
// range: 0x1002d6c30-0x1002d6cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d6cf8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d6c30(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 local_2c;
  undefined1 auStack_28 [16];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(int *)((long)param_1 + 0x14) != 0) {
    uVar1 = 0;
    uVar2 = 0xf;
    do {
      *(undefined1 *)(param_2 + (uVar2 & 0xffffffff)) = 0;
      uVar1 = uVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar1 < *(uint *)((long)param_1 + 0x14));
  }
  *(undefined1 *)(param_2 + 0xf) = 1;
  local_2c = 0;
  if (param_1[1] == 0) {
    FUN_1002e8e28(param_5,param_4,param_6,param_3,param_2,auStack_28,&local_2c,*param_1);
  }
  else {
    FUN_1002e8fb4(param_5,param_4,param_6,param_3,param_2,auStack_28,&local_2c);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

