// rea decompile_all
// name: FUN_100309280
// address: 0x100309280
// body: available
// range: 0x100309280-0x1003093bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003093bc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100309280(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 local_170;
  undefined6 uStack_168;
  undefined2 uStack_162;
  undefined6 uStack_160;
  undefined8 uStack_15a;
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [112];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_60 = 0;
  uStack_88 = param_3[1];
  uStack_90 = *param_3;
  FUN_1002f17f4(auStack_110);
  FUN_1002f19b8(auStack_110,param_2,0x10);
  FUN_1002f19b8(auStack_110,param_3,0x10);
  FUN_1002f19b8(auStack_110,param_4,0x10);
  FUN_1002f19b8(auStack_110,param_5,param_6);
  FUN_1002f1acc(&local_80,auStack_110);
  FUN_1002f190c(&local_a0,0x44,&local_170);
  local_60 = CONCAT13(1,(undefined3)local_60);
  FUN_1002f190c(&local_a0,0x44,auStack_150);
  local_60 = CONCAT13(2,(undefined3)local_60);
  FUN_1002f190c(&local_a0,0x44,auStack_130);
  param_1[1] = CONCAT26(uStack_162,uStack_168);
  *param_1 = local_170;
  *(undefined8 *)((long)param_1 + 0x16) = uStack_15a;
  *(ulong *)((long)param_1 + 0xe) = CONCAT62(uStack_160,uStack_162);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

