// rea decompile_all
// name: FUN_1002ebe18
// address: 0x1002ebe18
// body: available
// range: 0x1002ebe18-0x1002ebec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ebec4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ebe18(long param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_4 != 0) {
    if (0x30 < param_4) goto LAB_1002ebe9c;
    uVar2 = 0;
    uStack_58 = param_2[1];
    local_60 = *param_2;
    uStack_48 = param_2[3];
    uStack_50 = param_2[2];
    uStack_38 = param_2[5];
    local_40 = param_2[4];
    do {
      *(byte *)((long)&local_60 + uVar2) =
           *(byte *)((long)&local_60 + uVar2) ^ *(byte *)(param_3 + uVar2);
      uVar2 = uVar2 + 1;
      param_2 = &local_60;
    } while (param_4 != uVar2);
  }
  lVar1 = param_1;
  FUN_1002ebec8(param_1,param_2,0x30);
  if ((int)lVar1 != 0) {
    *(undefined8 *)(param_1 + 0x118) = 1;
  }
LAB_1002ebe9c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

