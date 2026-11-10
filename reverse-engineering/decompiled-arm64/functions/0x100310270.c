// rea decompile_all
// name: FUN_100310270
// address: 0x100310270
// body: available
// range: 0x100310270-0x100310327 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100310324 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100310270(undefined8 param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,byte param_7)

{
  undefined1 auStack_d8 [112];
  byte local_68 [32];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002f17f4(auStack_d8);
  FUN_1002f19b8(auStack_d8,param_3,param_4);
  FUN_1002f19b8(auStack_d8,param_5,param_6);
  FUN_1002f1acc(local_68,auStack_d8);
  *param_2 = param_7 ^ local_68[0] >> 7;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

