// rea decompile_all
// name: FUN_1002ae1e4
// address: 0x1002ae1e4
// body: available
// range: 0x1002ae1e4-0x1002ae597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ae594 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ae1e4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 auStack_150 [40];
  undefined1 auStack_128 [40];
  undefined1 auStack_100 [40];
  undefined1 auStack_d8 [40];
  undefined1 auStack_b0 [40];
  byte local_88 [40];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_58 = param_2[1];
  local_60 = *param_2;
  uStack_50 = param_2[2];
  uStack_48 = param_2[3] & 0x7fffffffffffffff;
  FUN_1002aef64(param_1 + 0x28,&local_60);
  puVar3 = (undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *puVar3 = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *puVar3 = 1;
  FUN_1002ae598(auStack_128,param_1 + 0x28);
  FUN_1002b1b0c(auStack_150,auStack_128,&DAT_100636a48);
  FUN_1002ae77c(auStack_100,auStack_128,puVar3);
  FUN_1002ae840(auStack_d8,auStack_100);
  FUN_1002ae900(auStack_100,auStack_150,puVar3);
  FUN_1002b1b0c(auStack_128,auStack_d8,auStack_100);
  FUN_1002ae598(&local_60,auStack_128);
  FUN_1002ae598(local_88,&local_60);
  FUN_1002ae598(local_88,local_88);
  FUN_1002b1b0c(local_88,auStack_128,local_88);
  FUN_1002b1b0c(&local_60,&local_60,local_88);
  FUN_1002ae598(&local_60,&local_60);
  FUN_1002b1b0c(&local_60,local_88,&local_60);
  FUN_1002ae598(local_88,&local_60);
  iVar2 = 4;
  do {
    FUN_1002ae598(local_88,local_88);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1002b1b0c(&local_60,local_88,&local_60);
  FUN_1002ae598(local_88,&local_60);
  iVar2 = 9;
  do {
    FUN_1002ae598(local_88,local_88);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1002b1b0c(local_88,local_88,&local_60);
  FUN_1002ae598(auStack_b0,local_88);
  iVar2 = 0x13;
  do {
    FUN_1002ae598(auStack_b0,auStack_b0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1002b1b0c(local_88,auStack_b0,local_88);
  FUN_1002ae598(local_88,local_88);
  iVar2 = 9;
  do {
    FUN_1002ae598(local_88,local_88);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1002b1b0c(&local_60,local_88,&local_60);
  FUN_1002ae598(local_88,&local_60);
  iVar2 = 0x31;
  do {
    FUN_1002ae598(local_88,local_88);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1002b1b0c(local_88,local_88,&local_60);
  FUN_1002ae598(auStack_b0,local_88);
  iVar2 = 99;
  do {
    FUN_1002ae598(auStack_b0,auStack_b0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1002b1b0c(local_88,auStack_b0,local_88);
  FUN_1002ae598(local_88,local_88);
  iVar2 = 0x31;
  do {
    FUN_1002ae598(local_88,local_88);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1002b1b0c(&local_60,local_88,&local_60);
  FUN_1002ae598(&local_60,&local_60);
  FUN_1002ae598(&local_60,&local_60);
  FUN_1002b1b0c(param_1,&local_60,auStack_128);
  FUN_1002b1b0c(param_1,param_1,auStack_d8);
  FUN_1002ae598(auStack_150,param_1);
  FUN_1002b1b0c(auStack_150,auStack_150,auStack_100);
  FUN_1002ae77c(&local_60,auStack_150,auStack_d8);
  iVar2 = (int)&local_60;
  FUN_1002ae9a8();
  if (iVar2 != 0) {
    FUN_1002ae900(&local_60,auStack_150,auStack_d8);
    iVar2 = (int)&local_60;
    FUN_1002ae9a8();
    if (iVar2 != 0) {
      uVar1 = 0;
      goto LAB_1002ae568;
    }
    FUN_1002b1b0c(param_1,param_1,&DAT_100636a70);
  }
  FUN_1002adff8(local_88,param_1);
  if ((local_88[0] & 1) != *(byte *)((long)param_2 + 0x1f) >> 7) {
    FUN_1002aea20(local_88,param_1);
    FUN_1002ae840(param_1,local_88);
  }
  FUN_1002b1b0c(param_1 + 0x78,param_1,param_1 + 0x28);
  uVar1 = 1;
LAB_1002ae568:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}

