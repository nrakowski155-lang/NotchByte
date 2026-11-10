// rea decompile_all
// name: FUN_1002b0080
// address: 0x1002b0080
// body: available
// range: 0x1002b0080-0x1002b0133 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b0130 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b0080(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_118 [160];
  byte local_78 [31];
  byte local_59;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002f1da0(param_3,0x20,local_78);
  local_78[0] = local_78[0] & 0xf8;
  local_59 = local_59 & 0x3f | 0x40;
  FUN_1002af224(auStack_118,local_78);
  FUN_1002b0dc0(param_1,auStack_118);
  uVar1 = *param_3;
  uVar3 = param_3[3];
  uVar2 = param_3[2];
  param_2[1] = param_3[1];
  *param_2 = uVar1;
  param_2[3] = uVar3;
  param_2[2] = uVar2;
  uVar1 = *param_1;
  uVar3 = param_1[3];
  uVar2 = param_1[2];
  param_2[5] = param_1[1];
  param_2[4] = uVar1;
  param_2[7] = uVar3;
  param_2[6] = uVar2;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

