// rea decompile_all
// name: FUN_1002e5f30
// address: 0x1002e5f30
// body: available
// range: 0x1002e5f30-0x1002e5f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e5f30(undefined1 (*param_1) [16],undefined8 *param_2,undefined1 (*param_3) [16])

{
  long lVar1;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar10;
  undefined8 uVar18;
  undefined1 auVar19 [16];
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
  ulong uVar34;
  ulong uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  ulong uVar40;
  ulong uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  
  uVar21 = *param_2;
  uVar22 = param_2[1];
  auVar19 = NEON_rev64(*param_1,1);
  auVar19 = NEON_ext(auVar19,auVar19,8,1);
  bVar23 = (byte)uVar21 ^ (byte)uVar22;
  bVar24 = (byte)((ulong)uVar21 >> 8) ^ (byte)((ulong)uVar22 >> 8);
  bVar25 = (byte)((ulong)uVar21 >> 0x10) ^ (byte)((ulong)uVar22 >> 0x10);
  bVar26 = (byte)((ulong)uVar21 >> 0x18) ^ (byte)((ulong)uVar22 >> 0x18);
  bVar27 = (byte)((ulong)uVar21 >> 0x20) ^ (byte)((ulong)uVar22 >> 0x20);
  bVar28 = (byte)((ulong)uVar21 >> 0x28) ^ (byte)((ulong)uVar22 >> 0x28);
  bVar29 = (byte)((ulong)uVar21 >> 0x30) ^ (byte)((ulong)uVar22 >> 0x30);
  bVar30 = (byte)((ulong)uVar21 >> 0x38) ^ (byte)((ulong)uVar22 >> 0x38);
  lVar1 = 0x10;
  while( true ) {
    uVar20 = auVar19._8_8_;
    uVar31 = NEON_ext(uVar21,uVar21,1,1);
    uVar18 = auVar19._0_8_;
    auVar32 = NEON_pmull(uVar31,uVar18,1);
    uVar31 = NEON_ext(uVar18,uVar18,1,1);
    auVar2 = NEON_pmull(uVar21,uVar31,1);
    uVar31 = NEON_ext(uVar21,uVar21,2,1);
    auVar33 = NEON_pmull(uVar31,uVar18,1);
    uVar31 = NEON_ext(uVar18,uVar18,2,1);
    auVar42 = NEON_pmull(uVar21,uVar31,1);
    uVar31 = NEON_ext(uVar21,uVar21,3,1);
    auVar37[0] = auVar32[0] ^ auVar2[0];
    auVar37[1] = auVar32[1] ^ auVar2[1];
    auVar37[2] = auVar32[2] ^ auVar2[2];
    auVar37[3] = auVar32[3] ^ auVar2[3];
    auVar37[4] = auVar32[4] ^ auVar2[4];
    auVar37[5] = auVar32[5] ^ auVar2[5];
    auVar37[8] = auVar32[8] ^ auVar2[8];
    auVar37[9] = auVar32[9] ^ auVar2[9];
    auVar37[10] = auVar32[10] ^ auVar2[10];
    auVar37[0xb] = auVar32[0xb] ^ auVar2[0xb];
    auVar37[0xc] = auVar32[0xc] ^ auVar2[0xc];
    auVar37[0xd] = auVar32[0xd] ^ auVar2[0xd];
    auVar36 = NEON_pmull(uVar31,uVar18,1);
    uVar31 = NEON_ext(uVar18,uVar18,3,1);
    auVar44[8] = auVar33[8] ^ auVar42[8];
    auVar44[9] = auVar33[9] ^ auVar42[9];
    auVar44[10] = auVar33[10] ^ auVar42[10];
    auVar44[0xb] = auVar33[0xb] ^ auVar42[0xb];
    auVar3 = NEON_pmull(uVar21,uVar31,1);
    uVar31 = NEON_ext(uVar18,uVar18,4,1);
    auVar38[0] = auVar36[0] ^ auVar3[0];
    auVar38[1] = auVar36[1] ^ auVar3[1];
    auVar38[8] = auVar36[8] ^ auVar3[8];
    auVar38[9] = auVar36[9] ^ auVar3[9];
    auVar43 = NEON_pmull(uVar21,uVar31,1);
    bVar50 = auVar32[7] ^ auVar2[7] ^ auVar32[0xf] ^ auVar2[0xf];
    bVar52 = auVar36[7] ^ auVar3[7] ^ auVar36[0xf] ^ auVar3[0xf];
    auVar37[6] = auVar32[6] ^ auVar2[6] ^ auVar32[0xe] ^ auVar2[0xe];
    auVar37[7] = bVar50;
    auVar37._14_2_ = 0;
    auVar38[2] = auVar36[2] ^ auVar3[2] ^ auVar36[10] ^ auVar3[10];
    auVar38[3] = auVar36[3] ^ auVar3[3] ^ auVar36[0xb] ^ auVar3[0xb];
    auVar38[4] = auVar36[4] ^ auVar3[4] ^ auVar36[0xc] ^ auVar3[0xc];
    auVar38[5] = auVar36[5] ^ auVar3[5] ^ auVar36[0xd] ^ auVar3[0xd];
    auVar38[6] = auVar36[6] ^ auVar3[6] ^ auVar36[0xe] ^ auVar3[0xe];
    auVar38[7] = bVar52;
    auVar38._10_6_ = 0;
    auVar44._0_8_ =
         (long)(CONCAT18(auVar33[7] ^ auVar42[7] ^ auVar33[0xf] ^ auVar42[0xf],
                         CONCAT17(auVar33[6] ^ auVar42[6] ^ auVar33[0xe] ^ auVar42[0xe],
                                  CONCAT16(auVar33[5] ^ auVar42[5] ^ auVar33[0xd] ^ auVar42[0xd],
                                           CONCAT15(auVar33[4] ^ auVar42[4] ^
                                                    auVar33[0xc] ^ auVar42[0xc],
                                                    CONCAT14(auVar33[3] ^ auVar42[3],
                                                             CONCAT13(auVar33[2] ^ auVar42[2],
                                                                      CONCAT12(auVar33[1] ^
                                                                               auVar42[1],
                                                                               CONCAT11(auVar33[0] ^
                                                                                        auVar42[0],
                                                                                        bVar50))))))
                                 )) >> 8);
    auVar44._12_4_ = 0;
    auVar45._8_8_ = 0;
    auVar45._0_8_ =
         (ulong)(CONCAT18(auVar43[7] ^ auVar43[0xf],
                          CONCAT17(auVar43[6] ^ auVar43[0xe],
                                   CONCAT16(auVar43[5] ^ auVar43[0xd],
                                            CONCAT15(auVar43[4] ^ auVar43[0xc],
                                                     CONCAT14(auVar43[3] ^ auVar43[0xb],
                                                              CONCAT13(auVar43[2] ^ auVar43[10],
                                                                       CONCAT12(auVar43[1] ^
                                                                                auVar43[9],
                                                                                CONCAT11(auVar43[0]
                                                                                         ^ auVar43[8
                                                  ],bVar52)))))))) >> 8);
    auVar32 = NEON_ext(auVar37,auVar37,0xf,1);
    auVar33 = NEON_ext(auVar44,auVar44,0xe,1);
    auVar2 = NEON_pmull(uVar21,uVar18,1);
    auVar36 = NEON_ext(auVar45,auVar45,0xc,1);
    auVar37 = NEON_ext(auVar38,auVar38,0xd,1);
    bVar50 = auVar2[0] ^ auVar32[0] ^ auVar33[0] ^ auVar37[0] ^ auVar36[0];
    bVar52 = auVar2[1] ^ auVar32[1] ^ auVar33[1] ^ auVar37[1] ^ auVar36[1];
    bVar4 = auVar2[2] ^ auVar32[2] ^ auVar33[2] ^ auVar37[2] ^ auVar36[2];
    bVar5 = auVar2[3] ^ auVar32[3] ^ auVar33[3] ^ auVar37[3] ^ auVar36[3];
    bVar6 = auVar2[4] ^ auVar32[4] ^ auVar33[4] ^ auVar37[4] ^ auVar36[4];
    bVar7 = auVar2[5] ^ auVar32[5] ^ auVar33[5] ^ auVar37[5] ^ auVar36[5];
    bVar8 = auVar2[6] ^ auVar32[6] ^ auVar33[6] ^ auVar37[6] ^ auVar36[6];
    bVar9 = auVar2[7] ^ auVar32[7] ^ auVar33[7] ^ auVar37[7] ^ auVar36[7];
    auVar3._0_8_ = CONCAT17(bVar9,CONCAT16(bVar8,CONCAT15(bVar7,CONCAT14(bVar6,CONCAT13(bVar5,
                                                  CONCAT12(bVar4,CONCAT11(bVar52,bVar50)))))));
    auVar3[8] = auVar2[8] ^ auVar32[8] ^ auVar33[8] ^ auVar37[8] ^ auVar36[8];
    auVar3[9] = auVar2[9] ^ auVar32[9] ^ auVar33[9] ^ auVar37[9] ^ auVar36[9];
    auVar3[10] = auVar2[10] ^ auVar32[10] ^ auVar33[10] ^ auVar37[10] ^ auVar36[10];
    auVar3[0xb] = auVar2[0xb] ^ auVar32[0xb] ^ auVar33[0xb] ^ auVar37[0xb] ^ auVar36[0xb];
    auVar3[0xc] = auVar2[0xc] ^ auVar32[0xc] ^ auVar33[0xc] ^ auVar37[0xc] ^ auVar36[0xc];
    auVar3[0xd] = auVar2[0xd] ^ auVar32[0xd] ^ auVar33[0xd] ^ auVar37[0xd] ^ auVar36[0xd];
    auVar3[0xe] = auVar2[0xe] ^ auVar32[0xe] ^ auVar33[0xe] ^ auVar37[0xe] ^ auVar36[0xe];
    auVar3[0xf] = auVar2[0xf] ^ auVar32[0xf] ^ auVar33[0xf] ^ auVar37[0xf] ^ auVar36[0xf];
    uVar18 = CONCAT17(auVar19[7] ^ auVar19[0xf],
                      CONCAT16(auVar19[6] ^ auVar19[0xe],
                               CONCAT15(auVar19[5] ^ auVar19[0xd],
                                        CONCAT14(auVar19[4] ^ auVar19[0xc],
                                                 CONCAT13(auVar19[3] ^ auVar19[0xb],
                                                          CONCAT12(auVar19[2] ^ auVar19[10],
                                                                   CONCAT11(auVar19[1] ^ auVar19[9],
                                                                            auVar19[0] ^ auVar19[8])
                                                                  ))))));
    uVar31 = NEON_ext(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),
                      CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),1,1);
    auVar32 = NEON_pmull(uVar31,uVar18,1);
    uVar31 = NEON_ext(uVar18,uVar18,1,1);
    auVar19 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                 )),uVar31,1);
    uVar31 = NEON_ext(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),
                      CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),2,1);
    auVar33 = NEON_pmull(uVar31,uVar18,1);
    uVar31 = NEON_ext(uVar18,uVar18,2,1);
    auVar42 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                 )),uVar31,1);
    uVar31 = NEON_ext(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),
                      CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                              )),3,1);
    auVar36[0] = auVar32[0] ^ auVar19[0];
    auVar36[1] = auVar32[1] ^ auVar19[1];
    auVar36[2] = auVar32[2] ^ auVar19[2];
    auVar36[3] = auVar32[3] ^ auVar19[3];
    auVar36[4] = auVar32[4] ^ auVar19[4];
    auVar36[5] = auVar32[5] ^ auVar19[5];
    auVar36[8] = auVar32[8] ^ auVar19[8];
    auVar36[9] = auVar32[9] ^ auVar19[9];
    auVar36[10] = auVar32[10] ^ auVar19[10];
    auVar36[0xb] = auVar32[0xb] ^ auVar19[0xb];
    auVar36[0xc] = auVar32[0xc] ^ auVar19[0xc];
    auVar36[0xd] = auVar32[0xd] ^ auVar19[0xd];
    auVar37 = NEON_pmull(uVar31,uVar18,1);
    uVar31 = NEON_ext(uVar18,uVar18,3,1);
    auVar43[8] = auVar33[8] ^ auVar42[8];
    auVar43[9] = auVar33[9] ^ auVar42[9];
    auVar43[10] = auVar33[10] ^ auVar42[10];
    auVar43[0xb] = auVar33[0xb] ^ auVar42[0xb];
    auVar2 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                )),uVar31,1);
    uVar31 = NEON_ext(uVar18,uVar18,4,1);
    auVar46[0] = auVar37[0] ^ auVar2[0];
    auVar46[1] = auVar37[1] ^ auVar2[1];
    auVar46[8] = auVar37[8] ^ auVar2[8];
    auVar46[9] = auVar37[9] ^ auVar2[9];
    auVar44 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                 )),uVar31,1);
    bVar51 = auVar32[7] ^ auVar19[7] ^ auVar32[0xf] ^ auVar19[0xf];
    bVar53 = auVar37[7] ^ auVar2[7] ^ auVar37[0xf] ^ auVar2[0xf];
    auVar36[6] = auVar32[6] ^ auVar19[6] ^ auVar32[0xe] ^ auVar19[0xe];
    auVar36[7] = bVar51;
    auVar36._14_2_ = 0;
    auVar46[2] = auVar37[2] ^ auVar2[2] ^ auVar37[10] ^ auVar2[10];
    auVar46[3] = auVar37[3] ^ auVar2[3] ^ auVar37[0xb] ^ auVar2[0xb];
    auVar46[4] = auVar37[4] ^ auVar2[4] ^ auVar37[0xc] ^ auVar2[0xc];
    auVar46[5] = auVar37[5] ^ auVar2[5] ^ auVar37[0xd] ^ auVar2[0xd];
    auVar46[6] = auVar37[6] ^ auVar2[6] ^ auVar37[0xe] ^ auVar2[0xe];
    auVar46[7] = bVar53;
    auVar46._10_6_ = 0;
    auVar43._0_8_ =
         (long)(CONCAT18(auVar33[7] ^ auVar42[7] ^ auVar33[0xf] ^ auVar42[0xf],
                         CONCAT17(auVar33[6] ^ auVar42[6] ^ auVar33[0xe] ^ auVar42[0xe],
                                  CONCAT16(auVar33[5] ^ auVar42[5] ^ auVar33[0xd] ^ auVar42[0xd],
                                           CONCAT15(auVar33[4] ^ auVar42[4] ^
                                                    auVar33[0xc] ^ auVar42[0xc],
                                                    CONCAT14(auVar33[3] ^ auVar42[3],
                                                             CONCAT13(auVar33[2] ^ auVar42[2],
                                                                      CONCAT12(auVar33[1] ^
                                                                               auVar42[1],
                                                                               CONCAT11(auVar33[0] ^
                                                                                        auVar42[0],
                                                                                        bVar51))))))
                                 )) >> 8);
    auVar43._12_4_ = 0;
    auVar47._8_8_ = 0;
    auVar47._0_8_ =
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
                                                  ],bVar53)))))))) >> 8);
    auVar37 = NEON_ext(auVar36,auVar36,0xf,1);
    auVar44 = NEON_ext(auVar43,auVar43,0xe,1);
    auVar19 = NEON_pmull(CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(
                                                  bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))
                                                 )),uVar18,1);
    auVar45 = NEON_ext(auVar47,auVar47,0xc,1);
    auVar43 = NEON_ext(auVar46,auVar46,0xd,1);
    uVar31 = NEON_ext(uVar22,uVar22,1,1);
    auVar33 = NEON_pmull(uVar31,uVar20,1);
    uVar31 = NEON_ext(uVar20,uVar20,1,1);
    auVar2 = NEON_pmull(uVar22,uVar31,1);
    uVar31 = NEON_ext(uVar22,uVar22,2,1);
    auVar36 = NEON_pmull(uVar31,uVar20,1);
    uVar31 = NEON_ext(uVar20,uVar20,2,1);
    auVar46 = NEON_pmull(uVar22,uVar31,1);
    uVar31 = NEON_ext(uVar22,uVar22,3,1);
    auVar42[0] = auVar33[0] ^ auVar2[0];
    auVar42[1] = auVar33[1] ^ auVar2[1];
    auVar42[2] = auVar33[2] ^ auVar2[2];
    auVar42[3] = auVar33[3] ^ auVar2[3];
    auVar42[4] = auVar33[4] ^ auVar2[4];
    auVar42[5] = auVar33[5] ^ auVar2[5];
    auVar42[8] = auVar33[8] ^ auVar2[8];
    auVar42[9] = auVar33[9] ^ auVar2[9];
    auVar42[10] = auVar33[10] ^ auVar2[10];
    auVar42[0xb] = auVar33[0xb] ^ auVar2[0xb];
    auVar42[0xc] = auVar33[0xc] ^ auVar2[0xc];
    auVar42[0xd] = auVar33[0xd] ^ auVar2[0xd];
    auVar38 = NEON_pmull(uVar31,uVar20,1);
    uVar31 = NEON_ext(uVar20,uVar20,3,1);
    auVar49[8] = auVar36[8] ^ auVar46[8];
    auVar49[9] = auVar36[9] ^ auVar46[9];
    auVar49[10] = auVar36[10] ^ auVar46[10];
    auVar49[0xb] = auVar36[0xb] ^ auVar46[0xb];
    auVar32 = NEON_pmull(uVar22,uVar31,1);
    uVar31 = NEON_ext(uVar20,uVar20,4,1);
    auVar39[0] = auVar38[0] ^ auVar32[0];
    auVar39[1] = auVar38[1] ^ auVar32[1];
    auVar39[8] = auVar38[8] ^ auVar32[8];
    auVar39[9] = auVar38[9] ^ auVar32[9];
    auVar47 = NEON_pmull(uVar22,uVar31,1);
    bVar51 = auVar33[7] ^ auVar2[7] ^ auVar33[0xf] ^ auVar2[0xf];
    bVar53 = auVar38[7] ^ auVar32[7] ^ auVar38[0xf] ^ auVar32[0xf];
    auVar42[6] = auVar33[6] ^ auVar2[6] ^ auVar33[0xe] ^ auVar2[0xe];
    auVar42[7] = bVar51;
    auVar42._14_2_ = 0;
    auVar39[2] = auVar38[2] ^ auVar32[2] ^ auVar38[10] ^ auVar32[10];
    auVar39[3] = auVar38[3] ^ auVar32[3] ^ auVar38[0xb] ^ auVar32[0xb];
    auVar39[4] = auVar38[4] ^ auVar32[4] ^ auVar38[0xc] ^ auVar32[0xc];
    auVar39[5] = auVar38[5] ^ auVar32[5] ^ auVar38[0xd] ^ auVar32[0xd];
    auVar39[6] = auVar38[6] ^ auVar32[6] ^ auVar38[0xe] ^ auVar32[0xe];
    auVar39[7] = bVar53;
    auVar39._10_6_ = 0;
    auVar49._0_8_ =
         (long)(CONCAT18(auVar36[7] ^ auVar46[7] ^ auVar36[0xf] ^ auVar46[0xf],
                         CONCAT17(auVar36[6] ^ auVar46[6] ^ auVar36[0xe] ^ auVar46[0xe],
                                  CONCAT16(auVar36[5] ^ auVar46[5] ^ auVar36[0xd] ^ auVar46[0xd],
                                           CONCAT15(auVar36[4] ^ auVar46[4] ^
                                                    auVar36[0xc] ^ auVar46[0xc],
                                                    CONCAT14(auVar36[3] ^ auVar46[3],
                                                             CONCAT13(auVar36[2] ^ auVar46[2],
                                                                      CONCAT12(auVar36[1] ^
                                                                               auVar46[1],
                                                                               CONCAT11(auVar36[0] ^
                                                                                        auVar46[0],
                                                                                        bVar51))))))
                                 )) >> 8);
    auVar49._12_4_ = 0;
    auVar48._8_8_ = 0;
    auVar48._0_8_ =
         (ulong)(CONCAT18(auVar47[7] ^ auVar47[0xf],
                          CONCAT17(auVar47[6] ^ auVar47[0xe],
                                   CONCAT16(auVar47[5] ^ auVar47[0xd],
                                            CONCAT15(auVar47[4] ^ auVar47[0xc],
                                                     CONCAT14(auVar47[3] ^ auVar47[0xb],
                                                              CONCAT13(auVar47[2] ^ auVar47[10],
                                                                       CONCAT12(auVar47[1] ^
                                                                                auVar47[9],
                                                                                CONCAT11(auVar47[0]
                                                                                         ^ auVar47[8
                                                  ],bVar53)))))))) >> 8);
    auVar32 = NEON_ext(auVar42,auVar42,0xf,1);
    auVar36 = NEON_ext(auVar49,auVar49,0xe,1);
    auVar2 = NEON_pmull(uVar22,uVar20,1);
    auVar49 = NEON_ext(auVar48,auVar48,0xc,1);
    auVar42 = NEON_ext(auVar39,auVar39,0xd,1);
    auVar33[0] = auVar2[0] ^ auVar32[0] ^ auVar36[0] ^ auVar42[0] ^ auVar49[0];
    auVar33[1] = auVar2[1] ^ auVar32[1] ^ auVar36[1] ^ auVar42[1] ^ auVar49[1];
    auVar33[2] = auVar2[2] ^ auVar32[2] ^ auVar36[2] ^ auVar42[2] ^ auVar49[2];
    auVar33[3] = auVar2[3] ^ auVar32[3] ^ auVar36[3] ^ auVar42[3] ^ auVar49[3];
    auVar33[4] = auVar2[4] ^ auVar32[4] ^ auVar36[4] ^ auVar42[4] ^ auVar49[4];
    auVar33[5] = auVar2[5] ^ auVar32[5] ^ auVar36[5] ^ auVar42[5] ^ auVar49[5];
    auVar33[6] = auVar2[6] ^ auVar32[6] ^ auVar36[6] ^ auVar42[6] ^ auVar49[6];
    auVar33[7] = auVar2[7] ^ auVar32[7] ^ auVar36[7] ^ auVar42[7] ^ auVar49[7];
    auVar33[8] = auVar2[8] ^ auVar32[8] ^ auVar36[8] ^ auVar42[8] ^ auVar49[8];
    auVar33[9] = auVar2[9] ^ auVar32[9] ^ auVar36[9] ^ auVar42[9] ^ auVar49[9];
    auVar33[10] = auVar2[10] ^ auVar32[10] ^ auVar36[10] ^ auVar42[10] ^ auVar49[10];
    auVar33[0xb] = auVar2[0xb] ^ auVar32[0xb] ^ auVar36[0xb] ^ auVar42[0xb] ^ auVar49[0xb];
    auVar33[0xc] = auVar2[0xc] ^ auVar32[0xc] ^ auVar36[0xc] ^ auVar42[0xc] ^ auVar49[0xc];
    auVar33[0xd] = auVar2[0xd] ^ auVar32[0xd] ^ auVar36[0xd] ^ auVar42[0xd] ^ auVar49[0xd];
    auVar33[0xe] = auVar2[0xe] ^ auVar32[0xe] ^ auVar36[0xe] ^ auVar42[0xe] ^ auVar49[0xe];
    auVar33[0xf] = auVar2[0xf] ^ auVar32[0xf] ^ auVar36[0xf] ^ auVar42[0xf] ^ auVar49[0xf];
    auVar36 = NEON_ext(auVar3,auVar33,8,1);
    bVar53 = auVar19[0] ^ auVar37[0] ^ auVar44[0] ^ auVar43[0] ^ auVar45[0] ^ bVar50 ^ auVar33[0] ^
             auVar36[0];
    bVar11 = auVar19[1] ^ auVar37[1] ^ auVar44[1] ^ auVar43[1] ^ auVar45[1] ^ bVar52 ^ auVar33[1] ^
             auVar36[1];
    bVar12 = auVar19[2] ^ auVar37[2] ^ auVar44[2] ^ auVar43[2] ^ auVar45[2] ^ bVar4 ^ auVar33[2] ^
             auVar36[2];
    bVar13 = auVar19[3] ^ auVar37[3] ^ auVar44[3] ^ auVar43[3] ^ auVar45[3] ^ bVar5 ^ auVar33[3] ^
             auVar36[3];
    bVar14 = auVar19[4] ^ auVar37[4] ^ auVar44[4] ^ auVar43[4] ^ auVar45[4] ^ bVar6 ^ auVar33[4] ^
             auVar36[4];
    bVar15 = auVar19[5] ^ auVar37[5] ^ auVar44[5] ^ auVar43[5] ^ auVar45[5] ^ bVar7 ^ auVar33[5] ^
             auVar36[5];
    bVar16 = auVar19[6] ^ auVar37[6] ^ auVar44[6] ^ auVar43[6] ^ auVar45[6] ^ bVar8 ^ auVar33[6] ^
             auVar36[6];
    bVar17 = auVar19[7] ^ auVar37[7] ^ auVar44[7] ^ auVar43[7] ^ auVar45[7] ^ bVar9 ^ auVar33[7] ^
             auVar36[7];
    lVar10 = CONCAT17(bVar17,CONCAT16(bVar16,CONCAT15(bVar15,CONCAT14(bVar14,CONCAT13(bVar13,
                                                  CONCAT12(bVar12,CONCAT11(bVar11,bVar53)))))));
    bVar17 = (byte)((auVar3._0_8_ << 0x3e) >> 0x38) ^ (byte)((auVar3._0_8_ << 0x39) >> 0x38) ^
             (byte)((auVar3._0_8_ << 0x3f) >> 0x38) ^ bVar17;
    uVar41 = CONCAT17(bVar17,CONCAT16(bVar16,CONCAT15(bVar15,CONCAT14(bVar14,CONCAT13(bVar13,
                                                  CONCAT12(bVar12,CONCAT11(bVar11,bVar53)))))));
    uVar34 = auVar3._0_8_ >> 1;
    uVar40 = uVar41 >> 1;
    bVar51 = bVar9 ^ bVar9 >> 1;
    auVar2._0_8_ = CONCAT17(bVar51,CONCAT16(bVar8 ^ (byte)(uVar34 >> 0x30),
                                            CONCAT15(bVar7 ^ (byte)(uVar34 >> 0x28),
                                                     CONCAT14(bVar6 ^ (byte)(uVar34 >> 0x20),
                                                              CONCAT13(bVar5 ^ (byte)(uVar34 >> 0x18
                                                                                     ),
                                                                       CONCAT12(bVar4 ^ (byte)(
                                                  uVar34 >> 0x10),
                                                  CONCAT11(bVar52 ^ (byte)(uVar34 >> 8),
                                                           bVar50 ^ (byte)uVar34)))))));
    auVar2[8] = bVar53 ^ (byte)uVar40;
    auVar2[9] = bVar11 ^ (byte)(uVar40 >> 8);
    auVar2[10] = bVar12 ^ (byte)(uVar40 >> 0x10);
    auVar2[0xb] = bVar13 ^ (byte)(uVar40 >> 0x18);
    auVar2[0xc] = bVar14 ^ (byte)(uVar40 >> 0x20);
    auVar2[0xd] = bVar15 ^ (byte)(uVar40 >> 0x28);
    auVar2[0xe] = bVar16 ^ (byte)(uVar40 >> 0x30);
    auVar2[0xf] = bVar17 ^ bVar17 >> 1;
    uVar35 = auVar3._0_8_ >> 7;
    uVar41 = uVar41 >> 7;
    uVar34 = auVar2._0_8_ >> 1;
    uVar40 = auVar2._8_8_ >> 1;
    auVar32[0] = (byte)uVar34 ^
                 auVar19[8] ^ auVar37[8] ^ auVar44[8] ^ auVar43[8] ^ auVar45[8] ^ auVar3[8] ^
                 auVar33[8] ^ auVar36[8] ^ bVar50 ^ (byte)uVar35;
    auVar32[1] = (byte)(uVar34 >> 8) ^
                 auVar19[9] ^ auVar37[9] ^ auVar44[9] ^ auVar43[9] ^ auVar45[9] ^ auVar3[9] ^
                 auVar33[9] ^ auVar36[9] ^ bVar52 ^ (byte)(uVar35 >> 8);
    auVar32[2] = (byte)(uVar34 >> 0x10) ^
                 auVar19[10] ^ auVar37[10] ^ auVar44[10] ^ auVar43[10] ^ auVar45[10] ^ auVar3[10] ^
                 auVar33[10] ^ auVar36[10] ^ bVar4 ^ (byte)(uVar35 >> 0x10);
    auVar32[3] = (byte)(uVar34 >> 0x18) ^
                 auVar19[0xb] ^ auVar37[0xb] ^ auVar44[0xb] ^ auVar43[0xb] ^ auVar45[0xb] ^
                 auVar3[0xb] ^ auVar33[0xb] ^ auVar36[0xb] ^ bVar5 ^ (byte)(uVar35 >> 0x18);
    auVar32[4] = (byte)(uVar34 >> 0x20) ^
                 auVar19[0xc] ^ auVar37[0xc] ^ auVar44[0xc] ^ auVar43[0xc] ^ auVar45[0xc] ^
                 auVar3[0xc] ^ auVar33[0xc] ^ auVar36[0xc] ^ bVar6 ^ (byte)(uVar35 >> 0x20);
    auVar32[5] = (byte)(uVar34 >> 0x28) ^
                 auVar19[0xd] ^ auVar37[0xd] ^ auVar44[0xd] ^ auVar43[0xd] ^ auVar45[0xd] ^
                 auVar3[0xd] ^ auVar33[0xd] ^ auVar36[0xd] ^ bVar7 ^ (byte)(uVar35 >> 0x28);
    auVar32[6] = (byte)(uVar34 >> 0x30) ^
                 auVar19[0xe] ^ auVar37[0xe] ^ auVar44[0xe] ^ auVar43[0xe] ^ auVar45[0xe] ^
                 auVar3[0xe] ^ auVar33[0xe] ^ auVar36[0xe] ^ bVar8 ^ (byte)(uVar35 >> 0x30);
    auVar32[7] = bVar51 >> 1 ^
                 (byte)((ulong)(lVar10 << 0x3e) >> 0x38) ^ (byte)((ulong)(lVar10 << 0x39) >> 0x38) ^
                 (byte)((ulong)(lVar10 << 0x3f) >> 0x38) ^
                 auVar19[0xf] ^ auVar37[0xf] ^ auVar44[0xf] ^ auVar43[0xf] ^ auVar45[0xf] ^
                 auVar3[0xf] ^ auVar33[0xf] ^ auVar36[0xf] ^ bVar9 ^ bVar9 >> 7;
    auVar32[8] = (byte)uVar40 ^ auVar33[8] ^ bVar53 ^ (byte)uVar41;
    auVar32[9] = (byte)(uVar40 >> 8) ^ auVar33[9] ^ bVar11 ^ (byte)(uVar41 >> 8);
    auVar32[10] = (byte)((auVar2._9_7_ >> 1) >> 8) ^ auVar33[10] ^ bVar12 ^ (byte)(uVar41 >> 0x10);
    auVar32[0xb] = (byte)((auVar2._10_6_ >> 1) >> 8) ^ auVar33[0xb] ^ bVar13 ^
                   (byte)(uVar41 >> 0x18);
    auVar32[0xc] = (byte)((auVar2._11_5_ >> 1) >> 8) ^ auVar33[0xc] ^ bVar14 ^
                   (byte)(uVar41 >> 0x20);
    auVar32[0xd] = (byte)((auVar2._12_4_ >> 1) >> 8) ^ auVar33[0xd] ^ bVar15 ^
                   (byte)(uVar41 >> 0x28);
    auVar32[0xe] = (byte)((uint3)(auVar2._13_3_ >> 1) >> 8) ^ auVar33[0xe] ^ bVar16 ^
                   (byte)(uVar41 >> 0x30);
    auVar32[0xf] = auVar2[0xf] >> 1 ^ auVar33[0xf] ^ bVar17 ^ bVar17 >> 7;
    lVar1 = lVar1 + -0x10;
    if (lVar1 == 0) break;
    auVar19 = *param_3;
    param_3 = param_3 + 1;
    auVar19 = NEON_rev64(auVar19,1);
    auVar2 = NEON_ext(auVar19,auVar19,8,1);
    auVar19[0] = auVar2[0] ^ auVar32[0];
    auVar19[1] = auVar2[1] ^ auVar32[1];
    auVar19[2] = auVar2[2] ^ auVar32[2];
    auVar19[3] = auVar2[3] ^ auVar32[3];
    auVar19[4] = auVar2[4] ^ auVar32[4];
    auVar19[5] = auVar2[5] ^ auVar32[5];
    auVar19[6] = auVar2[6] ^ auVar32[6];
    auVar19[7] = auVar2[7] ^ auVar32[7];
    auVar19[8] = auVar2[8] ^ auVar32[8];
    auVar19[9] = auVar2[9] ^ auVar32[9];
    auVar19[10] = auVar2[10] ^ auVar32[10];
    auVar19[0xb] = auVar2[0xb] ^ auVar32[0xb];
    auVar19[0xc] = auVar2[0xc] ^ auVar32[0xc];
    auVar19[0xd] = auVar2[0xd] ^ auVar32[0xd];
    auVar19[0xe] = auVar2[0xe] ^ auVar32[0xe];
    auVar19[0xf] = auVar2[0xf] ^ auVar32[0xf];
  }
  auVar19 = NEON_rev64(auVar32,1);
  auVar19 = NEON_ext(auVar19,auVar19,8,1);
  (*param_1)[0] = auVar19[0];
  (*param_1)[1] = auVar19[1];
  (*param_1)[2] = auVar19[2];
  (*param_1)[3] = auVar19[3];
  (*param_1)[4] = auVar19[4];
  (*param_1)[5] = auVar19[5];
  (*param_1)[6] = auVar19[6];
  (*param_1)[7] = auVar19[7];
  (*param_1)[8] = auVar19[8];
  (*param_1)[9] = auVar19[9];
  (*param_1)[10] = auVar19[10];
  (*param_1)[0xb] = auVar19[0xb];
  (*param_1)[0xc] = auVar19[0xc];
  (*param_1)[0xd] = auVar19[0xd];
  (*param_1)[0xe] = auVar19[0xe];
  (*param_1)[0xf] = auVar19[0xf];
  return;
}

