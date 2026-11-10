// rea decompile_all
// name: FUN_1002e14e0
// address: 0x1002e14e0
// body: available
// range: 0x1002e14e0-0x1002e16a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e16a4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e14e0(undefined8 param_1,undefined8 *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  
  bVar6 = false;
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uVar7 = 0x1f;
  do {
    if (bVar6) {
      FUN_1002e2e94(&local_d0,&local_b0,&local_90,&local_d0,&local_b0,&local_90);
    }
    uVar1 = uVar7 + 0x20;
    uVar2 = param_3[2];
    uVar4 = param_3[3];
    uVar3 = *param_3;
    uVar5 = param_3[1];
    FUN_1002e3888((uVar4 >> (uVar1 & 0x3f) & 1) << 3 | (uVar2 >> (uVar1 & 0x3f) & 1) << 2 |
                  (uVar5 >> (uVar1 & 0x3f) & 1) << 1 | uVar3 >> (uVar1 & 0x3f) & 1,&DAT_100665438,
                  &local_130);
    if (bVar6) {
      FUN_1002e2434(&local_d0,&local_b0,&local_90,&local_d0,&local_b0,&local_90,1,&local_130,
                    &local_110,&local_f0);
    }
    else {
      uStack_c8 = uStack_128;
      local_d0 = local_130;
      uStack_b8 = uStack_118;
      uStack_c0 = uStack_120;
      uStack_a8 = uStack_108;
      local_b0 = local_110;
      uStack_98 = uStack_f8;
      uStack_a0 = uStack_100;
      uStack_88 = uStack_e8;
      local_90 = local_f0;
      uStack_78 = uStack_d8;
      uStack_80 = uStack_e0;
    }
    FUN_1002e3888((uVar4 >> (uVar7 & 0x3f) & 1) << 3 | (uVar2 >> (uVar7 & 0x3f) & 1) << 2 |
                  (uVar5 >> (uVar7 & 0x3f) & 1) << 1 | uVar3 >> (uVar7 & 0x3f) & 1,&DAT_100665078,
                  &local_130);
    bVar6 = true;
    FUN_1002e2434(&local_d0,&local_b0,&local_90,&local_d0,&local_b0,&local_90,1,&local_130,
                  &local_110,&local_f0);
    uVar7 = uVar7 - 1;
  } while (uVar7 < 0x20);
  param_2[1] = uStack_c8;
  *param_2 = local_d0;
  param_2[3] = uStack_b8;
  param_2[2] = uStack_c0;
  param_2[10] = uStack_a8;
  param_2[9] = local_b0;
  param_2[0xc] = uStack_98;
  param_2[0xb] = uStack_a0;
  param_2[0x13] = uStack_88;
  param_2[0x12] = local_90;
  param_2[0x15] = uStack_78;
  param_2[0x14] = uStack_80;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

