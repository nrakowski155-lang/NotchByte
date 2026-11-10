// rea decompile_all
// name: FUN_100309850
// address: 0x100309850
// body: available
// range: 0x100309850-0x1003099b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003099b4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100309850(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_122 [2];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_f4 [16];
  undefined8 local_e4 [16];
  undefined1 auStack_64 [12];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_100309130(local_e4,0x20,param_2,4);
  lVar1 = 0;
  lVar2 = 0;
  lVar3 = 0;
  lVar4 = 0;
  lVar5 = 0;
  do {
    uVar6 = *(undefined8 *)((long)local_e4 + lVar1 + 8);
    lVar4 = lVar4 + (ulong)(0xf - (int)uVar6);
    lVar5 = lVar5 + (ulong)(0xf - (int)((ulong)uVar6 >> 0x20));
    lVar2 = lVar2 + (ulong)(0xf - (int)*(undefined8 *)((long)local_e4 + lVar1));
    lVar3 = lVar3 + (ulong)(0xf - (int)((ulong)*(undefined8 *)((long)local_e4 + lVar1) >> 0x20));
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 0x80);
  FUN_1003090f4(auStack_122,2,(lVar2 + lVar4 + lVar3 + lVar5) * 0x10);
  FUN_100309130(auStack_64,3,auStack_122,4);
  uStack_118 = param_5[1];
  local_120 = *param_5;
  uStack_108 = param_5[3];
  uStack_110 = param_5[2];
  FUN_100308234(&local_120,5);
  FUN_1003081f8(&local_120,param_5);
  lVar1 = 0;
  do {
    FUN_1003081d8(&local_120,lVar1);
    FUN_1003093c0(auStack_f4,param_4,param_3,&local_120);
    FUN_1003081d8(param_5,lVar1);
    FUN_1003096a8(param_1,auStack_f4,0,*(undefined4 *)((long)local_e4 + lVar1 * 4),param_4,param_5);
    lVar1 = lVar1 + 1;
    param_1 = param_1 + 0x10;
  } while (lVar1 != 0x23);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

