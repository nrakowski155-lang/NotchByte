// rea decompile_all
// name: FUN_1002e0078
// address: 0x1002e0078
// body: available
// range: 0x1002e0078-0x1002e028f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e028c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e0078(long param_1,undefined8 *param_2,ulong *param_3)

{
  ushort uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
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
  byte bVar23;
  byte bVar24;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
  long local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0 [48];
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  undefined1 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_88 = param_3[1];
  local_90 = *param_3;
  uStack_78 = param_3[3];
  uStack_80 = param_3[2];
  local_70 = 0;
  uVar4 = (local_90 & 0x7f) << 1;
  uVar6 = local_90 >> 6 & 1;
  uVar7 = -((local_90 & 0x7f) >> 6);
  uVar4 = (int)uVar6 - 1 & uVar4 | (uVar4 ^ 0xff) & uVar7;
  FUN_1002eba30(&local_100,&DAT_100640000,(int)uVar4 - (int)(uVar4 >> 1));
  FUN_1002ea7e0(&local_120,&local_e0);
  lVar3 = uVar6 - 1;
  bVar9 = (byte)uVar7;
  bVar10 = (byte)(uVar7 >> 8);
  bVar11 = (byte)(uVar7 >> 0x10);
  bVar12 = (byte)(uVar7 >> 0x18);
  bVar13 = (byte)(uVar7 >> 0x20);
  bVar14 = (byte)(uVar7 >> 0x28);
  bVar15 = (byte)(uVar7 >> 0x30);
  bVar16 = (byte)(uVar7 >> 0x38);
  bVar17 = (byte)lVar3;
  bVar18 = (byte)((ulong)lVar3 >> 8);
  bVar19 = (byte)((ulong)lVar3 >> 0x10);
  bVar20 = (byte)((ulong)lVar3 >> 0x18);
  bVar21 = (byte)((ulong)lVar3 >> 0x20);
  bVar22 = (byte)((ulong)lVar3 >> 0x28);
  bVar23 = (byte)((ulong)lVar3 >> 0x30);
  bVar24 = (byte)((ulong)lVar3 >> 0x38);
  local_140 = CONCAT17((byte)((ulong)local_e0 >> 0x38) & bVar24 ^ (byte)(local_120 >> 0x38) & bVar16
                       ,CONCAT16((byte)((ulong)local_e0 >> 0x30) & bVar23 ^
                                 (byte)(local_120 >> 0x30) & bVar15,
                                 CONCAT15((byte)((ulong)local_e0 >> 0x28) & bVar22 ^
                                          (byte)(local_120 >> 0x28) & bVar14,
                                          CONCAT14((byte)((ulong)local_e0 >> 0x20) & bVar21 ^
                                                   (byte)(local_120 >> 0x20) & bVar13,
                                                   CONCAT13((byte)((ulong)local_e0 >> 0x18) & bVar20
                                                            ^ (byte)(local_120 >> 0x18) & bVar12,
                                                            CONCAT12((byte)((ulong)local_e0 >> 0x10)
                                                                     & bVar19 ^
                                                                     (byte)(local_120 >> 0x10) &
                                                                     bVar11,CONCAT11((byte)((ulong)
                                                  local_e0 >> 8) & bVar18 ^
                                                  (byte)(local_120 >> 8) & bVar10,
                                                  (byte)local_e0 & bVar17 ^ (byte)local_120 & bVar9)
                                                  ))))));
  uStack_138 = CONCAT17((byte)((ulong)uStack_d8 >> 0x38) & bVar24 ^
                        (byte)((ulong)uStack_118 >> 0x38) & bVar16,
                        CONCAT16((byte)((ulong)uStack_d8 >> 0x30) & bVar23 ^
                                 (byte)((ulong)uStack_118 >> 0x30) & bVar15,
                                 CONCAT15((byte)((ulong)uStack_d8 >> 0x28) & bVar22 ^
                                          (byte)((ulong)uStack_118 >> 0x28) & bVar14,
                                          CONCAT14((byte)((ulong)uStack_d8 >> 0x20) & bVar21 ^
                                                   (byte)((ulong)uStack_118 >> 0x20) & bVar13,
                                                   CONCAT13((byte)((ulong)uStack_d8 >> 0x18) &
                                                            bVar20 ^ (byte)((ulong)uStack_118 >>
                                                                           0x18) & bVar12,
                                                            CONCAT12((byte)((ulong)uStack_d8 >> 0x10
                                                                           ) & bVar19 ^
                                                                     (byte)((ulong)uStack_118 >>
                                                                           0x10) & bVar11,
                                                                     CONCAT11((byte)((ulong)
                                                  uStack_d8 >> 8) & bVar18 ^
                                                  (byte)((ulong)uStack_118 >> 8) & bVar10,
                                                  (byte)uStack_d8 & bVar17 ^
                                                  (byte)uStack_118 & bVar9)))))));
  uStack_130 = CONCAT17((byte)((ulong)uStack_d0 >> 0x38) & bVar24 ^
                        (byte)((ulong)local_110 >> 0x38) & bVar16,
                        CONCAT16((byte)((ulong)uStack_d0 >> 0x30) & bVar23 ^
                                 (byte)((ulong)local_110 >> 0x30) & bVar15,
                                 CONCAT15((byte)((ulong)uStack_d0 >> 0x28) & bVar22 ^
                                          (byte)((ulong)local_110 >> 0x28) & bVar14,
                                          CONCAT14((byte)((ulong)uStack_d0 >> 0x20) & bVar21 ^
                                                   (byte)((ulong)local_110 >> 0x20) & bVar13,
                                                   CONCAT13((byte)((ulong)uStack_d0 >> 0x18) &
                                                            bVar20 ^ (byte)((ulong)local_110 >> 0x18
                                                                           ) & bVar12,
                                                            CONCAT12((byte)((ulong)uStack_d0 >> 0x10
                                                                           ) & bVar19 ^
                                                                     (byte)((ulong)local_110 >> 0x10
                                                                           ) & bVar11,
                                                                     CONCAT11((byte)((ulong)
                                                  uStack_d0 >> 8) & bVar18 ^
                                                  (byte)((ulong)local_110 >> 8) & bVar10,
                                                  (byte)uStack_d0 & bVar17 ^ (byte)local_110 & bVar9
                                                  )))))));
  uStack_128 = CONCAT17((byte)((ulong)uStack_c8 >> 0x38) & bVar24 ^
                        (byte)((ulong)uStack_108 >> 0x38) & bVar16,
                        CONCAT16((byte)((ulong)uStack_c8 >> 0x30) & bVar23 ^
                                 (byte)((ulong)uStack_108 >> 0x30) & bVar15,
                                 CONCAT15((byte)((ulong)uStack_c8 >> 0x28) & bVar22 ^
                                          (byte)((ulong)uStack_108 >> 0x28) & bVar14,
                                          CONCAT14((byte)((ulong)uStack_c8 >> 0x20) & bVar21 ^
                                                   (byte)((ulong)uStack_108 >> 0x20) & bVar13,
                                                   CONCAT13((byte)((ulong)uStack_c8 >> 0x18) &
                                                            bVar20 ^ (byte)((ulong)uStack_108 >>
                                                                           0x18) & bVar12,
                                                            CONCAT12((byte)((ulong)uStack_c8 >> 0x10
                                                                           ) & bVar19 ^
                                                                     (byte)((ulong)uStack_108 >>
                                                                           0x10) & bVar11,
                                                                     CONCAT11((byte)((ulong)
                                                  uStack_c8 >> 8) & bVar18 ^
                                                  (byte)((ulong)uStack_108 >> 8) & bVar10,
                                                  (byte)uStack_c8 & bVar17 ^
                                                  (byte)uStack_108 & bVar9)))))));
  uStack_158 = uStack_f8;
  local_160 = local_100;
  uStack_148 = uStack_e8;
  uStack_150 = uStack_f0;
  bVar2 = uVar4 != 0;
  uStack_118 = 0xffffffff00000000;
  if (!bVar2) {
    uStack_118 = 0;
  }
  local_120 = (ulong)bVar2;
  local_110 = -(ulong)bVar2;
  uStack_108 = 0xfffffffe;
  if (!bVar2) {
    uStack_108 = 0;
  }
  puVar5 = &DAT_100641000;
  uVar4 = 6;
  local_e0 = local_140;
  uStack_d8 = uStack_138;
  uStack_d0 = uStack_130;
  uStack_c8 = uStack_128;
  do {
    uVar1 = *(ushort *)((long)&local_90 + (uVar4 >> 3)) >> (uVar4 & 7);
    uVar6 = (ulong)uVar1 & 0xff;
    uVar7 = (ulong)(uVar1 >> 7) & 1;
    uVar8 = -(uVar6 >> 7);
    uVar6 = (int)uVar7 - 1 & uVar6 | (uVar6 ^ 0xff) & uVar8;
    FUN_1002eba30(&local_100,puVar5,(int)uVar6 - (int)(uVar6 >> 1));
    FUN_1002ea7e0(local_c0,&local_e0);
    lVar3 = uVar7 - 1;
    bVar9 = (byte)uVar8;
    bVar10 = (byte)(uVar8 >> 8);
    bVar11 = (byte)(uVar8 >> 0x10);
    bVar12 = (byte)(uVar8 >> 0x18);
    bVar13 = (byte)(uVar8 >> 0x20);
    bVar14 = (byte)(uVar8 >> 0x28);
    bVar15 = (byte)(uVar8 >> 0x30);
    bVar16 = (byte)(uVar8 >> 0x38);
    bVar17 = (byte)lVar3;
    bVar18 = (byte)((ulong)lVar3 >> 8);
    bVar19 = (byte)((ulong)lVar3 >> 0x10);
    bVar20 = (byte)((ulong)lVar3 >> 0x18);
    bVar21 = (byte)((ulong)lVar3 >> 0x20);
    bVar22 = (byte)((ulong)lVar3 >> 0x28);
    bVar23 = (byte)((ulong)lVar3 >> 0x30);
    bVar24 = (byte)((ulong)lVar3 >> 0x38);
    local_e0 = CONCAT17(bVar24 & (byte)((ulong)local_e0 >> 0x38) ^ SUB81(local_c0._0_8_,7) & bVar16,
                        CONCAT16(bVar23 & (byte)((ulong)local_e0 >> 0x30) ^
                                 SUB81(local_c0._0_8_,6) & bVar15,
                                 CONCAT15(bVar22 & (byte)((ulong)local_e0 >> 0x28) ^
                                          SUB81(local_c0._0_8_,5) & bVar14,
                                          CONCAT14(bVar21 & (byte)((ulong)local_e0 >> 0x20) ^
                                                   SUB81(local_c0._0_8_,4) & bVar13,
                                                   CONCAT13(bVar20 & (byte)((ulong)local_e0 >> 0x18)
                                                            ^ SUB81(local_c0._0_8_,3) & bVar12,
                                                            CONCAT12(bVar19 & (byte)((ulong)local_e0
                                                                                    >> 0x10) ^
                                                                     SUB81(local_c0._0_8_,2) &
                                                                     bVar11,CONCAT11(bVar18 & (byte)
                                                  ((ulong)local_e0 >> 8) ^
                                                  SUB81(local_c0._0_8_,1) & bVar10,
                                                  bVar17 & (byte)local_e0 ^
                                                  (byte)local_c0._0_8_ & bVar9)))))));
    uStack_d8 = CONCAT17(bVar24 & (byte)((ulong)uStack_d8 >> 0x38) ^
                         SUB81(local_c0._8_8_,7) & bVar16,
                         CONCAT16(bVar23 & (byte)((ulong)uStack_d8 >> 0x30) ^
                                  SUB81(local_c0._8_8_,6) & bVar15,
                                  CONCAT15(bVar22 & (byte)((ulong)uStack_d8 >> 0x28) ^
                                           SUB81(local_c0._8_8_,5) & bVar14,
                                           CONCAT14(bVar21 & (byte)((ulong)uStack_d8 >> 0x20) ^
                                                    SUB81(local_c0._8_8_,4) & bVar13,
                                                    CONCAT13(bVar20 & (byte)((ulong)uStack_d8 >>
                                                                            0x18) ^
                                                             SUB81(local_c0._8_8_,3) & bVar12,
                                                             CONCAT12(bVar19 & (byte)((ulong)
                                                  uStack_d8 >> 0x10) ^
                                                  SUB81(local_c0._8_8_,2) & bVar11,
                                                  CONCAT11(bVar18 & (byte)((ulong)uStack_d8 >> 8) ^
                                                           SUB81(local_c0._8_8_,1) & bVar10,
                                                           bVar17 & (byte)uStack_d8 ^
                                                           (byte)local_c0._8_8_ & bVar9)))))));
    uStack_d0 = CONCAT17((byte)((ulong)uStack_d0 >> 0x38) & bVar24 ^
                         SUB81(local_c0._16_8_,7) & bVar16,
                         CONCAT16((byte)((ulong)uStack_d0 >> 0x30) & bVar23 ^
                                  SUB81(local_c0._16_8_,6) & bVar15,
                                  CONCAT15((byte)((ulong)uStack_d0 >> 0x28) & bVar22 ^
                                           SUB81(local_c0._16_8_,5) & bVar14,
                                           CONCAT14((byte)((ulong)uStack_d0 >> 0x20) & bVar21 ^
                                                    SUB81(local_c0._16_8_,4) & bVar13,
                                                    CONCAT13((byte)((ulong)uStack_d0 >> 0x18) &
                                                             bVar20 ^ SUB81(local_c0._16_8_,3) &
                                                                      bVar12,
                                                             CONCAT12((byte)((ulong)uStack_d0 >>
                                                                            0x10) & bVar19 ^
                                                                      SUB81(local_c0._16_8_,2) &
                                                                      bVar11,CONCAT11((byte)((ulong)
                                                  uStack_d0 >> 8) & bVar18 ^
                                                  SUB81(local_c0._16_8_,1) & bVar10,
                                                  (byte)uStack_d0 & bVar17 ^
                                                  (byte)local_c0._16_8_ & bVar9)))))));
    uStack_c8 = CONCAT17((byte)((ulong)uStack_c8 >> 0x38) & bVar24 ^
                         SUB81(local_c0._24_8_,7) & bVar16,
                         CONCAT16((byte)((ulong)uStack_c8 >> 0x30) & bVar23 ^
                                  SUB81(local_c0._24_8_,6) & bVar15,
                                  CONCAT15((byte)((ulong)uStack_c8 >> 0x28) & bVar22 ^
                                           SUB81(local_c0._24_8_,5) & bVar14,
                                           CONCAT14((byte)((ulong)uStack_c8 >> 0x20) & bVar21 ^
                                                    SUB81(local_c0._24_8_,4) & bVar13,
                                                    CONCAT13((byte)((ulong)uStack_c8 >> 0x18) &
                                                             bVar20 ^ SUB81(local_c0._24_8_,3) &
                                                                      bVar12,
                                                             CONCAT12((byte)((ulong)uStack_c8 >>
                                                                            0x10) & bVar19 ^
                                                                      SUB81(local_c0._24_8_,2) &
                                                                      bVar11,CONCAT11((byte)((ulong)
                                                  uStack_c8 >> 8) & bVar18 ^
                                                  SUB81(local_c0._24_8_,1) & bVar10,
                                                  (byte)uStack_c8 & bVar17 ^
                                                  (byte)local_c0._24_8_ & bVar9)))))));
    FUN_1002eb200(&local_160,&local_160,&local_100);
    puVar5 = puVar5 + 0x1000;
    uVar4 = uVar4 + 7;
  } while (uVar4 != 0x102);
  if (*(int *)(param_1 + 0x148) == 4) {
    param_2[1] = uStack_158;
    *param_2 = local_160;
    param_2[3] = uStack_148;
    param_2[2] = uStack_150;
    param_2[10] = uStack_138;
    param_2[9] = local_140;
    param_2[0xc] = uStack_128;
    param_2[0xb] = uStack_130;
    param_2[0x13] = uStack_118;
    param_2[0x12] = local_120;
    param_2[0x15] = uStack_108;
    param_2[0x14] = local_110;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
      return;
    }
  }
  else {
    FUN_10032e430();
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

