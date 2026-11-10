// rea decompile_all
// name: FUN_1002e0018
// address: 0x1002e0018
// body: available
// range: 0x1002e0018-0x1002e0077 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e0018(long param_1,undefined8 *param_2,ulong *param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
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
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  ulong uStack_1a0;
  undefined8 uStack_198;
  long lStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [48];
  ulong uStack_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  undefined1 uStack_f0;
  long lStack_e8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar7 = &local_80;
  lVar6 = param_1;
  FUN_1002e0820();
  if (*(int *)(param_1 + 0x148) == 4) {
    param_2[1] = uStack_78;
    *param_2 = local_80;
    param_2[3] = uStack_68;
    param_2[2] = uStack_70;
    param_2[10] = uStack_58;
    param_2[9] = local_60;
    param_2[0xc] = uStack_48;
    param_2[0xb] = uStack_50;
    param_2[0x13] = uStack_38;
    param_2[0x12] = local_40;
    param_2[0x15] = uStack_28;
    param_2[0x14] = uStack_30;
    return;
  }
  FUN_10032e408();
  lStack_e8 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_108 = param_3[1];
  uStack_110 = *param_3;
  uStack_f8 = param_3[3];
  uStack_100 = param_3[2];
  uStack_f0 = 0;
  uVar9 = (uStack_110 & 0x7f) << 1;
  uVar11 = uStack_110 >> 6 & 1;
  uVar12 = -((uStack_110 & 0x7f) >> 6);
  uVar9 = (int)uVar11 - 1 & uVar9 | (uVar9 ^ 0xff) & uVar12;
  FUN_1002eba30(&uStack_180,&DAT_100640000,(int)uVar9 - (int)(uVar9 >> 1));
  FUN_1002ea7e0(&uStack_1a0,&uStack_160);
  lVar8 = uVar11 - 1;
  bVar14 = (byte)uVar12;
  bVar15 = (byte)(uVar12 >> 8);
  bVar16 = (byte)(uVar12 >> 0x10);
  bVar17 = (byte)(uVar12 >> 0x18);
  bVar18 = (byte)(uVar12 >> 0x20);
  bVar19 = (byte)(uVar12 >> 0x28);
  bVar20 = (byte)(uVar12 >> 0x30);
  bVar21 = (byte)(uVar12 >> 0x38);
  bVar22 = (byte)lVar8;
  bVar23 = (byte)((ulong)lVar8 >> 8);
  bVar24 = (byte)((ulong)lVar8 >> 0x10);
  bVar25 = (byte)((ulong)lVar8 >> 0x18);
  bVar26 = (byte)((ulong)lVar8 >> 0x20);
  bVar27 = (byte)((ulong)lVar8 >> 0x28);
  bVar28 = (byte)((ulong)lVar8 >> 0x30);
  bVar29 = (byte)((ulong)lVar8 >> 0x38);
  uStack_1c0 = CONCAT17((byte)((ulong)uStack_160 >> 0x38) & bVar29 ^
                        (byte)(uStack_1a0 >> 0x38) & bVar21,
                        CONCAT16((byte)((ulong)uStack_160 >> 0x30) & bVar28 ^
                                 (byte)(uStack_1a0 >> 0x30) & bVar20,
                                 CONCAT15((byte)((ulong)uStack_160 >> 0x28) & bVar27 ^
                                          (byte)(uStack_1a0 >> 0x28) & bVar19,
                                          CONCAT14((byte)((ulong)uStack_160 >> 0x20) & bVar26 ^
                                                   (byte)(uStack_1a0 >> 0x20) & bVar18,
                                                   CONCAT13((byte)((ulong)uStack_160 >> 0x18) &
                                                            bVar25 ^ (byte)(uStack_1a0 >> 0x18) &
                                                                     bVar17,
                                                            CONCAT12((byte)((ulong)uStack_160 >>
                                                                           0x10) & bVar24 ^
                                                                     (byte)(uStack_1a0 >> 0x10) &
                                                                     bVar16,CONCAT11((byte)((ulong)
                                                  uStack_160 >> 8) & bVar23 ^
                                                  (byte)(uStack_1a0 >> 8) & bVar15,
                                                  (byte)uStack_160 & bVar22 ^
                                                  (byte)uStack_1a0 & bVar14)))))));
  uStack_1b8 = CONCAT17((byte)((ulong)uStack_158 >> 0x38) & bVar29 ^
                        (byte)((ulong)uStack_198 >> 0x38) & bVar21,
                        CONCAT16((byte)((ulong)uStack_158 >> 0x30) & bVar28 ^
                                 (byte)((ulong)uStack_198 >> 0x30) & bVar20,
                                 CONCAT15((byte)((ulong)uStack_158 >> 0x28) & bVar27 ^
                                          (byte)((ulong)uStack_198 >> 0x28) & bVar19,
                                          CONCAT14((byte)((ulong)uStack_158 >> 0x20) & bVar26 ^
                                                   (byte)((ulong)uStack_198 >> 0x20) & bVar18,
                                                   CONCAT13((byte)((ulong)uStack_158 >> 0x18) &
                                                            bVar25 ^ (byte)((ulong)uStack_198 >>
                                                                           0x18) & bVar17,
                                                            CONCAT12((byte)((ulong)uStack_158 >>
                                                                           0x10) & bVar24 ^
                                                                     (byte)((ulong)uStack_198 >>
                                                                           0x10) & bVar16,
                                                                     CONCAT11((byte)((ulong)
                                                  uStack_158 >> 8) & bVar23 ^
                                                  (byte)((ulong)uStack_198 >> 8) & bVar15,
                                                  (byte)uStack_158 & bVar22 ^
                                                  (byte)uStack_198 & bVar14)))))));
  uStack_1b0 = CONCAT17((byte)((ulong)uStack_150 >> 0x38) & bVar29 ^
                        (byte)((ulong)lStack_190 >> 0x38) & bVar21,
                        CONCAT16((byte)((ulong)uStack_150 >> 0x30) & bVar28 ^
                                 (byte)((ulong)lStack_190 >> 0x30) & bVar20,
                                 CONCAT15((byte)((ulong)uStack_150 >> 0x28) & bVar27 ^
                                          (byte)((ulong)lStack_190 >> 0x28) & bVar19,
                                          CONCAT14((byte)((ulong)uStack_150 >> 0x20) & bVar26 ^
                                                   (byte)((ulong)lStack_190 >> 0x20) & bVar18,
                                                   CONCAT13((byte)((ulong)uStack_150 >> 0x18) &
                                                            bVar25 ^ (byte)((ulong)lStack_190 >>
                                                                           0x18) & bVar17,
                                                            CONCAT12((byte)((ulong)uStack_150 >>
                                                                           0x10) & bVar24 ^
                                                                     (byte)((ulong)lStack_190 >>
                                                                           0x10) & bVar16,
                                                                     CONCAT11((byte)((ulong)
                                                  uStack_150 >> 8) & bVar23 ^
                                                  (byte)((ulong)lStack_190 >> 8) & bVar15,
                                                  (byte)uStack_150 & bVar22 ^
                                                  (byte)lStack_190 & bVar14)))))));
  uStack_1a8 = CONCAT17((byte)((ulong)uStack_148 >> 0x38) & bVar29 ^
                        (byte)((ulong)uStack_188 >> 0x38) & bVar21,
                        CONCAT16((byte)((ulong)uStack_148 >> 0x30) & bVar28 ^
                                 (byte)((ulong)uStack_188 >> 0x30) & bVar20,
                                 CONCAT15((byte)((ulong)uStack_148 >> 0x28) & bVar27 ^
                                          (byte)((ulong)uStack_188 >> 0x28) & bVar19,
                                          CONCAT14((byte)((ulong)uStack_148 >> 0x20) & bVar26 ^
                                                   (byte)((ulong)uStack_188 >> 0x20) & bVar18,
                                                   CONCAT13((byte)((ulong)uStack_148 >> 0x18) &
                                                            bVar25 ^ (byte)((ulong)uStack_188 >>
                                                                           0x18) & bVar17,
                                                            CONCAT12((byte)((ulong)uStack_148 >>
                                                                           0x10) & bVar24 ^
                                                                     (byte)((ulong)uStack_188 >>
                                                                           0x10) & bVar16,
                                                                     CONCAT11((byte)((ulong)
                                                  uStack_148 >> 8) & bVar23 ^
                                                  (byte)((ulong)uStack_188 >> 8) & bVar15,
                                                  (byte)uStack_148 & bVar22 ^
                                                  (byte)uStack_188 & bVar14)))))));
  uStack_1d8 = uStack_178;
  uStack_1e0 = uStack_180;
  uStack_1c8 = uStack_168;
  uStack_1d0 = uStack_170;
  bVar5 = uVar9 != 0;
  uStack_198 = 0xffffffff00000000;
  if (!bVar5) {
    uStack_198 = 0;
  }
  uStack_1a0 = (ulong)bVar5;
  lStack_190 = -(ulong)bVar5;
  uStack_188 = 0xfffffffe;
  if (!bVar5) {
    uStack_188 = 0;
  }
  puVar10 = &DAT_100641000;
  uVar9 = 6;
  uStack_160 = uStack_1c0;
  uStack_158 = uStack_1b8;
  uStack_150 = uStack_1b0;
  uStack_148 = uStack_1a8;
  do {
    uVar1 = *(ushort *)((long)&uStack_110 + (uVar9 >> 3)) >> (uVar9 & 7);
    uVar11 = (ulong)uVar1 & 0xff;
    uVar12 = (ulong)(uVar1 >> 7) & 1;
    uVar13 = -(uVar11 >> 7);
    uVar11 = (int)uVar12 - 1 & uVar11 | (uVar11 ^ 0xff) & uVar13;
    FUN_1002eba30(&uStack_180,puVar10,(int)uVar11 - (int)(uVar11 >> 1));
    FUN_1002ea7e0(auStack_140,&uStack_160);
    lVar8 = uVar12 - 1;
    bVar14 = (byte)uVar13;
    bVar15 = (byte)(uVar13 >> 8);
    bVar16 = (byte)(uVar13 >> 0x10);
    bVar17 = (byte)(uVar13 >> 0x18);
    bVar18 = (byte)(uVar13 >> 0x20);
    bVar19 = (byte)(uVar13 >> 0x28);
    bVar20 = (byte)(uVar13 >> 0x30);
    bVar21 = (byte)(uVar13 >> 0x38);
    bVar22 = (byte)lVar8;
    bVar23 = (byte)((ulong)lVar8 >> 8);
    bVar24 = (byte)((ulong)lVar8 >> 0x10);
    bVar25 = (byte)((ulong)lVar8 >> 0x18);
    bVar26 = (byte)((ulong)lVar8 >> 0x20);
    bVar27 = (byte)((ulong)lVar8 >> 0x28);
    bVar28 = (byte)((ulong)lVar8 >> 0x30);
    bVar29 = (byte)((ulong)lVar8 >> 0x38);
    uStack_160 = CONCAT17(bVar29 & (byte)((ulong)uStack_160 >> 0x38) ^
                          SUB81(auStack_140._0_8_,7) & bVar21,
                          CONCAT16(bVar28 & (byte)((ulong)uStack_160 >> 0x30) ^
                                   SUB81(auStack_140._0_8_,6) & bVar20,
                                   CONCAT15(bVar27 & (byte)((ulong)uStack_160 >> 0x28) ^
                                            SUB81(auStack_140._0_8_,5) & bVar19,
                                            CONCAT14(bVar26 & (byte)((ulong)uStack_160 >> 0x20) ^
                                                     SUB81(auStack_140._0_8_,4) & bVar18,
                                                     CONCAT13(bVar25 & (byte)((ulong)uStack_160 >>
                                                                             0x18) ^
                                                              SUB81(auStack_140._0_8_,3) & bVar17,
                                                              CONCAT12(bVar24 & (byte)((ulong)
                                                  uStack_160 >> 0x10) ^
                                                  SUB81(auStack_140._0_8_,2) & bVar16,
                                                  CONCAT11(bVar23 & (byte)((ulong)uStack_160 >> 8) ^
                                                           SUB81(auStack_140._0_8_,1) & bVar15,
                                                           bVar22 & (byte)uStack_160 ^
                                                           (byte)auStack_140._0_8_ & bVar14)))))));
    uStack_158 = CONCAT17(bVar29 & (byte)((ulong)uStack_158 >> 0x38) ^
                          SUB81(auStack_140._8_8_,7) & bVar21,
                          CONCAT16(bVar28 & (byte)((ulong)uStack_158 >> 0x30) ^
                                   SUB81(auStack_140._8_8_,6) & bVar20,
                                   CONCAT15(bVar27 & (byte)((ulong)uStack_158 >> 0x28) ^
                                            SUB81(auStack_140._8_8_,5) & bVar19,
                                            CONCAT14(bVar26 & (byte)((ulong)uStack_158 >> 0x20) ^
                                                     SUB81(auStack_140._8_8_,4) & bVar18,
                                                     CONCAT13(bVar25 & (byte)((ulong)uStack_158 >>
                                                                             0x18) ^
                                                              SUB81(auStack_140._8_8_,3) & bVar17,
                                                              CONCAT12(bVar24 & (byte)((ulong)
                                                  uStack_158 >> 0x10) ^
                                                  SUB81(auStack_140._8_8_,2) & bVar16,
                                                  CONCAT11(bVar23 & (byte)((ulong)uStack_158 >> 8) ^
                                                           SUB81(auStack_140._8_8_,1) & bVar15,
                                                           bVar22 & (byte)uStack_158 ^
                                                           (byte)auStack_140._8_8_ & bVar14)))))));
    uStack_150 = CONCAT17((byte)((ulong)uStack_150 >> 0x38) & bVar29 ^
                          SUB81(auStack_140._16_8_,7) & bVar21,
                          CONCAT16((byte)((ulong)uStack_150 >> 0x30) & bVar28 ^
                                   SUB81(auStack_140._16_8_,6) & bVar20,
                                   CONCAT15((byte)((ulong)uStack_150 >> 0x28) & bVar27 ^
                                            SUB81(auStack_140._16_8_,5) & bVar19,
                                            CONCAT14((byte)((ulong)uStack_150 >> 0x20) & bVar26 ^
                                                     SUB81(auStack_140._16_8_,4) & bVar18,
                                                     CONCAT13((byte)((ulong)uStack_150 >> 0x18) &
                                                              bVar25 ^ SUB81(auStack_140._16_8_,3) &
                                                                       bVar17,
                                                              CONCAT12((byte)((ulong)uStack_150 >>
                                                                             0x10) & bVar24 ^
                                                                       SUB81(auStack_140._16_8_,2) &
                                                                       bVar16,CONCAT11((byte)((ulong
                                                  )uStack_150 >> 8) & bVar23 ^
                                                  SUB81(auStack_140._16_8_,1) & bVar15,
                                                  (byte)uStack_150 & bVar22 ^
                                                  (byte)auStack_140._16_8_ & bVar14)))))));
    uStack_148 = CONCAT17((byte)((ulong)uStack_148 >> 0x38) & bVar29 ^
                          SUB81(auStack_140._24_8_,7) & bVar21,
                          CONCAT16((byte)((ulong)uStack_148 >> 0x30) & bVar28 ^
                                   SUB81(auStack_140._24_8_,6) & bVar20,
                                   CONCAT15((byte)((ulong)uStack_148 >> 0x28) & bVar27 ^
                                            SUB81(auStack_140._24_8_,5) & bVar19,
                                            CONCAT14((byte)((ulong)uStack_148 >> 0x20) & bVar26 ^
                                                     SUB81(auStack_140._24_8_,4) & bVar18,
                                                     CONCAT13((byte)((ulong)uStack_148 >> 0x18) &
                                                              bVar25 ^ SUB81(auStack_140._24_8_,3) &
                                                                       bVar17,
                                                              CONCAT12((byte)((ulong)uStack_148 >>
                                                                             0x10) & bVar24 ^
                                                                       SUB81(auStack_140._24_8_,2) &
                                                                       bVar16,CONCAT11((byte)((ulong
                                                  )uStack_148 >> 8) & bVar23 ^
                                                  SUB81(auStack_140._24_8_,1) & bVar15,
                                                  (byte)uStack_148 & bVar22 ^
                                                  (byte)auStack_140._24_8_ & bVar14)))))));
    FUN_1002eb200(&uStack_1e0,&uStack_1e0,&uStack_180);
    uVar4 = uStack_1c8;
    uVar3 = uStack_1d0;
    uVar2 = uStack_1e0;
    puVar10 = puVar10 + 0x1000;
    uVar9 = uVar9 + 7;
  } while (uVar9 != 0x102);
  if (*(int *)(lVar6 + 0x148) == 4) {
    puVar7[1] = uStack_1d8;
    *puVar7 = uVar2;
    puVar7[3] = uVar4;
    puVar7[2] = uVar3;
    uVar4 = uStack_1a8;
    uVar3 = uStack_1b0;
    uVar2 = uStack_1c0;
    puVar7[10] = uStack_1b8;
    puVar7[9] = uVar2;
    puVar7[0xc] = uVar4;
    puVar7[0xb] = uVar3;
    uVar2 = uStack_188;
    lVar6 = lStack_190;
    uVar9 = uStack_1a0;
    puVar7[0x13] = uStack_198;
    puVar7[0x12] = uVar9;
    puVar7[0x15] = uVar2;
    puVar7[0x14] = lVar6;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lStack_e8) {
      return;
    }
  }
  else {
    FUN_10032e430();
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

