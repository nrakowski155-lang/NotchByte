// rea decompile_all
// name: FUN_10030972c
// address: 0x10030972c
// body: available
// range: 0x10030972c-0x10030984f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030984c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030972c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [560];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_2d8 = param_4[1];
  local_2e0 = *param_4;
  uStack_2c8 = param_4[3];
  uStack_2d0 = param_4[2];
  local_2c0 = local_2e0;
  uStack_2b8 = uStack_2d8;
  uStack_2b0 = uStack_2d0;
  uStack_2a8 = uStack_2c8;
  FUN_100308234(&local_2e0,5);
  FUN_1003081f8(&local_2e0,param_4);
  lVar1 = 0;
  puVar2 = auStack_288;
  do {
    FUN_1003081d8(&local_2e0,lVar1);
    FUN_1003093c0(auStack_298,param_3,param_2,&local_2e0);
    FUN_1003081d8(param_4,lVar1);
    FUN_1003096a8(puVar2,auStack_298,0,0xf,param_3,param_4);
    lVar1 = lVar1 + 1;
    puVar2 = puVar2 + 0x10;
  } while (lVar1 != 0x23);
  FUN_100308234(&local_2c0,1);
  FUN_1003081f8(&local_2c0,param_4);
  FUN_100309518(param_1,auStack_288,param_3,&local_2c0);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

