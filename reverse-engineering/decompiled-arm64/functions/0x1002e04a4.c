// rea decompile_all
// name: FUN_1002e04a4
// address: 0x1002e04a4
// body: available
// range: 0x1002e04a4-0x1002e0677 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e0674 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e04a4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  byte *pbVar1;
  long lVar2;
  undefined8 local_230 [4];
  undefined1 auStack_210 [32];
  undefined1 auStack_1f0 [32];
  undefined1 auStack_1d0 [32];
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [72];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_230[1] = param_3[1];
  local_230[0] = *param_3;
  local_230[3] = param_3[3];
  local_230[2] = param_3[2];
  FUN_1002eb780(auStack_210,local_230,1);
  FUN_1002eb4d0(auStack_1f0,local_230,auStack_210);
  FUN_1002eb4d0(auStack_1d0,auStack_1f0,auStack_210);
  FUN_1002eb4d0(auStack_1b0,auStack_1d0,auStack_210);
  FUN_1002eb780(auStack_190,auStack_1d0,1);
  FUN_1002eb4d0(auStack_170,auStack_190,auStack_1d0);
  FUN_1002eb780(auStack_150,auStack_190,1);
  FUN_1002eb4d0(auStack_150,auStack_150,local_230);
  FUN_1002eb780(auStack_130,auStack_150,1);
  FUN_1002eb4d0(auStack_110,auStack_130,auStack_1d0);
  FUN_1002eb4d0(auStack_f0,auStack_130,auStack_150);
  FUN_1002eb780(auStack_d0,auStack_f0,2);
  FUN_1002eb4d0(auStack_d0,auStack_d0,auStack_1f0);
  FUN_1002eb780(auStack_b0,auStack_d0,8);
  FUN_1002eb4d0(auStack_b0,auStack_b0,auStack_d0);
  FUN_1002eb780(auStack_90,auStack_b0,0x10);
  FUN_1002eb4d0(auStack_90,auStack_90,auStack_b0);
  FUN_1002eb780(param_2,auStack_90,0x40);
  FUN_1002eb4d0(param_2,param_2,auStack_90);
  lVar2 = 0x1b;
  pbVar1 = &DAT_100665021;
  do {
    FUN_1002eb780(param_2,param_2,pbVar1[-1]);
    FUN_1002eb4d0(param_2,param_2,local_230 + (ulong)*pbVar1 * 4);
    lVar2 = lVar2 + -1;
    pbVar1 = pbVar1 + 2;
  } while (lVar2 != 0);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

