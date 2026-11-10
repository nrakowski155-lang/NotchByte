// rea decompile_all
// name: FUN_1002f1da0
// address: 0x1002f1da0
// body: available
// range: 0x1002f1da0-0x1002f1e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f1e54 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f1da0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  uStack_f8 = 0xbb67ae8584caa73b;
  local_100 = 0x6a09e667f3bcc908;
  uStack_e8 = 0xa54ff53a5f1d36f1;
  uStack_f0 = 0x3c6ef372fe94f82b;
  uStack_d8 = 0x9b05688c2b3e6c1f;
  local_e0 = 0x510e527fade682d1;
  uStack_c8 = 0x5be0cd19137e2179;
  uStack_d0 = 0x1f83d9abfb41bd6b;
  local_c0 = 0;
  uStack_b8 = 0;
  local_30 = 0x4000000000;
  FUN_1002f1e58(&local_100,param_1,param_2);
  FUN_1002f204c(param_3,local_30._4_4_,&local_100);
  FUN_1002fc544(&local_100,0xd8);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return param_3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

