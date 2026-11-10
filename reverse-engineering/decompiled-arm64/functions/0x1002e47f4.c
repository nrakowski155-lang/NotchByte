// rea decompile_all
// name: FUN_1002e47f4
// address: 0x1002e47f4
// body: available
// range: 0x1002e47f4-0x1002e49e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e49e4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e47f4(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8)

{
  int iVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined1 auStack_2c50 [216];
  undefined1 auStack_2b78 [3672];
  undefined1 auStack_1d20 [3672];
  undefined1 auStack_ec8 [3672];
  long local_70;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002e49e8();
  FUN_1002e49e8(param_1,auStack_1d20,param_5);
  if (param_7 != 0) {
    FUN_1002e49e8(param_1,auStack_ec8,param_7);
  }
  uVar2 = param_1;
  FUN_1002d9da8();
  bVar3 = true;
  uVar5 = uVar2;
  do {
    iVar1 = (int)((uVar5 & 0xffffffff) / 5) * 5;
    iVar4 = (int)uVar5;
    if (bVar3) {
      if (iVar1 == iVar4) {
        FUN_1002e4a78(param_1,auStack_2c50,auStack_2b78,param_4,uVar5);
        FUN_1002e3fb8(param_2,auStack_2c50);
LAB_1002e4928:
        FUN_1002e4a78(param_1,auStack_2c50,auStack_1d20,param_6,uVar5);
        FUN_1002dbe60(param_1,param_2,param_2,auStack_2c50);
        if (param_7 != 0) {
          FUN_1002e4a78(param_1,auStack_2c50,auStack_ec8,param_8,uVar5);
          FUN_1002dbe60(param_1,param_2,param_2,auStack_2c50);
        }
        goto LAB_1002e4988;
      }
    }
    else {
      FUN_1002dc24c(param_1,param_2,param_2);
      if (iVar1 == iVar4) {
        FUN_1002e4a78(param_1,auStack_2c50,auStack_2b78,param_4,uVar5);
        FUN_1002dbe60(param_1,param_2,param_2,auStack_2c50);
        goto LAB_1002e4928;
      }
LAB_1002e4988:
      bVar3 = false;
    }
    uVar5 = (ulong)(iVar4 - 1U);
    if ((uint)uVar2 < iVar4 - 1U) {
      if (bVar3) {
        FUN_1002e4024(param_1,param_2);
      }
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
  } while( true );
}

