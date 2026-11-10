// rea decompile_all
// name: FUN_1002f1380
// address: 0x1002f1380
// body: available
// range: 0x1002f1380-0x1002f142b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f1428 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f1380(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_4c = 0;
  uStack_54 = 0;
  local_5c = 0;
  uStack_64 = 0;
  local_6c = 0;
  uStack_74 = 0;
  local_7c = 0;
  uStack_88 = 0x1032547698badcfe;
  local_90 = 0xefcdab8967452301;
  local_80 = 0xc3d2e1f0;
  FUN_1002f142c(&local_90,param_1,param_2);
  FUN_1002f1540(param_3,&local_90);
  FUN_1002fc544(&local_90,0x60);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return param_3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

