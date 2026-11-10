// rea decompile_all
// name: FUN_1002a6e0c
// address: 0x1002a6e0c
// body: available
// range: 0x1002a6e0c-0x1002a6f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a6f18 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a6e0c(ulong param_1,ulong param_2,ulong param_3,undefined8 *param_4,undefined8 *param_5
                  ,uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  uint local_58;
  undefined8 local_54;
  undefined4 local_4c;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (((param_2 == param_1) || (param_1 + param_3 <= param_2)) || (param_2 + param_3 <= param_1)) {
    local_54 = *param_5;
    local_4c = *(undefined4 *)(param_5 + 1);
    if (((ulong)param_4 & 3) != 0) {
      uStack_78 = param_4[1];
      local_80 = *param_4;
      uStack_68 = param_4[3];
      uStack_70 = param_4[2];
      param_4 = &local_80;
    }
    local_58 = param_6;
    if (param_3 != 0) {
      uVar2 = (ulong)param_6 * -0x40 + 0x4000000000;
      do {
        uVar1 = uVar2;
        if (param_3 <= uVar2) {
          uVar1 = param_3;
        }
        if (uVar1 < 0xc0) {
          FUN_1002a50a0();
        }
        else {
          FUN_1002a5420(param_1,param_2,uVar1,param_4,&local_58);
        }
        param_2 = param_2 + uVar1;
        param_1 = param_1 + uVar1;
        local_58 = 0;
        uVar2 = 0x4000000000;
        param_3 = param_3 - uVar1;
      } while (param_3 != 0);
    }
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
      return;
    }
  }
  else {
    FUN_10032c280();
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

