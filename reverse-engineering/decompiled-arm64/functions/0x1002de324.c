// rea decompile_all
// name: FUN_1002de324
// address: 0x1002de324
// body: available
// range: 0x1002de324-0x1002de583 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002de580 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002de324(undefined8 param_1,long param_2,ulong *param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  unkbyte9 Var4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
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
  
  bVar3 = false;
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uVar6 = param_3[3];
  uVar1 = param_3[2];
  Var4 = *(unkbyte9 *)(param_3 + 1);
  uVar7 = 0xc3;
  uVar8 = *param_3;
  do {
    if (bVar3) {
      FUN_1002df510(&local_d0,&local_b0,&local_90,&local_d0,&local_b0,&local_90);
    }
    uVar5 = uVar7 - 0xa8;
    auVar9._0_8_ = -0x14 - uVar5;
    auVar9._8_8_ = -0xc - uVar5;
    auVar10[9] = (char)(uVar1 >> 8);
    auVar10._0_9_ = Var4;
    auVar10[10] = (char)(uVar1 >> 0x10);
    auVar10[0xb] = (char)(uVar1 >> 0x18);
    auVar10[0xc] = (char)(uVar1 >> 0x20);
    auVar10[0xd] = (char)(uVar1 >> 0x28);
    auVar10[0xe] = (char)(uVar1 >> 0x30);
    auVar10[0xf] = (char)(uVar1 >> 0x38);
    auVar10 = NEON_ushl(auVar10,auVar9,8);
    auVar2._8_8_ = 2;
    auVar2._0_8_ = 1;
    auVar10 = NEON_ushl(auVar10,auVar2,8);
    FUN_1002dfa68((ulong)(auVar10[8] & 4) |
                  (uVar6 >> (uVar7 - 0xa4 & 0x3f) & 1) << 3 | (ulong)(auVar10[0] & 2) |
                  uVar8 >> (uVar7 - 0x8c & 0x3f) & 1,0x10,&DAT_10063f1c0,&local_130);
    if (bVar3) {
      FUN_1002dee08(&local_d0,&local_b0,&local_90,&local_d0,&local_b0,&local_90,1,&local_130,
                    &local_110,&local_f0);
    }
    else {
      uStack_a8 = uStack_108;
      local_b0 = local_110;
      uStack_98 = uStack_f8;
      uStack_a0 = uStack_100;
      uStack_88 = uStack_e8;
      local_90 = local_f0;
      uStack_78 = uStack_d8;
      uStack_80 = uStack_e0;
      uStack_c8 = uStack_128;
      local_d0 = local_130;
      uStack_b8 = uStack_118;
      uStack_c0 = uStack_120;
    }
    FUN_1002dfa68((*(ulong *)((long)param_3 + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) &
                  1) << 3 | (*(ulong *)((long)param_3 + (uVar7 - 0x38 >> 3 & 0x1ffffffffffffff8)) >>
                             (uVar7 - 0x38 & 0x3f) & 1) << 2 |
                  (*(ulong *)((long)param_3 + (uVar7 - 0x70 >> 3 & 0x1ffffffffffffff8)) >>
                   (uVar7 - 0x70 & 0x3f) & 1) << 1 | uVar8 >> (uVar5 & 0x3f) & 1,0x10,&DAT_10063ebc0
                  ,&local_130);
    bVar3 = true;
    FUN_1002dee08(&local_d0,&local_b0,&local_90,&local_d0,&local_b0,&local_90,1,&local_130,
                  &local_110,&local_f0);
    uVar5 = uVar7 - 0xa9;
    uVar7 = uVar7 - 1;
  } while (uVar5 < 0x1c);
  FUN_1002ded78(param_2,&local_d0);
  FUN_1002ded78(param_2 + 0x48,&local_b0);
  FUN_1002ded78(param_2 + 0x90,&local_90);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

