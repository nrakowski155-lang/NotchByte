// rea decompile_all
// name: FUN_1002e0820
// address: 0x1002e0820
// body: available
// range: 0x1002e0820-0x1002e0b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e0b34 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e0820(long param_1,undefined8 param_2,undefined8 *param_3,ulong *param_4)

{
  ushort uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined1 auStack_740 [32];
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined1 local_6d0 [32];
  ulong local_6b0;
  ulong uStack_6a8;
  ulong uStack_6a0;
  undefined8 uStack_698;
  undefined1 local_690;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [96];
  undefined1 auStack_5c0 [96];
  undefined1 auStack_560 [96];
  undefined1 auStack_500 [96];
  undefined1 auStack_4a0 [96];
  undefined1 auStack_440 [96];
  undefined1 auStack_3e0 [96];
  undefined1 auStack_380 [96];
  undefined1 auStack_320 [96];
  undefined1 auStack_2c0 [96];
  undefined1 auStack_260 [96];
  undefined1 auStack_200 [96];
  undefined1 auStack_1a0 [96];
  undefined1 auStack_140 [96];
  undefined1 auStack_e0 [136];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_3 == (undefined8 *)0x0) {
    FUN_10032e570();
LAB_1002e0b2c:
    FUN_10032e548();
  }
  else {
    if (param_4 == (ulong *)0x0) goto LAB_1002e0b2c;
    if (*(int *)(param_1 + 0x148) == 4) {
      uStack_6a8 = param_4[1];
      local_6b0 = *param_4;
      uStack_698 = param_4[3];
      uStack_6a0 = param_4[2];
      local_690 = 0;
      uStack_678 = param_3[1];
      local_680 = *param_3;
      uStack_668 = param_3[3];
      uStack_670 = param_3[2];
      uStack_658 = param_3[10];
      local_660 = param_3[9];
      uStack_648 = param_3[0xc];
      uStack_650 = param_3[0xb];
      uStack_638 = param_3[0x13];
      local_640 = param_3[0x12];
      uStack_628 = param_3[0x15];
      uStack_630 = param_3[0x14];
      FUN_1002eacc0(auStack_620,&local_680);
      FUN_1002eaea0(auStack_5c0,auStack_620,&local_680);
      FUN_1002eacc0(auStack_560,auStack_620);
      FUN_1002eacc0(auStack_4a0,auStack_5c0);
      FUN_1002eacc0(auStack_3e0,auStack_560);
      FUN_1002eacc0(auStack_260,auStack_4a0);
      FUN_1002eaea0(auStack_500,auStack_560,&local_680);
      FUN_1002eaea0(auStack_440,auStack_4a0,&local_680);
      FUN_1002eaea0(auStack_380,auStack_3e0,&local_680);
      FUN_1002eaea0(auStack_200,auStack_260,&local_680);
      FUN_1002eacc0(auStack_1a0,auStack_440);
      FUN_1002eacc0(auStack_320,auStack_500);
      FUN_1002eaea0(auStack_140,auStack_1a0,&local_680);
      FUN_1002eaea0(auStack_2c0,auStack_320,&local_680);
      FUN_1002eacc0(auStack_e0,auStack_3e0);
      FUN_1002eb9d0(param_2,&local_680,(uint)(uStack_698._7_1_ >> 6) - (uint)(uStack_698._7_1_ >> 7)
                   );
      uVar4 = 0xff;
      do {
        if (uVar4 != 0xff) {
          uVar1 = *(ushort *)((long)&local_6b0 + (uVar4 - 1 >> 3)) >> (uVar4 - 1 & 7);
          uVar3 = (ulong)uVar1 & 0x3f;
          uVar5 = (ulong)(uVar1 >> 5) & 1;
          uVar6 = -(uVar3 >> 5);
          uVar3 = (int)uVar5 - 1 & uVar3 | (uVar3 ^ 0x3f) & uVar6;
          FUN_1002eb9d0(auStack_740,&local_680,(int)uVar3 - (int)(uVar3 >> 1));
          FUN_1002ea7e0(local_6d0,&local_720);
          lVar2 = uVar5 - 1;
          bVar7 = (byte)uVar6;
          bVar8 = (byte)(uVar6 >> 8);
          bVar9 = (byte)(uVar6 >> 0x10);
          bVar10 = (byte)(uVar6 >> 0x18);
          bVar11 = (byte)(uVar6 >> 0x20);
          bVar12 = (byte)(uVar6 >> 0x28);
          bVar13 = (byte)(uVar6 >> 0x30);
          bVar14 = (byte)(uVar6 >> 0x38);
          bVar15 = (byte)lVar2;
          bVar16 = (byte)((ulong)lVar2 >> 8);
          bVar17 = (byte)((ulong)lVar2 >> 0x10);
          bVar18 = (byte)((ulong)lVar2 >> 0x18);
          bVar19 = (byte)((ulong)lVar2 >> 0x20);
          bVar20 = (byte)((ulong)lVar2 >> 0x28);
          bVar21 = (byte)((ulong)lVar2 >> 0x30);
          bVar22 = (byte)((ulong)lVar2 >> 0x38);
          local_720 = CONCAT17(bVar22 & (byte)((ulong)local_720 >> 0x38) ^
                               SUB81(local_6d0._0_8_,7) & bVar14,
                               CONCAT16(bVar21 & (byte)((ulong)local_720 >> 0x30) ^
                                        SUB81(local_6d0._0_8_,6) & bVar13,
                                        CONCAT15(bVar20 & (byte)((ulong)local_720 >> 0x28) ^
                                                 SUB81(local_6d0._0_8_,5) & bVar12,
                                                 CONCAT14(bVar19 & (byte)((ulong)local_720 >> 0x20)
                                                          ^ SUB81(local_6d0._0_8_,4) & bVar11,
                                                          CONCAT13(bVar18 & (byte)((ulong)local_720
                                                                                  >> 0x18) ^
                                                                   SUB81(local_6d0._0_8_,3) & bVar10
                                                                   ,CONCAT12(bVar17 & (byte)((ulong)
                                                  local_720 >> 0x10) ^
                                                  SUB81(local_6d0._0_8_,2) & bVar9,
                                                  CONCAT11(bVar16 & (byte)((ulong)local_720 >> 8) ^
                                                           SUB81(local_6d0._0_8_,1) & bVar8,
                                                           bVar15 & (byte)local_720 ^
                                                           (byte)local_6d0._0_8_ & bVar7)))))));
          uStack_718 = CONCAT17(bVar22 & (byte)((ulong)uStack_718 >> 0x38) ^
                                SUB81(local_6d0._8_8_,7) & bVar14,
                                CONCAT16(bVar21 & (byte)((ulong)uStack_718 >> 0x30) ^
                                         SUB81(local_6d0._8_8_,6) & bVar13,
                                         CONCAT15(bVar20 & (byte)((ulong)uStack_718 >> 0x28) ^
                                                  SUB81(local_6d0._8_8_,5) & bVar12,
                                                  CONCAT14(bVar19 & (byte)((ulong)uStack_718 >> 0x20
                                                                          ) ^
                                                           SUB81(local_6d0._8_8_,4) & bVar11,
                                                           CONCAT13(bVar18 & (byte)((ulong)
                                                  uStack_718 >> 0x18) ^
                                                  SUB81(local_6d0._8_8_,3) & bVar10,
                                                  CONCAT12(bVar17 & (byte)((ulong)uStack_718 >> 0x10
                                                                          ) ^
                                                           SUB81(local_6d0._8_8_,2) & bVar9,
                                                           CONCAT11(bVar16 & (byte)((ulong)
                                                  uStack_718 >> 8) ^
                                                  SUB81(local_6d0._8_8_,1) & bVar8,
                                                  bVar15 & (byte)uStack_718 ^
                                                  (byte)local_6d0._8_8_ & bVar7)))))));
          uStack_710 = CONCAT17((byte)((ulong)uStack_710 >> 0x38) & bVar22 ^
                                SUB81(local_6d0._16_8_,7) & bVar14,
                                CONCAT16((byte)((ulong)uStack_710 >> 0x30) & bVar21 ^
                                         SUB81(local_6d0._16_8_,6) & bVar13,
                                         CONCAT15((byte)((ulong)uStack_710 >> 0x28) & bVar20 ^
                                                  SUB81(local_6d0._16_8_,5) & bVar12,
                                                  CONCAT14((byte)((ulong)uStack_710 >> 0x20) &
                                                           bVar19 ^ SUB81(local_6d0._16_8_,4) &
                                                                    bVar11,
                                                           CONCAT13((byte)((ulong)uStack_710 >> 0x18
                                                                          ) & bVar18 ^
                                                                    SUB81(local_6d0._16_8_,3) &
                                                                    bVar10,CONCAT12((byte)((ulong)
                                                  uStack_710 >> 0x10) & bVar17 ^
                                                  SUB81(local_6d0._16_8_,2) & bVar9,
                                                  CONCAT11((byte)((ulong)uStack_710 >> 8) & bVar16 ^
                                                           SUB81(local_6d0._16_8_,1) & bVar8,
                                                           (byte)uStack_710 & bVar15 ^
                                                           (byte)local_6d0._16_8_ & bVar7)))))));
          uStack_708 = CONCAT17((byte)((ulong)uStack_708 >> 0x38) & bVar22 ^
                                SUB81(local_6d0._24_8_,7) & bVar14,
                                CONCAT16((byte)((ulong)uStack_708 >> 0x30) & bVar21 ^
                                         SUB81(local_6d0._24_8_,6) & bVar13,
                                         CONCAT15((byte)((ulong)uStack_708 >> 0x28) & bVar20 ^
                                                  SUB81(local_6d0._24_8_,5) & bVar12,
                                                  CONCAT14((byte)((ulong)uStack_708 >> 0x20) &
                                                           bVar19 ^ SUB81(local_6d0._24_8_,4) &
                                                                    bVar11,
                                                           CONCAT13((byte)((ulong)uStack_708 >> 0x18
                                                                          ) & bVar18 ^
                                                                    SUB81(local_6d0._24_8_,3) &
                                                                    bVar10,CONCAT12((byte)((ulong)
                                                  uStack_708 >> 0x10) & bVar17 ^
                                                  SUB81(local_6d0._24_8_,2) & bVar9,
                                                  CONCAT11((byte)((ulong)uStack_708 >> 8) & bVar16 ^
                                                           SUB81(local_6d0._24_8_,1) & bVar8,
                                                           (byte)uStack_708 & bVar15 ^
                                                           (byte)local_6d0._24_8_ & bVar7)))))));
          FUN_1002eaea0(param_2,param_2,auStack_740);
        }
        uVar4 = uVar4 - 5;
        FUN_1002eacc0(param_2,param_2);
        FUN_1002eacc0(param_2,param_2);
        FUN_1002eacc0(param_2,param_2);
        FUN_1002eacc0(param_2,param_2);
        FUN_1002eacc0(param_2,param_2);
      } while (4 < uVar4);
      uVar4 = (local_6b0 & 0x1f) << 1;
      uVar3 = local_6b0 >> 4 & 1;
      uVar5 = -((local_6b0 & 0x1f) >> 4);
      uVar4 = (int)uVar3 - 1 & uVar4 | (uVar4 ^ 0x3f) & uVar5;
      FUN_1002eb9d0(auStack_740,&local_680,(int)uVar4 - (int)(uVar4 >> 1));
      FUN_1002ea7e0(local_6d0,&local_720);
      lVar2 = uVar3 - 1;
      bVar7 = (byte)uVar5;
      bVar8 = (byte)(uVar5 >> 8);
      bVar9 = (byte)(uVar5 >> 0x10);
      bVar10 = (byte)(uVar5 >> 0x18);
      bVar11 = (byte)(uVar5 >> 0x20);
      bVar12 = (byte)(uVar5 >> 0x28);
      bVar13 = (byte)(uVar5 >> 0x30);
      bVar14 = (byte)(uVar5 >> 0x38);
      bVar15 = (byte)lVar2;
      bVar16 = (byte)((ulong)lVar2 >> 8);
      bVar17 = (byte)((ulong)lVar2 >> 0x10);
      bVar18 = (byte)((ulong)lVar2 >> 0x18);
      bVar19 = (byte)((ulong)lVar2 >> 0x20);
      bVar20 = (byte)((ulong)lVar2 >> 0x28);
      bVar21 = (byte)((ulong)lVar2 >> 0x30);
      bVar22 = (byte)((ulong)lVar2 >> 0x38);
      local_720 = CONCAT17(bVar22 & (byte)((ulong)local_720 >> 0x38) ^
                           SUB81(local_6d0._0_8_,7) & bVar14,
                           CONCAT16(bVar21 & (byte)((ulong)local_720 >> 0x30) ^
                                    SUB81(local_6d0._0_8_,6) & bVar13,
                                    CONCAT15(bVar20 & (byte)((ulong)local_720 >> 0x28) ^
                                             SUB81(local_6d0._0_8_,5) & bVar12,
                                             CONCAT14(bVar19 & (byte)((ulong)local_720 >> 0x20) ^
                                                      SUB81(local_6d0._0_8_,4) & bVar11,
                                                      CONCAT13(bVar18 & (byte)((ulong)local_720 >>
                                                                              0x18) ^
                                                               SUB81(local_6d0._0_8_,3) & bVar10,
                                                               CONCAT12(bVar17 & (byte)((ulong)
                                                  local_720 >> 0x10) ^
                                                  SUB81(local_6d0._0_8_,2) & bVar9,
                                                  CONCAT11(bVar16 & (byte)((ulong)local_720 >> 8) ^
                                                           SUB81(local_6d0._0_8_,1) & bVar8,
                                                           bVar15 & (byte)local_720 ^
                                                           (byte)local_6d0._0_8_ & bVar7)))))));
      uStack_718 = CONCAT17(bVar22 & (byte)((ulong)uStack_718 >> 0x38) ^
                            SUB81(local_6d0._8_8_,7) & bVar14,
                            CONCAT16(bVar21 & (byte)((ulong)uStack_718 >> 0x30) ^
                                     SUB81(local_6d0._8_8_,6) & bVar13,
                                     CONCAT15(bVar20 & (byte)((ulong)uStack_718 >> 0x28) ^
                                              SUB81(local_6d0._8_8_,5) & bVar12,
                                              CONCAT14(bVar19 & (byte)((ulong)uStack_718 >> 0x20) ^
                                                       SUB81(local_6d0._8_8_,4) & bVar11,
                                                       CONCAT13(bVar18 & (byte)((ulong)uStack_718 >>
                                                                               0x18) ^
                                                                SUB81(local_6d0._8_8_,3) & bVar10,
                                                                CONCAT12(bVar17 & (byte)((ulong)
                                                  uStack_718 >> 0x10) ^
                                                  SUB81(local_6d0._8_8_,2) & bVar9,
                                                  CONCAT11(bVar16 & (byte)((ulong)uStack_718 >> 8) ^
                                                           SUB81(local_6d0._8_8_,1) & bVar8,
                                                           bVar15 & (byte)uStack_718 ^
                                                           (byte)local_6d0._8_8_ & bVar7)))))));
      uStack_710 = CONCAT17((byte)((ulong)uStack_710 >> 0x38) & bVar22 ^
                            SUB81(local_6d0._16_8_,7) & bVar14,
                            CONCAT16((byte)((ulong)uStack_710 >> 0x30) & bVar21 ^
                                     SUB81(local_6d0._16_8_,6) & bVar13,
                                     CONCAT15((byte)((ulong)uStack_710 >> 0x28) & bVar20 ^
                                              SUB81(local_6d0._16_8_,5) & bVar12,
                                              CONCAT14((byte)((ulong)uStack_710 >> 0x20) & bVar19 ^
                                                       SUB81(local_6d0._16_8_,4) & bVar11,
                                                       CONCAT13((byte)((ulong)uStack_710 >> 0x18) &
                                                                bVar18 ^ SUB81(local_6d0._16_8_,3) &
                                                                         bVar10,
                                                                CONCAT12((byte)((ulong)uStack_710 >>
                                                                               0x10) & bVar17 ^
                                                                         SUB81(local_6d0._16_8_,2) &
                                                                         bVar9,CONCAT11((byte)((
                                                  ulong)uStack_710 >> 8) & bVar16 ^
                                                  SUB81(local_6d0._16_8_,1) & bVar8,
                                                  (byte)uStack_710 & bVar15 ^
                                                  (byte)local_6d0._16_8_ & bVar7)))))));
      uStack_708 = CONCAT17((byte)((ulong)uStack_708 >> 0x38) & bVar22 ^
                            SUB81(local_6d0._24_8_,7) & bVar14,
                            CONCAT16((byte)((ulong)uStack_708 >> 0x30) & bVar21 ^
                                     SUB81(local_6d0._24_8_,6) & bVar13,
                                     CONCAT15((byte)((ulong)uStack_708 >> 0x28) & bVar20 ^
                                              SUB81(local_6d0._24_8_,5) & bVar12,
                                              CONCAT14((byte)((ulong)uStack_708 >> 0x20) & bVar19 ^
                                                       SUB81(local_6d0._24_8_,4) & bVar11,
                                                       CONCAT13((byte)((ulong)uStack_708 >> 0x18) &
                                                                bVar18 ^ SUB81(local_6d0._24_8_,3) &
                                                                         bVar10,
                                                                CONCAT12((byte)((ulong)uStack_708 >>
                                                                               0x10) & bVar17 ^
                                                                         SUB81(local_6d0._24_8_,2) &
                                                                         bVar9,CONCAT11((byte)((
                                                  ulong)uStack_708 >> 8) & bVar16 ^
                                                  SUB81(local_6d0._24_8_,1) & bVar8,
                                                  (byte)uStack_708 & bVar15 ^
                                                  (byte)local_6d0._24_8_ & bVar7)))))));
      FUN_1002eaea0(param_2,param_2,auStack_740);
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
        return;
      }
      goto LAB_1002e0b34;
    }
  }
  FUN_10032e520();
LAB_1002e0b34:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

