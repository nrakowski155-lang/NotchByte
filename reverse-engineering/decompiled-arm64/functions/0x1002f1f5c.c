// rea decompile_all
// name: FUN_1002f1f5c
// address: 0x1002f1f5c
// body: available
// range: 0x1002f1f5c-0x1002f200f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f200c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f1f5c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_f8 = 0x9f555fa3c84c64c2;
  local_100 = 0x22312194fc2bf72c;
  uStack_e8 = 0x963877195940eabd;
  uStack_f0 = 0x2393b86b6f53b151;
  uStack_d8 = 0xbe5e1e2553863992;
  local_e0 = 0x96283ee2a88effe3;
  uStack_c8 = 0xeb72ddc81c52ca2;
  uStack_d0 = 0x2b0199fc2c85b8aa;
  local_c0 = 0;
  uStack_b8 = 0;
  local_30 = 0x2000000000;
  FUN_1002f1e58(&local_100,param_1,param_2);
  FUN_1002f2028(param_3,&local_100);
  FUN_1002fc544(&local_100,0xd8);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return param_3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

