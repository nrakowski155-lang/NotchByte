// rea decompile_all
// name: FUN_1002b23f4
// address: 0x1002b23f4
// body: available
// range: 0x1002b23f4-0x1002b25cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b25cc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b23f4(long param_1,void *param_2,size_t *param_3,ulong param_4,long param_5,
                  long param_6)

{
  undefined *puVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined1 auStack_518 [120];
  undefined1 auStack_4a0 [160];
  undefined1 auStack_400 [160];
  undefined1 auStack_360 [160];
  undefined1 auStack_2c0 [160];
  undefined1 auStack_220 [160];
  undefined1 auStack_180 [64];
  undefined1 auStack_140 [216];
  undefined1 auStack_68 [32];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_6 == 0x20) && (*(int *)(param_1 + 0xc4) == 1)) {
    puVar3 = auStack_220;
    FUN_1002ae1e4(puVar3,param_5);
    if ((int)puVar3 != 0) {
      puVar1 = &DAT_1006372c0;
      if (*(int *)(param_1 + 0xc0) != 0) {
        puVar1 = &DAT_100636f00;
      }
      FUN_1002aed80(auStack_2c0,param_1 + 0x40,puVar1);
      FUN_1002aeab4(auStack_360,auStack_2c0);
      FUN_1002aec94(auStack_400,auStack_220,auStack_360);
      FUN_1002aeb54(auStack_4a0,auStack_400);
      FUN_1002af6a0(auStack_518,param_1,auStack_4a0);
      FUN_1002adf40(auStack_68,auStack_518);
      FUN_1002f1c30(auStack_140);
      if (*(int *)(param_1 + 0xc0) == 0) {
        FUN_1002b25d0(auStack_140,*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xa8));
        FUN_1002b25d0(auStack_140,*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8));
        FUN_1002b25d0(auStack_140,param_1 + 0x20,0x20);
      }
      else {
        FUN_1002b25d0(auStack_140,*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8));
        FUN_1002b25d0(auStack_140,*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xa8));
        FUN_1002b25d0(auStack_140,param_5,0x20);
        param_5 = param_1 + 0x20;
      }
      FUN_1002b25d0(auStack_140,param_5,0x20);
      FUN_1002b25d0(auStack_140,auStack_68,0x20);
      FUN_1002b25d0(auStack_140,param_1 + 0x60,0x40);
      FUN_1002f1f50(auStack_180,auStack_140);
      sVar2 = param_4;
      if (0x3f < param_4) {
        sVar2 = 0x40;
      }
      if (param_4 != 0) {
        _memcpy(param_2,auStack_180,sVar2);
      }
      *param_3 = sVar2;
      *(undefined4 *)(param_1 + 0xc4) = 2;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

