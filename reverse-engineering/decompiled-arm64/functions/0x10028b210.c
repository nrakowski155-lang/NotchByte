// rea decompile_all
// name: FUN_10028b210
// address: 0x10028b210
// body: available
// range: 0x10028b210-0x10028b31b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028b318 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028b210(undefined1 *param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                  long param_6,long param_7,undefined8 param_8,undefined8 param_9,
                  undefined8 param_10)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 uVar5;
  ushort in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  long local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_50 = 0;
  lVar1 = 0;
  if (param_5 != 0) {
    lVar1 = param_6 - param_5;
  }
  lVar2 = 0;
  if (param_2 != 0) {
    lVar2 = param_3 - param_2;
  }
  uVar3 = param_4;
  thunk_FUN_1002eec70(param_4,&local_50,param_5,lVar1,param_2,lVar2,3);
  if ((int)uVar3 == 1 && local_50 == param_7) {
    uVar4 = (ulong)(in_stack_00000018 & 0x101);
    FUN_100284b2c(uVar4,in_stack_00000020,in_stack_00000028);
    FUN_1002eca88(param_4,param_8,param_10,param_10,param_5,uVar4);
    if ((int)param_4 == 1) {
      uVar5 = 1;
      goto LAB_10028b2e0;
    }
  }
  uVar5 = 0;
LAB_10028b2e0:
  *param_1 = uVar5;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

