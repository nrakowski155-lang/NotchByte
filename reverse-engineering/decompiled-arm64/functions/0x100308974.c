// rea decompile_all
// name: FUN_100308974
// address: 0x100308974
// body: available
// range: 0x100308974-0x100308ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100308ad4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100308974(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_100308234(param_6,0);
  FUN_1003081e8(param_6,param_3);
  FUN_100309538(&local_90,param_2,param_4,param_5,param_6);
  puVar6 = (undefined8 *)(param_2 + 0x230);
  FUN_100308234(param_6,2);
  FUN_10030824c(param_6,param_3);
  lVar7 = 0;
  do {
    lVar1 = lVar7 + 1;
    FUN_100308244(param_6,lVar1);
    uVar5 = param_6;
    FUN_100308258(param_6);
    bVar4 = (1 << (ulong)((uint)lVar7 & 0x1f) & (uint)param_3) != 0;
    puVar2 = &local_90;
    puVar3 = puVar6;
    if (!bVar4) {
      puVar2 = puVar6;
      puVar3 = &local_90;
    }
    FUN_10030824c(param_6,(int)uVar5 - (uint)bVar4 >> 1);
    uStack_a8 = puVar3[1];
    local_b0 = *puVar3;
    uStack_98 = puVar2[1];
    local_a0 = *puVar2;
    FUN_100309270(&local_80,&local_b0,param_5,param_6);
    uStack_88 = uStack_78;
    local_90 = local_80;
    puVar6 = puVar6 + 2;
    lVar7 = lVar1;
  } while (lVar1 != 9);
  param_1[1] = uStack_78;
  *param_1 = local_80;
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

