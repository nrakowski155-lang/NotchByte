// rea decompile_all
// name: FUN_1002de584
// address: 0x1002de584
// body: available
// range: 0x1002de584-0x1002de947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002de944 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002de584(undefined8 param_1,long param_2,ulong *param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 *puVar9;
  long local_7a0;
  long local_798;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 auStack_6d0 [204];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002df8e4(auStack_6d0,param_4);
  uStack_728 = 0;
  local_730 = 0;
  uStack_718 = 0;
  uStack_720 = 0;
  uStack_708 = 0;
  local_710 = 0;
  uStack_6f8 = 0;
  uStack_700 = 0;
  uStack_6e8 = 0;
  local_6f0 = 0;
  uStack_6d8 = 0;
  uStack_6e0 = 0;
  puVar9 = &local_750;
  bVar2 = true;
  uVar4 = 0xdc;
  do {
    if (!bVar2) {
      FUN_1002df510(&local_730,&local_710,&local_6f0,&local_730,&local_710,&local_6f0);
    }
    if (uVar4 < 0x1c) {
      uVar5 = param_3[2];
      auVar7._0_8_ = -0x14 - uVar4;
      auVar7._8_8_ = -0xc - uVar4;
      auVar8[9] = (char)(uVar5 >> 8);
      auVar8._0_9_ = *(unkbyte9 *)(param_3 + 1);
      auVar8[10] = (char)(uVar5 >> 0x10);
      auVar8[0xb] = (char)(uVar5 >> 0x18);
      auVar8[0xc] = (char)(uVar5 >> 0x20);
      auVar8[0xd] = (char)(uVar5 >> 0x28);
      auVar8[0xe] = (char)(uVar5 >> 0x30);
      auVar8[0xf] = (char)(uVar5 >> 0x38);
      auVar8 = NEON_ushl(auVar8,auVar7,8);
      auVar3._8_8_ = 2;
      auVar3._0_8_ = 1;
      auVar8 = NEON_ushl(auVar8,auVar3,8);
      uVar5 = *param_3;
      lVar1 = ((ulong)(auVar8[8] & 4) |
              (param_3[3] >> (uVar4 + 4 & 0x3f) & 1) << 3 | (ulong)(auVar8[0] & 2) |
              uVar5 >> (uVar4 + 0x1c & 0x3f) & 1) * 0x60;
      FUN_1002dee08(&local_730,&local_710,&local_6f0,&local_730,&local_710,&local_6f0,1,
                    &DAT_10063f1c0 + lVar1,&UNK_10063f1e0 + lVar1,&UNK_10063f200 + lVar1,param_2,
                    puVar9);
      if (bVar2) {
        FUN_10032e3b8();
        goto LAB_1002de944;
      }
      lVar1 = ((*(ulong *)((long)param_3 + (uVar4 + 0xa8 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar4 + 0xa8 & 0x3f) & 1) << 3 |
               (*(ulong *)((long)param_3 + (uVar4 + 0x70 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar4 + 0x70 & 0x3f) & 1) << 2 |
               (*(ulong *)((long)param_3 + (uVar4 + 0x38 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar4 + 0x38 & 0x3f) & 1) << 1 | uVar5 >> (uVar4 & 0x3f) & 1) * 0x60;
      FUN_1002dee08(&local_730,&local_710,&local_6f0,&local_730,&local_710,&local_6f0,1,
                    &DAT_10063ebc0 + lVar1,&UNK_10063ebe0 + lVar1,&UNK_10063ec00 + lVar1);
    }
    if (((uint)uVar4 & 0xff) * -0x33333333 < 0x33333334) {
      if (uVar4 == 0xdc) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(ulong *)(param_5 + (uVar4 + 4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 + 4 & 0x3f) &
                1;
      }
      uVar6 = uVar4 - 1;
      if (uVar6 < 0xe0) {
        uVar6 = *(ulong *)(param_5 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1;
      }
      else {
        uVar6 = 0;
      }
      FUN_1002e5044(&local_798,&local_7a0,
                    uVar6 | uVar5 << 5 |
                            (*(ulong *)(param_5 + (uVar4 + 3 >> 3 & 0x1ffffffffffffff8)) >>
                             (uVar4 + 3 & 0x3f) & 1) << 4 |
                            (*(ulong *)(param_5 + (uVar4 + 2 >> 3 & 0x1ffffffffffffff8)) >>
                             (uVar4 + 2 & 0x3f) & 1) << 3 |
                            (*(ulong *)(param_5 + (uVar4 + 1 >> 3 & 0x1ffffffffffffff8)) >>
                             (uVar4 + 1 & 0x3f) & 1) << 2 |
                            (*(ulong *)(param_5 + (uVar4 >> 3 & 0x1ffffffffffffff8)) >>
                             (uVar4 & 0x3f) & 1) << 1);
      local_770 = auStack_6d0[local_7a0 * 0xc + 4];
      uStack_768 = auStack_6d0[local_7a0 * 0xc + 5];
      uStack_758 = auStack_6d0[local_7a0 * 0xc + 7];
      uStack_760 = auStack_6d0[local_7a0 * 0xc + 6];
      local_750 = auStack_6d0[local_7a0 * 0xc + 8];
      uStack_748 = auStack_6d0[local_7a0 * 0xc + 9];
      uStack_738 = auStack_6d0[local_7a0 * 0xc + 0xb];
      uStack_740 = auStack_6d0[local_7a0 * 0xc + 10];
      local_790 = auStack_6d0[local_7a0 * 0xc];
      uStack_788 = auStack_6d0[local_7a0 * 0xc + 1];
      uStack_778 = auStack_6d0[local_7a0 * 0xc + 3];
      uStack_780 = auStack_6d0[local_7a0 * 0xc + 2];
      if (local_798 != 0) {
        FUN_1002dfacc(&local_770,&local_770);
      }
      if (bVar2) {
        uStack_708 = uStack_768;
        local_710 = local_770;
        uStack_6f8 = uStack_758;
        uStack_700 = uStack_760;
        uStack_6e8 = uStack_748;
        local_6f0 = local_750;
        uStack_6d8 = uStack_738;
        uStack_6e0 = uStack_740;
        uStack_728 = uStack_788;
        local_730 = local_790;
        uStack_718 = uStack_778;
        uStack_720 = uStack_780;
      }
      else {
        FUN_1002dee08(&local_730,&local_710,&local_6f0,&local_730,&local_710,&local_6f0,0,&local_790
                      ,&local_770,puVar9);
      }
      bVar2 = false;
    }
    uVar4 = uVar4 - 1;
  } while (uVar4 < 0xdd);
  FUN_1002ded78(param_2,&local_730);
  FUN_1002ded78(param_2 + 0x48,&local_710);
  FUN_1002ded78(param_2 + 0x90,&local_6f0);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
LAB_1002de944:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

