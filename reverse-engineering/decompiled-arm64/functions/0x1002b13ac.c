// rea decompile_all
// name: FUN_1002b13ac
// address: 0x1002b13ac
// body: available
// range: 0x1002b13ac-0x1002b1483 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b1480 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b13ac(undefined8 param_1,ulong *param_2)

{
  undefined1 auStack_178 [40];
  undefined1 auStack_150 [40];
  undefined1 auStack_128 [40];
  undefined1 auStack_100 [40];
  undefined1 auStack_d8 [40];
  undefined1 auStack_b0 [80];
  ulong local_60;
  ulong uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_58 = param_2[1];
  uStack_50 = param_2[2];
  local_60 = *param_2 & 0xfffffffffffffff8;
  uStack_48 = param_2[3] & 0x3fffffffffffffff | 0x4000000000000000;
  FUN_1002af224(auStack_100,&local_60);
  FUN_1002ae900(auStack_128,auStack_b0,auStack_d8);
  FUN_1002ae77c(auStack_150,auStack_b0,auStack_d8);
  FUN_1002b18e8(auStack_178,auStack_150);
  FUN_1002b1b0c(auStack_178,auStack_128,auStack_178);
  FUN_1002adff8(param_1,auStack_178);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

