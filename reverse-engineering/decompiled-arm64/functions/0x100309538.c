// rea decompile_all
// name: FUN_100309538
// address: 0x100309538
// body: available
// range: 0x100309538-0x1003096a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003096a4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100309538(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auStack_34e [2];
  int local_34c [2];
  undefined8 auStack_344 [15];
  undefined1 auStack_2cc [12];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_298 [560];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_2b8 = param_5[1];
  local_2c0 = *param_5;
  uStack_2a8 = param_5[3];
  uStack_2b0 = param_5[2];
  FUN_100309130(local_34c,0x20,param_3,4);
  lVar2 = 0;
  lVar4 = 0;
  lVar5 = 0;
  lVar6 = 0;
  lVar7 = 0;
  do {
    uVar8 = *(undefined8 *)((long)auStack_344 + lVar2 + -8);
    lVar6 = lVar6 + (ulong)(0xf - (int)*(undefined8 *)((long)auStack_344 + lVar2));
    lVar7 = lVar7 + (ulong)(0xf - (int)((ulong)*(undefined8 *)((long)auStack_344 + lVar2) >> 0x20));
    lVar4 = lVar4 + (ulong)(0xf - (int)uVar8);
    lVar5 = lVar5 + (ulong)(0xf - (int)((ulong)uVar8 >> 0x20));
    lVar2 = lVar2 + 0x10;
  } while (lVar2 != 0x80);
  FUN_1003090f4(auStack_34e,2,(lVar4 + lVar6 + lVar5 + lVar7) * 0x10);
  FUN_100309130(auStack_2cc,3,auStack_34e,4);
  lVar2 = 0;
  puVar3 = auStack_298;
  do {
    FUN_1003081d8(param_5,lVar2);
    iVar1 = *(int *)((long)auStack_344 + lVar2 * 4 + -8);
    FUN_1003096a8(puVar3,param_2,iVar1,0xf - iVar1,param_4,param_5);
    lVar2 = lVar2 + 1;
    puVar3 = puVar3 + 0x10;
    param_2 = param_2 + 0x10;
  } while (lVar2 != 0x23);
  FUN_100308234(&local_2c0,1);
  FUN_1003081f8(&local_2c0,param_5);
  FUN_100309518(param_1,auStack_298,param_4,&local_2c0);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

