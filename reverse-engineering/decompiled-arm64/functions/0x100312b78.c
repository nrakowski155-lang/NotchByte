// rea decompile_all
// name: FUN_100312b78
// address: 0x100312b78
// body: available
// range: 0x100312b78-0x100312ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100312ccc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100312b78(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined8 local_158;
  undefined1 auStack_150 [53];
  undefined1 auStack_11b [195];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = param_1;
  (*(code *)PTR_FUN_1007727c0)();
  if (param_3 >> 0x10 == 0) {
    puVar2 = auStack_150;
    FUN_1002a2680(puVar2,auStack_11b,0xc3);
    if ((int)puVar2 != 0) {
      puVar2 = auStack_150;
      FUN_1002a2f98(puVar2,0x30);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_150;
        FUN_1002a2ca0(puVar2,param_1,0x30);
        if ((int)puVar2 != 0) {
          puVar2 = auStack_150;
          FUN_1002a2f98(puVar2,(uint)param_3 & 0xffff);
          if ((int)puVar2 != 0) {
            puVar2 = auStack_150;
            FUN_100312cd0(puVar2,uVar1,param_4);
            if ((int)puVar2 != 0) {
              puVar2 = auStack_150;
              FUN_100312cd0(puVar2,uVar1,param_5);
              if ((int)puVar2 != 0) {
                puVar2 = auStack_150;
                FUN_1002a2ca0(puVar2,"Composite",9);
                if ((int)puVar2 != 0) {
                  puVar2 = auStack_150;
                  FUN_1002a26d8(puVar2,0,&local_158);
                  if ((int)puVar2 != 0) {
                    (*(code *)PTR_FUN_1007727d0)(uVar1,param_2,auStack_11b,local_158);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

