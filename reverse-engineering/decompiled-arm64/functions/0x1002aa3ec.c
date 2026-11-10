// rea decompile_all
// name: FUN_1002aa3ec
// address: 0x1002aa3ec
// body: available
// range: 0x1002aa3ec-0x1002aa4df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aa4dc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aa3ec(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_98 [2];
  undefined4 local_88;
  undefined8 local_84;
  undefined4 local_7c;
  undefined8 local_78 [2];
  undefined1 auStack_68 [32];
  long local_48;
  
  lVar3 = 0;
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = 4;
  if ((*(byte *)(param_1 + 0x100) & 1) != 0) {
    lVar1 = 6;
  }
  local_84 = *param_3;
  local_88 = 0;
  local_7c = *(undefined4 *)(param_3 + 1);
  do {
    local_88 = CONCAT31(local_88._1_3_,(char)lVar3);
    (**(code **)(param_1 + 0xf8))(&local_88,local_98,param_1);
    local_78[lVar3] = local_98[0];
    lVar3 = lVar3 + 1;
  } while (lVar1 != lVar3);
  param_2[1] = local_78[1];
  *param_2 = local_78[0];
  uVar2 = 0x10;
  if ((*(byte *)(param_1 + 0x100) & 1) != 0) {
    uVar2 = 0x20;
  }
  FUN_1002d4348(param_2 + 2,0,param_2 + 0x21,auStack_68,uVar2);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

