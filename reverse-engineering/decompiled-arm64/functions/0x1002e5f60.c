// rea decompile_all
// name: FUN_1002e5f60
// address: 0x1002e5f60
// body: available
// range: 0x1002e5f60-0x1002e61e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e5f60(undefined1 (*param_1) [16],undefined8 *param_2,undefined1 (*param_3) [16],
                  long param_4)

{
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 auVar1 [16];
  long lVar8;
  byte bVar10;
  byte bVar19;
  undefined8 uVar11;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  undefined1 auVar12 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  ulong uVar35;
  ulong uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  ulong uVar41;
  ulong uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  byte bVar51;
  byte bVar52;
  byte bVar9;
  
  uVar21 = *param_2;
  uVar22 = param_2[1];
  auVar1 = NEON_rev64(*param_1,1);
  auVar1 = NEON_ext(auVar1,auVar1,8,1);
  bVar23 = (byte)uVar21 ^ (byte)uVar22;
  bVar24 = (byte)((ulong)uVar21 >> 8) ^ (byte)((ulong)uVar22 >> 8);
  bVar25 = (byte)((ulong)uVar21 >> 0x10) ^ (byte)((ulong)uVar22 >> 0x10);
  bVar26 = (byte)((ulong)uVar21 >> 0x18) ^ (byte)((ulong)uVar22 >> 0x18);
  bVar27 = (byte)((ulong)uVar21 >> 0x20) ^ (byte)((ulong)uVar22 >> 0x20);
  bVar28 = (byte)((ulong)uVar21 >> 0x28) ^ (byte)((ulong)uVar22 >> 0x28);
  bVar29 = (byte)((ulong)uVar21 >> 0x30) ^ (byte)((ulong)uVar22 >> 0x30);
  bVar30 = (byte)((ulong)uVar21 >> 0x38) ^ (byte)((ulong)uVar22 >> 0x38);
  do {
    auVar12 = *param_3;
    param_3 = param_3 + 1;
    auVar12 = NEON_rev64(auVar12,1);
    auVar12 = NEON_ext(auVar12,auVar12,8,1);
    bVar10 = auVar12[0] ^ auVar1[0];
    bVar13 = auVar12[1] ^ auVar1[1];
    bVar14 = auVar12[2] ^ auVar1[2];
    bVar15 = auVar12[3] ^ auVar1[3];
    bVar16 = auVar12[4] ^ auVar1[4];
    bVar17 = auVar12[5] ^ auVar1[5];
    bVar18 = auVar12[6] ^ auVar1[6];
    bVar19 = auVar12[7] ^ auVar1[7];
    auVar33._0_8_ =
         CONCAT17(bVar19,CONCAT16(bVar18,CONCAT15(bVar17,CONCAT14(bVar16,CONCAT13(bVar15,CONCAT12(
                                                  bVar14,CONCAT11(bVar13,bVar10)))))));
    auVar33[8] = auVar12[8] ^ auVar1[8];
    auVar33[9] = auVar12[9] ^ auVar1[9];
    auVar33[10] = auVar12[10] ^ auVar1[10];
    auVar33[0xb] = auVar12[0xb] ^ auVar1[0xb];
    auVar33[0xc] = auVar12[0xc] ^ auVar1[0xc];
    auVar33[0xd] = auVar12[0xd] ^ auVar1[0xd];
    auVar33[0xe] = auVar12[0xe] ^ auVar1[0xe];
    auVar33[0xf] = auVar12[0xf] ^ auVar1[0xf];
    uVar20 = auVar33._8_8_;
    uVar31 = NEON_ext(uVar21,uVar21,1,1);
    auVar32 = NEON_pmull(uVar31,auVar33._0_8_,1);
    uVar31 = NEON_ext(auVar33._0_8_,auVar33._0_8_,1,1);
    auVar1 = NEON_pmull(uVar21,uVar31,1);
    uVar31 = NEON_ext(uVar21,uVar21,2,1);
    auVar34 = NEON_pmull(uVar31,auVar33._0_8_,1);
    uVar31 = NEON_ext(auVar33._0_8_,auVar33._0_8_,2,1);
    auVar43 = NEON_pmull(uVar21,uVar31,1);
    uVar31 = NEON_ext(uVar21,uVar21,3,1);
    auVar38[0] = auVar32[0] ^ auVar1[0];
    auVar38[1] = auVar32[1] ^ auVar1[1];
    auVar38[2] = auVar32[2] ^ auVar1[2];
    auVar38[3] = auVar32[3] ^ auVar1[3];
    auVar38[4] = auVar32[4] ^ auVar1[4];
    auVar38[5] = auVar32[5] ^ auVar1[5];
    auVar38[8] = auVar32[8] ^ auVar1[8];
    auVar38[9] = auVar32[9] ^ auVar1[9];
    auVar38[10] = auVar32[10] ^ auVar1[10];
    auVar38[0xb] = auVar32[0xb] ^ auVar1[0xb];
    auVar38[0xc] = auVar32[0xc] ^ auVar1[0xc];
    auVar38[0xd] = auVar32[0xd] ^ auVar1[0xd];
    auVar37 = NEON_pmull(uVar31,auVar33._0_8_,1);
    uVar31 = NEON_ext(auVar33._0_8_,auVar33._0_8_,3,1);
    auVar45[8] = auVar34[8] ^ auVar43[8];
    auVar45[9] = auVar34[9] ^ auVar43[9];
    auVar45[10] = auVar34[10] ^ auVar43[10];
    auVar45[0xb] = auVar34[0xb] ^ auVar43[0xb];
    auVar12 = NEON_pmull(uVar21,uVar31,1);
    uVar31 = NEON_ext(auVar33._0_8_,auVar33._0_8_,4,1);
    auVar39[0] = auVar37[0] ^ auVar12[0];
    auVar39[1] = auVar37[1] ^ auVar12[1];
    auVar39[8] = auVar37[8] ^ auVar12[8];
    auVar39[9] = auVar37[9] ^ auVar12[9];
    auVar44 = NEON_pmull(uVar21,uVar31,1);
    bVar51 = auVar32[7] ^ auVar1[7] ^ auVar32[0xf] ^ auVar1[0xf];
    bVar52 = auVar37[7] ^ auVar12[7] ^ auVar37[0xf] ^ auVar12[0xf];
    auVar38[6] = auVar32[6] ^ auVar1[6] ^ auVar32[0xe] ^ auVar1[0xe];
    auVar38[7] = bVar51;
    auVar38._14_2_ = 0;
    auVar39[2] = auVar37[2] ^ auVar12[2] ^ auVar37[10] ^ auVar12[10];
    auVar39[3] = auVar37[3] ^ auVar12[3] ^ auVar37[0xb] ^ auVar12[0xb];
    auVar39[4] = auVar37[4] ^ auVar12[4] ^ auVar37[0xc] ^ auVar12[0xc];
    auVar39[5] = auVar37[5] ^ auVar12[5] ^ auVar37[0xd] ^ auVar12[0xd];
    auVar39[6] = auVar37[6] ^ auVar12[6] ^ auVar37[0xe] ^ auVar12[0xe];
    auVar39[7] = bVar52;
    auVar39._10_6_ = 0;
    auVar45._0_8_ =
         (long)(CONCAT18(auVar34[7] ^ auVar43[7] ^ auVar34[0xf] ^ auVar43[0xf],
                         CONCAT17(auVar34[6] ^ auVar43[6] ^ auVar34[0xe] ^ auVar43[0xe],
                                  CONCAT16(auVar34[5] ^ auVar43[5] ^ auVar34[0xd] ^ auVar43[0xd],
                                           CONCAT15(auVar34[4] ^ auVar43[4] ^
                                                    auVar34[0xc] ^ auVar43[0xc],
                                                    CONCAT14(auVar34[3] ^ auVar43[3],
                                                             CONCAT13(auVar34[2] ^ auVar43[2],
                                                                      CONCAT12(auVar34[1] ^
                                                                               auVar43[1],
                                                                               CONCAT11(auVar34[0] ^
                                                                                        auVar43[0],
                                                                                        bVar51))))))
                                 )) >> 8);
    auVar45._12_4_ = 0;
    auVar46._8_8_ = 0;
    auVar46._0_8_ =
         (ulong)(CONCAT18(auVar44[7] ^ auVar44[0xf],
                          CONCAT17(auVar44[6] ^ auVar44[0xe],
                                   CONCAT16(auVar44[5] ^ auVar44[0xd],
                                            CONCAT15(auVar44[4] ^ auVar44[0xc],
                                                     CONCAT14(auVar44[3] ^ auVar44[0xb],
                                                              CONCAT13(auVar44[2] ^ auVar44[10],
                                                                       CONCAT12(auVar44[1] ^
                                                                                auVar44[9],
                                                                                CONCAT11(auVar44[0]
                                                                                         ^ auVar44[8
                                                  ],bVar52)))))))) >> 8);
    auVar32 = NEON_ext(auVar38,auVar38,0xf,1);
    auVar34 = NEON_ext(auVar45,auVar45,0xe,1);
    auVar1 = NEON_pmull(uVar21,auVar33._0_8_,1);
    auVar37 = NEON_ext(auVar46,auVar46,0xc,1);
    auVar38 = NEON_ext(auVar39,auVar39,0xd,1);
    bVar51 = auVar1[0] ^ auVar32[0] ^ auVar34[0] ^ auVar38[0] ^ auVar37[0];
    bVar52 = auVar1[1] ^ auVar32[1] ^ auVar34[1] ^ auVar38[1] ^ auVar37[1];
    bVar2 = auVar1[2] ^ auVar32[2] ^ auVar34[2] ^ auVar38[2] ^ auVar37[2];
    bVar3 = auVar1[3] ^ auVar32[3] ^ auVar34[3] ^ auVar38[3] ^ auVar37[3];
    bVar4 = auVar1[4] ^ auVar32[4] ^ auVar34[4] ^ auVar38[4] ^ auVar37[4];
    bVar5 = auVar1[5] ^ auVar32[5] ^ auVar34[5] ^ auVar38[5] ^ auVar37[5];
    bVar6 = auVar1[6] ^ auVar32[6] ^ auVar34[6] ^ auVar38[6] ^ auVar37[6];
    bVar7 = auVar1[7] ^ auVar32[7] ^ auVar34[7] ^ auVar38[7] ^ auVar37[7];
    auVar12._0_8_ =
         CONCAT17(bVar7,CONCAT16(bVar6,CONCAT15(bVar5,CONCAT14(bVar4,CONCAT13(bVar3,CONCAT12(bVar2,
                                                  CONCAT11(bVar52,bVar51)))))));
    auVar12[8] = auVar1[8] ^ auVar32[8] ^ auVar34[8] ^ auVar38[8] ^ auVar37[8];
    auVar12[9] = auVar1[9] ^ auVar32[9] ^ auVar34[9] ^ auVar38[9] ^ auVar37[9];
    auVar12[10] = auVar1[10] ^ auVar32[10] ^ auVar34[10] ^ auVar38[10] ^ auVar37[10];
    auVar12[0xb] = auVar1[0xb] ^ auVar32[0xb] ^ auVar34[0xb] ^ auVar38[0xb] ^ auVar37[0xb];
    auVar12[0xc] = auVar1[0xc] ^ auVar32[0xc] ^ auVar34[0xc] ^ auVar38[0xc] ^ auVar37[0xc];
    auVar12[0xd] = auVar1[0xd] ^ auVar32[0xd] ^ auVar34[0xd] ^ auVar38[0xd] ^ auVar37[0xd];
    auVar12[0xe] = auVar1[0xe] ^ auVar32[0xe] ^ auVar34[0xe] ^ auVar38[0xe] ^ auVar37[0xe];
    auVar12[0xf] = auVar1[0xf] ^ auVar32[0xf] ^ auVar34[0xf] ^ auVar38[0xf] ^ auVar37[0xf];
    uVar11 = CONCAT17(bVar19 ^ auVar33[0xf],
                      CONCAT16(bVar18 ^ auVar33[0xe],
                               CONCAT15(bVar17 ^ auVar33[0xd],
                                        CONCAT14(bVar16 ^ auVar33[0xc],
                                                 CONCAT13(bVar15 ^ auVar33[0xb],
                                                          CONCAT12(bVar14 ^ auVar33[10],
                                                                   CONCAT11(bVar13 ^ auVar33[9],
                                                                            bVar10 ^ auVar33[8])))))
                              ));
    uVar31 = NEON_ext(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),
                      CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),1,1);
    auVar33 = NEON_pmull(uVar31,uVar11,1);
    uVar31 = NEON_ext(uVar11,uVar11,1,1);
    auVar1 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                )),uVar31,1);
    uVar31 = NEON_ext(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),
                      CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),2,1);
    auVar34 = NEON_pmull(uVar31,uVar11,1);
    uVar31 = NEON_ext(uVar11,uVar11,2,1);
    auVar43 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                 )),uVar31,1);
    uVar31 = NEON_ext(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),
                      CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),3,1);
    auVar37[0] = auVar33[0] ^ auVar1[0];
    auVar37[1] = auVar33[1] ^ auVar1[1];
    auVar37[2] = auVar33[2] ^ auVar1[2];
    auVar37[3] = auVar33[3] ^ auVar1[3];
    auVar37[4] = auVar33[4] ^ auVar1[4];
    auVar37[5] = auVar33[5] ^ auVar1[5];
    auVar37[8] = auVar33[8] ^ auVar1[8];
    auVar37[9] = auVar33[9] ^ auVar1[9];
    auVar37[10] = auVar33[10] ^ auVar1[10];
    auVar37[0xb] = auVar33[0xb] ^ auVar1[0xb];
    auVar37[0xc] = auVar33[0xc] ^ auVar1[0xc];
    auVar37[0xd] = auVar33[0xd] ^ auVar1[0xd];
    auVar38 = NEON_pmull(uVar31,uVar11,1);
    uVar31 = NEON_ext(uVar11,uVar11,3,1);
    auVar44[8] = auVar34[8] ^ auVar43[8];
    auVar44[9] = auVar34[9] ^ auVar43[9];
    auVar44[10] = auVar34[10] ^ auVar43[10];
    auVar44[0xb] = auVar34[0xb] ^ auVar43[0xb];
    auVar32 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                 )),uVar31,1);
    uVar31 = NEON_ext(uVar11,uVar11,4,1);
    auVar47[0] = auVar38[0] ^ auVar32[0];
    auVar47[1] = auVar38[1] ^ auVar32[1];
    auVar47[8] = auVar38[8] ^ auVar32[8];
    auVar47[9] = auVar38[9] ^ auVar32[9];
    auVar45 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                 )),uVar31,1);
    bVar10 = auVar33[7] ^ auVar1[7] ^ auVar33[0xf] ^ auVar1[0xf];
    bVar13 = auVar38[7] ^ auVar32[7] ^ auVar38[0xf] ^ auVar32[0xf];
    auVar37[6] = auVar33[6] ^ auVar1[6] ^ auVar33[0xe] ^ auVar1[0xe];
    auVar37[7] = bVar10;
    auVar37._14_2_ = 0;
    auVar47[2] = auVar38[2] ^ auVar32[2] ^ auVar38[10] ^ auVar32[10];
    auVar47[3] = auVar38[3] ^ auVar32[3] ^ auVar38[0xb] ^ auVar32[0xb];
    auVar47[4] = auVar38[4] ^ auVar32[4] ^ auVar38[0xc] ^ auVar32[0xc];
    auVar47[5] = auVar38[5] ^ auVar32[5] ^ auVar38[0xd] ^ auVar32[0xd];
    auVar47[6] = auVar38[6] ^ auVar32[6] ^ auVar38[0xe] ^ auVar32[0xe];
    auVar47[7] = bVar13;
    auVar47._10_6_ = 0;
    auVar44._0_8_ =
         (long)(CONCAT18(auVar34[7] ^ auVar43[7] ^ auVar34[0xf] ^ auVar43[0xf],
                         CONCAT17(auVar34[6] ^ auVar43[6] ^ auVar34[0xe] ^ auVar43[0xe],
                                  CONCAT16(auVar34[5] ^ auVar43[5] ^ auVar34[0xd] ^ auVar43[0xd],
                                           CONCAT15(auVar34[4] ^ auVar43[4] ^
                                                    auVar34[0xc] ^ auVar43[0xc],
                                                    CONCAT14(auVar34[3] ^ auVar43[3],
                                                             CONCAT13(auVar34[2] ^ auVar43[2],
                                                                      CONCAT12(auVar34[1] ^
                                                                               auVar43[1],
                                                                               CONCAT11(auVar34[0] ^
                                                                                        auVar43[0],
                                                                                        bVar10))))))
                                 )) >> 8);
    auVar44._12_4_ = 0;
    auVar48._8_8_ = 0;
    auVar48._0_8_ =
         (ulong)(CONCAT18(auVar45[7] ^ auVar45[0xf],
                          CONCAT17(auVar45[6] ^ auVar45[0xe],
                                   CONCAT16(auVar45[5] ^ auVar45[0xd],
                                            CONCAT15(auVar45[4] ^ auVar45[0xc],
                                                     CONCAT14(auVar45[3] ^ auVar45[0xb],
                                                              CONCAT13(auVar45[2] ^ auVar45[10],
                                                                       CONCAT12(auVar45[1] ^
                                                                                auVar45[9],
                                                                                CONCAT11(auVar45[0]
                                                                                         ^ auVar45[8
                                                  ],bVar13)))))))) >> 8);
    auVar38 = NEON_ext(auVar37,auVar37,0xf,1);
    auVar45 = NEON_ext(auVar44,auVar44,0xe,1);
    auVar33 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                 )),uVar11,1);
    auVar46 = NEON_ext(auVar48,auVar48,0xc,1);
    auVar44 = NEON_ext(auVar47,auVar47,0xd,1);
    uVar31 = NEON_ext(uVar22,uVar22,1,1);
    auVar34 = NEON_pmull(uVar31,uVar20,1);
    uVar31 = NEON_ext(uVar20,uVar20,1,1);
    auVar1 = NEON_pmull(uVar22,uVar31,1);
    uVar31 = NEON_ext(uVar22,uVar22,2,1);
    auVar37 = NEON_pmull(uVar31,uVar20,1);
    uVar31 = NEON_ext(uVar20,uVar20,2,1);
    auVar47 = NEON_pmull(uVar22,uVar31,1);
    uVar31 = NEON_ext(uVar22,uVar22,3,1);
    auVar43[0] = auVar34[0] ^ auVar1[0];
    auVar43[1] = auVar34[1] ^ auVar1[1];
    auVar43[2] = auVar34[2] ^ auVar1[2];
    auVar43[3] = auVar34[3] ^ auVar1[3];
    auVar43[4] = auVar34[4] ^ auVar1[4];
    auVar43[5] = auVar34[5] ^ auVar1[5];
    auVar43[8] = auVar34[8] ^ auVar1[8];
    auVar43[9] = auVar34[9] ^ auVar1[9];
    auVar43[10] = auVar34[10] ^ auVar1[10];
    auVar43[0xb] = auVar34[0xb] ^ auVar1[0xb];
    auVar43[0xc] = auVar34[0xc] ^ auVar1[0xc];
    auVar43[0xd] = auVar34[0xd] ^ auVar1[0xd];
    auVar39 = NEON_pmull(uVar31,uVar20,1);
    uVar31 = NEON_ext(uVar20,uVar20,3,1);
    auVar50[8] = auVar37[8] ^ auVar47[8];
    auVar50[9] = auVar37[9] ^ auVar47[9];
    auVar50[10] = auVar37[10] ^ auVar47[10];
    auVar50[0xb] = auVar37[0xb] ^ auVar47[0xb];
    auVar32 = NEON_pmull(uVar22,uVar31,1);
    uVar31 = NEON_ext(uVar20,uVar20,4,1);
    auVar40[0] = auVar39[0] ^ auVar32[0];
    auVar40[1] = auVar39[1] ^ auVar32[1];
    auVar40[8] = auVar39[8] ^ auVar32[8];
    auVar40[9] = auVar39[9] ^ auVar32[9];
    auVar48 = NEON_pmull(uVar22,uVar31,1);
    bVar10 = auVar34[7] ^ auVar1[7] ^ auVar34[0xf] ^ auVar1[0xf];
    bVar13 = auVar39[7] ^ auVar32[7] ^ auVar39[0xf] ^ auVar32[0xf];
    auVar43[6] = auVar34[6] ^ auVar1[6] ^ auVar34[0xe] ^ auVar1[0xe];
    auVar43[7] = bVar10;
    auVar43._14_2_ = 0;
    auVar40[2] = auVar39[2] ^ auVar32[2] ^ auVar39[10] ^ auVar32[10];
    auVar40[3] = auVar39[3] ^ auVar32[3] ^ auVar39[0xb] ^ auVar32[0xb];
    auVar40[4] = auVar39[4] ^ auVar32[4] ^ auVar39[0xc] ^ auVar32[0xc];
    auVar40[5] = auVar39[5] ^ auVar32[5] ^ auVar39[0xd] ^ auVar32[0xd];
    auVar40[6] = auVar39[6] ^ auVar32[6] ^ auVar39[0xe] ^ auVar32[0xe];
    auVar40[7] = bVar13;
    auVar40._10_6_ = 0;
    auVar50._0_8_ =
         (long)(CONCAT18(auVar37[7] ^ auVar47[7] ^ auVar37[0xf] ^ auVar47[0xf],
                         CONCAT17(auVar37[6] ^ auVar47[6] ^ auVar37[0xe] ^ auVar47[0xe],
                                  CONCAT16(auVar37[5] ^ auVar47[5] ^ auVar37[0xd] ^ auVar47[0xd],
                                           CONCAT15(auVar37[4] ^ auVar47[4] ^
                                                    auVar37[0xc] ^ auVar47[0xc],
                                                    CONCAT14(auVar37[3] ^ auVar47[3],
                                                             CONCAT13(auVar37[2] ^ auVar47[2],
                                                                      CONCAT12(auVar37[1] ^
                                                                               auVar47[1],
                                                                               CONCAT11(auVar37[0] ^
                                                                                        auVar47[0],
                                                                                        bVar10))))))
                                 )) >> 8);
    auVar50._12_4_ = 0;
    auVar49._8_8_ = 0;
    auVar49._0_8_ =
         (ulong)(CONCAT18(auVar48[7] ^ auVar48[0xf],
                          CONCAT17(auVar48[6] ^ auVar48[0xe],
                                   CONCAT16(auVar48[5] ^ auVar48[0xd],
                                            CONCAT15(auVar48[4] ^ auVar48[0xc],
                                                     CONCAT14(auVar48[3] ^ auVar48[0xb],
                                                              CONCAT13(auVar48[2] ^ auVar48[10],
                                                                       CONCAT12(auVar48[1] ^
                                                                                auVar48[9],
                                                                                CONCAT11(auVar48[0]
                                                                                         ^ auVar48[8
                                                  ],bVar13)))))))) >> 8);
    auVar32 = NEON_ext(auVar43,auVar43,0xf,1);
    auVar37 = NEON_ext(auVar50,auVar50,0xe,1);
    auVar1 = NEON_pmull(uVar22,uVar20,1);
    auVar50 = NEON_ext(auVar49,auVar49,0xc,1);
    auVar43 = NEON_ext(auVar40,auVar40,0xd,1);
    auVar34[0] = auVar1[0] ^ auVar32[0] ^ auVar37[0] ^ auVar43[0] ^ auVar50[0];
    auVar34[1] = auVar1[1] ^ auVar32[1] ^ auVar37[1] ^ auVar43[1] ^ auVar50[1];
    auVar34[2] = auVar1[2] ^ auVar32[2] ^ auVar37[2] ^ auVar43[2] ^ auVar50[2];
    auVar34[3] = auVar1[3] ^ auVar32[3] ^ auVar37[3] ^ auVar43[3] ^ auVar50[3];
    auVar34[4] = auVar1[4] ^ auVar32[4] ^ auVar37[4] ^ auVar43[4] ^ auVar50[4];
    auVar34[5] = auVar1[5] ^ auVar32[5] ^ auVar37[5] ^ auVar43[5] ^ auVar50[5];
    auVar34[6] = auVar1[6] ^ auVar32[6] ^ auVar37[6] ^ auVar43[6] ^ auVar50[6];
    auVar34[7] = auVar1[7] ^ auVar32[7] ^ auVar37[7] ^ auVar43[7] ^ auVar50[7];
    auVar34[8] = auVar1[8] ^ auVar32[8] ^ auVar37[8] ^ auVar43[8] ^ auVar50[8];
    auVar34[9] = auVar1[9] ^ auVar32[9] ^ auVar37[9] ^ auVar43[9] ^ auVar50[9];
    auVar34[10] = auVar1[10] ^ auVar32[10] ^ auVar37[10] ^ auVar43[10] ^ auVar50[10];
    auVar34[0xb] = auVar1[0xb] ^ auVar32[0xb] ^ auVar37[0xb] ^ auVar43[0xb] ^ auVar50[0xb];
    auVar34[0xc] = auVar1[0xc] ^ auVar32[0xc] ^ auVar37[0xc] ^ auVar43[0xc] ^ auVar50[0xc];
    auVar34[0xd] = auVar1[0xd] ^ auVar32[0xd] ^ auVar37[0xd] ^ auVar43[0xd] ^ auVar50[0xd];
    auVar34[0xe] = auVar1[0xe] ^ auVar32[0xe] ^ auVar37[0xe] ^ auVar43[0xe] ^ auVar50[0xe];
    auVar34[0xf] = auVar1[0xf] ^ auVar32[0xf] ^ auVar37[0xf] ^ auVar43[0xf] ^ auVar50[0xf];
    auVar37 = NEON_ext(auVar12,auVar34,8,1);
    bVar13 = auVar33[0] ^ auVar38[0] ^ auVar45[0] ^ auVar44[0] ^ auVar46[0] ^ bVar51 ^ auVar34[0] ^
             auVar37[0];
    bVar14 = auVar33[1] ^ auVar38[1] ^ auVar45[1] ^ auVar44[1] ^ auVar46[1] ^ bVar52 ^ auVar34[1] ^
             auVar37[1];
    bVar15 = auVar33[2] ^ auVar38[2] ^ auVar45[2] ^ auVar44[2] ^ auVar46[2] ^ bVar2 ^ auVar34[2] ^
             auVar37[2];
    bVar16 = auVar33[3] ^ auVar38[3] ^ auVar45[3] ^ auVar44[3] ^ auVar46[3] ^ bVar3 ^ auVar34[3] ^
             auVar37[3];
    bVar17 = auVar33[4] ^ auVar38[4] ^ auVar45[4] ^ auVar44[4] ^ auVar46[4] ^ bVar4 ^ auVar34[4] ^
             auVar37[4];
    bVar18 = auVar33[5] ^ auVar38[5] ^ auVar45[5] ^ auVar44[5] ^ auVar46[5] ^ bVar5 ^ auVar34[5] ^
             auVar37[5];
    bVar19 = auVar33[6] ^ auVar38[6] ^ auVar45[6] ^ auVar44[6] ^ auVar46[6] ^ bVar6 ^ auVar34[6] ^
             auVar37[6];
    bVar9 = auVar33[7] ^ auVar38[7] ^ auVar45[7] ^ auVar44[7] ^ auVar46[7] ^ bVar7 ^ auVar34[7] ^
            auVar37[7];
    lVar8 = CONCAT17(bVar9,CONCAT16(bVar19,CONCAT15(bVar18,CONCAT14(bVar17,CONCAT13(bVar16,CONCAT12(
                                                  bVar15,CONCAT11(bVar14,bVar13)))))));
    bVar9 = (byte)((auVar12._0_8_ << 0x3e) >> 0x38) ^ (byte)((auVar12._0_8_ << 0x39) >> 0x38) ^
            (byte)((auVar12._0_8_ << 0x3f) >> 0x38) ^ bVar9;
    uVar42 = CONCAT17(bVar9,CONCAT16(bVar19,CONCAT15(bVar18,CONCAT14(bVar17,CONCAT13(bVar16,CONCAT12
                                                  (bVar15,CONCAT11(bVar14,bVar13)))))));
    uVar35 = auVar12._0_8_ >> 1;
    uVar41 = uVar42 >> 1;
    bVar10 = bVar7 ^ bVar7 >> 1;
    auVar32._0_8_ =
         CONCAT17(bVar10,CONCAT16(bVar6 ^ (byte)(uVar35 >> 0x30),
                                  CONCAT15(bVar5 ^ (byte)(uVar35 >> 0x28),
                                           CONCAT14(bVar4 ^ (byte)(uVar35 >> 0x20),
                                                    CONCAT13(bVar3 ^ (byte)(uVar35 >> 0x18),
                                                             CONCAT12(bVar2 ^ (byte)(uVar35 >> 0x10)
                                                                      ,CONCAT11(bVar52 ^ (byte)(
                                                  uVar35 >> 8),bVar51 ^ (byte)uVar35)))))));
    auVar32[8] = bVar13 ^ (byte)uVar41;
    auVar32[9] = bVar14 ^ (byte)(uVar41 >> 8);
    auVar32[10] = bVar15 ^ (byte)(uVar41 >> 0x10);
    auVar32[0xb] = bVar16 ^ (byte)(uVar41 >> 0x18);
    auVar32[0xc] = bVar17 ^ (byte)(uVar41 >> 0x20);
    auVar32[0xd] = bVar18 ^ (byte)(uVar41 >> 0x28);
    auVar32[0xe] = bVar19 ^ (byte)(uVar41 >> 0x30);
    auVar32[0xf] = bVar9 ^ bVar9 >> 1;
    uVar36 = auVar12._0_8_ >> 7;
    uVar42 = uVar42 >> 7;
    uVar35 = auVar32._0_8_ >> 1;
    uVar41 = auVar32._8_8_ >> 1;
    auVar1[0] = (byte)uVar35 ^
                auVar33[8] ^ auVar38[8] ^ auVar45[8] ^ auVar44[8] ^ auVar46[8] ^ auVar12[8] ^
                auVar34[8] ^ auVar37[8] ^ bVar51 ^ (byte)uVar36;
    auVar1[1] = (byte)(uVar35 >> 8) ^
                auVar33[9] ^ auVar38[9] ^ auVar45[9] ^ auVar44[9] ^ auVar46[9] ^ auVar12[9] ^
                auVar34[9] ^ auVar37[9] ^ bVar52 ^ (byte)(uVar36 >> 8);
    auVar1[2] = (byte)(uVar35 >> 0x10) ^
                auVar33[10] ^ auVar38[10] ^ auVar45[10] ^ auVar44[10] ^ auVar46[10] ^ auVar12[10] ^
                auVar34[10] ^ auVar37[10] ^ bVar2 ^ (byte)(uVar36 >> 0x10);
    auVar1[3] = (byte)(uVar35 >> 0x18) ^
                auVar33[0xb] ^ auVar38[0xb] ^ auVar45[0xb] ^ auVar44[0xb] ^ auVar46[0xb] ^
                auVar12[0xb] ^ auVar34[0xb] ^ auVar37[0xb] ^ bVar3 ^ (byte)(uVar36 >> 0x18);
    auVar1[4] = (byte)(uVar35 >> 0x20) ^
                auVar33[0xc] ^ auVar38[0xc] ^ auVar45[0xc] ^ auVar44[0xc] ^ auVar46[0xc] ^
                auVar12[0xc] ^ auVar34[0xc] ^ auVar37[0xc] ^ bVar4 ^ (byte)(uVar36 >> 0x20);
    auVar1[5] = (byte)(uVar35 >> 0x28) ^
                auVar33[0xd] ^ auVar38[0xd] ^ auVar45[0xd] ^ auVar44[0xd] ^ auVar46[0xd] ^
                auVar12[0xd] ^ auVar34[0xd] ^ auVar37[0xd] ^ bVar5 ^ (byte)(uVar36 >> 0x28);
    auVar1[6] = (byte)(uVar35 >> 0x30) ^
                auVar33[0xe] ^ auVar38[0xe] ^ auVar45[0xe] ^ auVar44[0xe] ^ auVar46[0xe] ^
                auVar12[0xe] ^ auVar34[0xe] ^ auVar37[0xe] ^ bVar6 ^ (byte)(uVar36 >> 0x30);
    auVar1[7] = bVar10 >> 1 ^
                (byte)((ulong)(lVar8 << 0x3e) >> 0x38) ^ (byte)((ulong)(lVar8 << 0x39) >> 0x38) ^
                (byte)((ulong)(lVar8 << 0x3f) >> 0x38) ^
                auVar33[0xf] ^ auVar38[0xf] ^ auVar45[0xf] ^ auVar44[0xf] ^ auVar46[0xf] ^
                auVar12[0xf] ^ auVar34[0xf] ^ auVar37[0xf] ^ bVar7 ^ bVar7 >> 7;
    auVar1[8] = (byte)uVar41 ^ auVar34[8] ^ bVar13 ^ (byte)uVar42;
    auVar1[9] = (byte)(uVar41 >> 8) ^ auVar34[9] ^ bVar14 ^ (byte)(uVar42 >> 8);
    auVar1[10] = (byte)((auVar32._9_7_ >> 1) >> 8) ^ auVar34[10] ^ bVar15 ^ (byte)(uVar42 >> 0x10);
    auVar1[0xb] = (byte)((auVar32._10_6_ >> 1) >> 8) ^ auVar34[0xb] ^ bVar16 ^
                  (byte)(uVar42 >> 0x18);
    auVar1[0xc] = (byte)((auVar32._11_5_ >> 1) >> 8) ^ auVar34[0xc] ^ bVar17 ^
                  (byte)(uVar42 >> 0x20);
    auVar1[0xd] = (byte)((auVar32._12_4_ >> 1) >> 8) ^ auVar34[0xd] ^ bVar18 ^
                  (byte)(uVar42 >> 0x28);
    auVar1[0xe] = (byte)((uint3)(auVar32._13_3_ >> 1) >> 8) ^ auVar34[0xe] ^ bVar19 ^
                  (byte)(uVar42 >> 0x30);
    auVar1[0xf] = auVar32[0xf] >> 1 ^ auVar34[0xf] ^ bVar9 ^ bVar9 >> 7;
    param_4 = param_4 + -0x10;
  } while (param_4 != 0);
  auVar1 = NEON_rev64(auVar1,1);
  auVar1 = NEON_ext(auVar1,auVar1,8,1);
  (*param_1)[0] = auVar1[0];
  (*param_1)[1] = auVar1[1];
  (*param_1)[2] = auVar1[2];
  (*param_1)[3] = auVar1[3];
  (*param_1)[4] = auVar1[4];
  (*param_1)[5] = auVar1[5];
  (*param_1)[6] = auVar1[6];
  (*param_1)[7] = auVar1[7];
  (*param_1)[8] = auVar1[8];
  (*param_1)[9] = auVar1[9];
  (*param_1)[10] = auVar1[10];
  (*param_1)[0xb] = auVar1[0xb];
  (*param_1)[0xc] = auVar1[0xc];
  (*param_1)[0xd] = auVar1[0xd];
  (*param_1)[0xe] = auVar1[0xe];
  (*param_1)[0xf] = auVar1[0xf];
  return;
}

