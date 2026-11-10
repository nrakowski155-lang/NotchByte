// rea decompile_all
// name: FUN_100308590
// address: 0x100308590
// body: available
// range: 0x100308590-0x100308753 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100308750 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100308590(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0 [29];
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  uint local_a8 [14];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_100309130(local_a8,0xe,param_3,0xc);
  lVar8 = 0;
  puVar9 = (undefined8 *)(param_2 + 0x10);
  do {
    FUN_100308244(param_5,0);
    FUN_10030824c(param_5,local_a8[lVar8] + (int)lVar8 * 0x1000);
    FUN_100309194(&local_1d0,param_2 + lVar8 * 0xd0,param_4,param_5);
    lVar7 = 0;
    puVar10 = puVar9;
    do {
      lVar1 = lVar7 + 1;
      FUN_100308244(param_5,lVar1);
      uVar3 = local_a8[lVar8];
      puVar6 = param_5;
      FUN_100308258(param_5);
      bVar5 = (uVar3 & 1 << (ulong)((uint)lVar7 & 0x1f)) != 0;
      puVar2 = &local_1d0;
      puVar4 = puVar10;
      if (!bVar5) {
        puVar2 = puVar10;
        puVar4 = &local_1d0;
      }
      FUN_10030824c(param_5,(int)puVar6 - (uint)bVar5 >> 1);
      uStack_c8 = puVar4[1];
      local_1b0[0x1c] = *puVar4;
      uStack_b8 = puVar2[1];
      local_c0 = *puVar2;
      FUN_100309270(&local_1c0,local_1b0 + 0x1c,param_4,param_5);
      uStack_1c8 = uStack_1b8;
      local_1d0 = local_1c0;
      puVar10 = puVar10 + 2;
      lVar7 = lVar1;
    } while (lVar1 != 0xc);
    local_1b0[lVar8 * 2 + 1] = uStack_1b8;
    local_1b0[lVar8 * 2] = local_1c0;
    lVar8 = lVar8 + 1;
    puVar9 = puVar9 + 0x1a;
  } while (lVar8 != 0xe);
  uStack_1c8 = param_5[1];
  local_1d0 = *param_5;
  uStack_1b8 = param_5[3];
  local_1c0 = param_5[2];
  FUN_100308234(&local_1d0,4);
  FUN_1003081f8(&local_1d0,param_5);
  FUN_100309528(param_1,local_1b0,param_4,&local_1d0);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

