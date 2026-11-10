// rea decompile_all
// name: FUN_1002e6390
// address: 0x1002e6390
// body: available
// range: 0x1002e6390-0x1002e64eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e6390(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                  ulong param_4)

{
  long lVar1;
  undefined1 *puVar2;
  bool bVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  ulong uVar13;
  long lVar14;
  byte bVar15;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined8 uVar63;
  undefined8 uVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  byte bVar67;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  undefined1 auVar68 [16];
  byte bVar84;
  undefined1 auVar69 [16];
  byte bVar85;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  undefined1 auVar86 [16];
  byte bVar102;
  undefined1 auVar87 [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 auVar18 [16];
  
  if (0x3f < param_4) {
    uVar56 = *(undefined8 *)*param_2;
    pauVar11 = param_2 + 1;
    uVar57 = *(undefined8 *)*pauVar11;
    pauVar4 = param_2 + 2;
    uVar58 = *(undefined8 *)*pauVar4;
    pauVar5 = param_2 + 3;
    uVar63 = *(undefined8 *)*pauVar5;
    pauVar6 = param_2 + 4;
    uVar64 = *(undefined8 *)*pauVar6;
    pauVar7 = param_2 + 5;
    pauVar12 = param_3 + 4;
    auVar16 = NEON_rev64(*param_1,1);
    auVar50 = NEON_rev64(param_3[1],1);
    auVar54 = NEON_rev64(param_3[2],1);
    auVar43 = NEON_rev64(param_3[3],1);
    auVar45 = NEON_rev64(*param_3,1);
    auVar46 = NEON_ext(auVar43,auVar43,8,1);
    auVar53 = NEON_ext(auVar54,auVar54,8,1);
    auVar52 = NEON_ext(auVar50,auVar50,8,1);
    auVar65 = NEON_pmull(uVar56,auVar46._0_8_,8);
    auVar86 = NEON_pmull2(*param_2,auVar46,8);
    auVar68 = NEON_pmull(uVar57,CONCAT17(auVar43[7] ^ auVar46[7],
                                         CONCAT16(auVar43[6] ^ auVar46[6],
                                                  CONCAT15(auVar43[5] ^ auVar46[5],
                                                           CONCAT14(auVar43[4] ^ auVar46[4],
                                                                    CONCAT13(auVar43[3] ^ auVar46[3]
                                                                             ,CONCAT12(auVar43[2] ^
                                                                                       auVar46[2],
                                                                                       CONCAT11(
                                                  auVar43[1] ^ auVar46[1],auVar43[0] ^ auVar46[0])))
                                                  )))),8);
    auVar46 = NEON_pmull(uVar58,auVar53._0_8_,8);
    auVar43[0] = auVar54[0] ^ auVar53[0];
    auVar43[1] = auVar54[1] ^ auVar53[1];
    auVar43[2] = auVar54[2] ^ auVar53[2];
    auVar43[3] = auVar54[3] ^ auVar53[3];
    auVar43[4] = auVar54[4] ^ auVar53[4];
    auVar43[5] = auVar54[5] ^ auVar53[5];
    auVar43[6] = auVar54[6] ^ auVar53[6];
    auVar43[7] = auVar54[7] ^ auVar53[7];
    auVar43[8] = auVar54[8] ^ auVar53[8];
    auVar43[9] = auVar54[9] ^ auVar53[9];
    auVar43[10] = auVar54[10] ^ auVar53[10];
    auVar43[0xb] = auVar54[0xb] ^ auVar53[0xb];
    auVar43[0xc] = auVar54[0xc] ^ auVar53[0xc];
    auVar43[0xd] = auVar54[0xd] ^ auVar53[0xd];
    auVar43[0xe] = auVar54[0xe] ^ auVar53[0xe];
    auVar43[0xf] = auVar54[0xf] ^ auVar53[0xf];
    auVar61 = NEON_pmull2(*pauVar4,auVar53,8);
    auVar54 = NEON_pmull2(*pauVar11,auVar43,8);
    auVar43 = NEON_pmull(uVar63,auVar52._0_8_,8);
    auVar53 = NEON_pmull2(*pauVar5,auVar52,8);
    auVar50 = NEON_pmull(uVar64,CONCAT17(auVar50[7] ^ auVar52[7],
                                         CONCAT16(auVar50[6] ^ auVar52[6],
                                                  CONCAT15(auVar50[5] ^ auVar52[5],
                                                           CONCAT14(auVar50[4] ^ auVar52[4],
                                                                    CONCAT13(auVar50[3] ^ auVar52[3]
                                                                             ,CONCAT12(auVar50[2] ^
                                                                                       auVar52[2],
                                                                                       CONCAT11(
                                                  auVar50[1] ^ auVar52[1],auVar50[0] ^ auVar52[0])))
                                                  )))),8);
    bVar15 = auVar65[0] ^ auVar46[0] ^ auVar43[0];
    bVar25 = auVar65[1] ^ auVar46[1] ^ auVar43[1];
    bVar26 = auVar65[2] ^ auVar46[2] ^ auVar43[2];
    bVar27 = auVar65[3] ^ auVar46[3] ^ auVar43[3];
    bVar28 = auVar65[4] ^ auVar46[4] ^ auVar43[4];
    bVar29 = auVar65[5] ^ auVar46[5] ^ auVar43[5];
    bVar30 = auVar65[6] ^ auVar46[6] ^ auVar43[6];
    bVar31 = auVar65[7] ^ auVar46[7] ^ auVar43[7];
    bVar32 = auVar65[8] ^ auVar46[8] ^ auVar43[8];
    bVar33 = auVar65[9] ^ auVar46[9] ^ auVar43[9];
    bVar34 = auVar65[10] ^ auVar46[10] ^ auVar43[10];
    bVar35 = auVar65[0xb] ^ auVar46[0xb] ^ auVar43[0xb];
    bVar36 = auVar65[0xc] ^ auVar46[0xc] ^ auVar43[0xc];
    bVar37 = auVar65[0xd] ^ auVar46[0xd] ^ auVar43[0xd];
    bVar38 = auVar65[0xe] ^ auVar46[0xe] ^ auVar43[0xe];
    bVar39 = auVar65[0xf] ^ auVar46[0xf] ^ auVar43[0xf];
    bVar85 = auVar86[0] ^ auVar61[0] ^ auVar53[0];
    bVar88 = auVar86[1] ^ auVar61[1] ^ auVar53[1];
    bVar89 = auVar86[2] ^ auVar61[2] ^ auVar53[2];
    bVar90 = auVar86[3] ^ auVar61[3] ^ auVar53[3];
    bVar91 = auVar86[4] ^ auVar61[4] ^ auVar53[4];
    bVar92 = auVar86[5] ^ auVar61[5] ^ auVar53[5];
    bVar93 = auVar86[6] ^ auVar61[6] ^ auVar53[6];
    bVar94 = auVar86[7] ^ auVar61[7] ^ auVar53[7];
    bVar95 = auVar86[8] ^ auVar61[8] ^ auVar53[8];
    bVar96 = auVar86[9] ^ auVar61[9] ^ auVar53[9];
    bVar97 = auVar86[10] ^ auVar61[10] ^ auVar53[10];
    bVar98 = auVar86[0xb] ^ auVar61[0xb] ^ auVar53[0xb];
    bVar99 = auVar86[0xc] ^ auVar61[0xc] ^ auVar53[0xc];
    bVar100 = auVar86[0xd] ^ auVar61[0xd] ^ auVar53[0xd];
    bVar101 = auVar86[0xe] ^ auVar61[0xe] ^ auVar53[0xe];
    bVar102 = auVar86[0xf] ^ auVar61[0xf] ^ auVar53[0xf];
    bVar67 = auVar68[0] ^ auVar54[0] ^ auVar50[0];
    bVar70 = auVar68[1] ^ auVar54[1] ^ auVar50[1];
    bVar71 = auVar68[2] ^ auVar54[2] ^ auVar50[2];
    bVar72 = auVar68[3] ^ auVar54[3] ^ auVar50[3];
    bVar73 = auVar68[4] ^ auVar54[4] ^ auVar50[4];
    bVar74 = auVar68[5] ^ auVar54[5] ^ auVar50[5];
    bVar75 = auVar68[6] ^ auVar54[6] ^ auVar50[6];
    bVar76 = auVar68[7] ^ auVar54[7] ^ auVar50[7];
    bVar77 = auVar68[8] ^ auVar54[8] ^ auVar50[8];
    bVar78 = auVar68[9] ^ auVar54[9] ^ auVar50[9];
    bVar79 = auVar68[10] ^ auVar54[10] ^ auVar50[10];
    bVar80 = auVar68[0xb] ^ auVar54[0xb] ^ auVar50[0xb];
    bVar81 = auVar68[0xc] ^ auVar54[0xc] ^ auVar50[0xc];
    bVar82 = auVar68[0xd] ^ auVar54[0xd] ^ auVar50[0xd];
    bVar83 = auVar68[0xe] ^ auVar54[0xe] ^ auVar50[0xe];
    bVar84 = auVar68[0xf] ^ auVar54[0xf] ^ auVar50[0xf];
    uVar13 = param_4 - 0x80;
    if (0x7f < param_4) {
      do {
        auVar65[0] = auVar45[0] ^ auVar16[0];
        auVar65[1] = auVar45[1] ^ auVar16[1];
        auVar65[2] = auVar45[2] ^ auVar16[2];
        auVar65[3] = auVar45[3] ^ auVar16[3];
        auVar65[4] = auVar45[4] ^ auVar16[4];
        auVar65[5] = auVar45[5] ^ auVar16[5];
        auVar65[6] = auVar45[6] ^ auVar16[6];
        auVar65[7] = auVar45[7] ^ auVar16[7];
        auVar65[8] = auVar45[8] ^ auVar16[8];
        auVar65[9] = auVar45[9] ^ auVar16[9];
        auVar65[10] = auVar45[10] ^ auVar16[10];
        auVar65[0xb] = auVar45[0xb] ^ auVar16[0xb];
        auVar65[0xc] = auVar45[0xc] ^ auVar16[0xc];
        auVar65[0xd] = auVar45[0xd] ^ auVar16[0xd];
        auVar65[0xe] = auVar45[0xe] ^ auVar16[0xe];
        auVar65[0xf] = auVar45[0xf] ^ auVar16[0xf];
        auVar16 = *pauVar12;
        pauVar8 = pauVar12 + 1;
        pauVar9 = pauVar12 + 2;
        pauVar10 = pauVar12 + 3;
        pauVar12 = pauVar12 + 4;
        auVar50 = NEON_ext(auVar65,auVar65,8,1);
        auVar52 = NEON_rev64(*pauVar8,1);
        auVar53 = NEON_rev64(*pauVar9,1);
        auVar61 = NEON_rev64(*pauVar10,1);
        auVar45 = NEON_rev64(auVar16,1);
        auVar16 = NEON_pmull(*(undefined8 *)*pauVar7,auVar50._0_8_,8);
        auVar68[0] = auVar65[0] ^ auVar50[0];
        auVar68[1] = auVar65[1] ^ auVar50[1];
        auVar68[2] = auVar65[2] ^ auVar50[2];
        auVar68[3] = auVar65[3] ^ auVar50[3];
        auVar68[4] = auVar65[4] ^ auVar50[4];
        auVar68[5] = auVar65[5] ^ auVar50[5];
        auVar68[6] = auVar65[6] ^ auVar50[6];
        auVar68[7] = auVar65[7] ^ auVar50[7];
        auVar68[8] = auVar65[8] ^ auVar50[8];
        auVar68[9] = auVar65[9] ^ auVar50[9];
        auVar68[10] = auVar65[10] ^ auVar50[10];
        auVar68[0xb] = auVar65[0xb] ^ auVar50[0xb];
        auVar68[0xc] = auVar65[0xc] ^ auVar50[0xc];
        auVar68[0xd] = auVar65[0xd] ^ auVar50[0xd];
        auVar68[0xe] = auVar65[0xe] ^ auVar50[0xe];
        auVar68[0xf] = auVar65[0xf] ^ auVar50[0xf];
        auVar54 = NEON_pmull2(*pauVar7,auVar50,8);
        auVar65 = NEON_ext(auVar61,auVar61,8,1);
        auVar43 = NEON_pmull2(*pauVar6,auVar68,8);
        bVar15 = auVar16[0] ^ bVar15;
        bVar25 = auVar16[1] ^ bVar25;
        bVar26 = auVar16[2] ^ bVar26;
        bVar27 = auVar16[3] ^ bVar27;
        bVar28 = auVar16[4] ^ bVar28;
        bVar29 = auVar16[5] ^ bVar29;
        bVar30 = auVar16[6] ^ bVar30;
        bVar31 = auVar16[7] ^ bVar31;
        auVar50._0_8_ =
             CONCAT17(bVar31,CONCAT16(bVar30,CONCAT15(bVar29,CONCAT14(bVar28,CONCAT13(bVar27,
                                                  CONCAT12(bVar26,CONCAT11(bVar25,bVar15)))))));
        auVar50[8] = auVar16[8] ^ bVar32;
        auVar50[9] = auVar16[9] ^ bVar33;
        auVar50[10] = auVar16[10] ^ bVar34;
        auVar50[0xb] = auVar16[0xb] ^ bVar35;
        auVar50[0xc] = auVar16[0xc] ^ bVar36;
        auVar50[0xd] = auVar16[0xd] ^ bVar37;
        auVar50[0xe] = auVar16[0xe] ^ bVar38;
        auVar50[0xf] = auVar16[0xf] ^ bVar39;
        auVar46[0] = auVar54[0] ^ bVar85;
        auVar46[1] = auVar54[1] ^ bVar88;
        auVar46[2] = auVar54[2] ^ bVar89;
        auVar46[3] = auVar54[3] ^ bVar90;
        auVar46[4] = auVar54[4] ^ bVar91;
        auVar46[5] = auVar54[5] ^ bVar92;
        auVar46[6] = auVar54[6] ^ bVar93;
        auVar46[7] = auVar54[7] ^ bVar94;
        auVar46[8] = auVar54[8] ^ bVar95;
        auVar46[9] = auVar54[9] ^ bVar96;
        auVar46[10] = auVar54[10] ^ bVar97;
        auVar46[0xb] = auVar54[0xb] ^ bVar98;
        auVar46[0xc] = auVar54[0xc] ^ bVar99;
        auVar46[0xd] = auVar54[0xd] ^ bVar100;
        auVar46[0xe] = auVar54[0xe] ^ bVar101;
        auVar46[0xf] = auVar54[0xf] ^ bVar102;
        auVar16 = NEON_ext(auVar53,auVar53,8,1);
        auVar59 = NEON_ext(auVar52,auVar52,8,1);
        auVar68 = NEON_ext(auVar50,auVar46,8,1);
        auVar66 = NEON_pmull(uVar56,auVar65._0_8_,8);
        auVar87 = NEON_pmull2(*param_2,auVar65,8);
        auVar69 = NEON_pmull(uVar57,CONCAT17(auVar61[7] ^ auVar65[7],
                                             CONCAT16(auVar61[6] ^ auVar65[6],
                                                      CONCAT15(auVar61[5] ^ auVar65[5],
                                                               CONCAT14(auVar61[4] ^ auVar65[4],
                                                                        CONCAT13(auVar61[3] ^
                                                                                 auVar65[3],
                                                                                 CONCAT12(auVar61[2]
                                                                                          ^ auVar65[
                                                  2],CONCAT11(auVar61[1] ^ auVar65[1],
                                                              auVar61[0] ^ auVar65[0]))))))),8);
        auVar54 = NEON_pmull(auVar50._0_8_,0xc200000000000000,8);
        auVar65 = NEON_pmull(uVar58,auVar16._0_8_,8);
        auVar61[0] = auVar53[0] ^ auVar16[0];
        auVar61[1] = auVar53[1] ^ auVar16[1];
        auVar61[2] = auVar53[2] ^ auVar16[2];
        auVar61[3] = auVar53[3] ^ auVar16[3];
        auVar61[4] = auVar53[4] ^ auVar16[4];
        auVar61[5] = auVar53[5] ^ auVar16[5];
        auVar61[6] = auVar53[6] ^ auVar16[6];
        auVar61[7] = auVar53[7] ^ auVar16[7];
        auVar61[8] = auVar53[8] ^ auVar16[8];
        auVar61[9] = auVar53[9] ^ auVar16[9];
        auVar61[10] = auVar53[10] ^ auVar16[10];
        auVar61[0xb] = auVar53[0xb] ^ auVar16[0xb];
        auVar61[0xc] = auVar53[0xc] ^ auVar16[0xc];
        auVar61[0xd] = auVar53[0xd] ^ auVar16[0xd];
        auVar61[0xe] = auVar53[0xe] ^ auVar16[0xe];
        auVar61[0xf] = auVar53[0xf] ^ auVar16[0xf];
        auVar62 = NEON_pmull2(*pauVar4,auVar16,8);
        auVar16._0_8_ =
             CONCAT17(auVar43[7] ^ bVar76 ^ auVar68[7] ^ bVar31 ^ auVar46[7] ^ auVar54[7],
                      CONCAT16(auVar43[6] ^ bVar75 ^ auVar68[6] ^ bVar30 ^ auVar46[6] ^ auVar54[6],
                               CONCAT15(auVar43[5] ^ bVar74 ^ auVar68[5] ^ bVar29 ^ auVar46[5] ^
                                        auVar54[5],
                                        CONCAT14(auVar43[4] ^ bVar73 ^ auVar68[4] ^
                                                 bVar28 ^ auVar46[4] ^ auVar54[4],
                                                 CONCAT13(auVar43[3] ^ bVar72 ^ auVar68[3] ^
                                                          bVar27 ^ auVar46[3] ^ auVar54[3],
                                                          CONCAT12(auVar43[2] ^ bVar71 ^ auVar68[2]
                                                                   ^ bVar26 ^ auVar46[2] ^
                                                                   auVar54[2],
                                                                   CONCAT11(auVar43[1] ^ bVar70 ^
                                                                            auVar68[1] ^
                                                                            bVar25 ^ auVar46[1] ^
                                                                            auVar54[1],
                                                                            auVar43[0] ^ bVar67 ^
                                                                            auVar68[0] ^
                                                                            bVar15 ^ auVar46[0] ^
                                                                            auVar54[0])))))));
        auVar16[8] = bVar15 ^ auVar54[8];
        auVar16[9] = bVar25 ^ auVar54[9];
        auVar16[10] = bVar26 ^ auVar54[10];
        auVar16[0xb] = bVar27 ^ auVar54[0xb];
        auVar16[0xc] = bVar28 ^ auVar54[0xc];
        auVar16[0xd] = bVar29 ^ auVar54[0xd];
        auVar16[0xe] = bVar30 ^ auVar54[0xe];
        auVar16[0xf] = bVar31 ^ auVar54[0xf];
        auVar53 = NEON_pmull2(*pauVar11,auVar61,8);
        auVar86 = NEON_ext(auVar16,auVar16,8,1);
        auVar16 = NEON_pmull(auVar16._0_8_,0xc200000000000000,8);
        auVar61 = NEON_pmull(uVar63,auVar59._0_8_,8);
        auVar60 = NEON_pmull2(*pauVar5,auVar59,8);
        auVar52 = NEON_pmull(uVar64,CONCAT17(auVar52[7] ^ auVar59[7],
                                             CONCAT16(auVar52[6] ^ auVar59[6],
                                                      CONCAT15(auVar52[5] ^ auVar59[5],
                                                               CONCAT14(auVar52[4] ^ auVar59[4],
                                                                        CONCAT13(auVar52[3] ^
                                                                                 auVar59[3],
                                                                                 CONCAT12(auVar52[2]
                                                                                          ^ auVar59[
                                                  2],CONCAT11(auVar52[1] ^ auVar59[1],
                                                              auVar52[0] ^ auVar59[0]))))))),8);
        auVar54[0] = auVar16[0] ^
                     auVar86[0] ^ auVar43[8] ^ bVar77 ^ auVar68[8] ^ auVar50[8] ^ auVar46[8];
        auVar54[1] = auVar16[1] ^
                     auVar86[1] ^ auVar43[9] ^ bVar78 ^ auVar68[9] ^ auVar50[9] ^ auVar46[9];
        auVar54[2] = auVar16[2] ^
                     auVar86[2] ^ auVar43[10] ^ bVar79 ^ auVar68[10] ^ auVar50[10] ^ auVar46[10];
        auVar54[3] = auVar16[3] ^
                     auVar86[3] ^ auVar43[0xb] ^ bVar80 ^ auVar68[0xb] ^ auVar50[0xb] ^ auVar46[0xb]
        ;
        auVar54[4] = auVar16[4] ^
                     auVar86[4] ^ auVar43[0xc] ^ bVar81 ^ auVar68[0xc] ^ auVar50[0xc] ^ auVar46[0xc]
        ;
        auVar54[5] = auVar16[5] ^
                     auVar86[5] ^ auVar43[0xd] ^ bVar82 ^ auVar68[0xd] ^ auVar50[0xd] ^ auVar46[0xd]
        ;
        auVar54[6] = auVar16[6] ^
                     auVar86[6] ^ auVar43[0xe] ^ bVar83 ^ auVar68[0xe] ^ auVar50[0xe] ^ auVar46[0xe]
        ;
        auVar54[7] = auVar16[7] ^
                     auVar86[7] ^ auVar43[0xf] ^ bVar84 ^ auVar68[0xf] ^ auVar50[0xf] ^ auVar46[0xf]
        ;
        auVar54[8] = auVar16[8] ^ auVar86[8] ^ auVar46[8];
        auVar54[9] = auVar16[9] ^ auVar86[9] ^ auVar46[9];
        auVar54[10] = auVar16[10] ^ auVar86[10] ^ auVar46[10];
        auVar54[0xb] = auVar16[0xb] ^ auVar86[0xb] ^ auVar46[0xb];
        auVar54[0xc] = auVar16[0xc] ^ auVar86[0xc] ^ auVar46[0xc];
        auVar54[0xd] = auVar16[0xd] ^ auVar86[0xd] ^ auVar46[0xd];
        auVar54[0xe] = auVar16[0xe] ^ auVar86[0xe] ^ auVar46[0xe];
        auVar54[0xf] = auVar16[0xf] ^ auVar86[0xf] ^ auVar46[0xf];
        bVar15 = auVar66[0] ^ auVar65[0] ^ auVar61[0];
        bVar25 = auVar66[1] ^ auVar65[1] ^ auVar61[1];
        bVar26 = auVar66[2] ^ auVar65[2] ^ auVar61[2];
        bVar27 = auVar66[3] ^ auVar65[3] ^ auVar61[3];
        bVar28 = auVar66[4] ^ auVar65[4] ^ auVar61[4];
        bVar29 = auVar66[5] ^ auVar65[5] ^ auVar61[5];
        bVar30 = auVar66[6] ^ auVar65[6] ^ auVar61[6];
        bVar31 = auVar66[7] ^ auVar65[7] ^ auVar61[7];
        bVar32 = auVar66[8] ^ auVar65[8] ^ auVar61[8];
        bVar33 = auVar66[9] ^ auVar65[9] ^ auVar61[9];
        bVar34 = auVar66[10] ^ auVar65[10] ^ auVar61[10];
        bVar35 = auVar66[0xb] ^ auVar65[0xb] ^ auVar61[0xb];
        bVar36 = auVar66[0xc] ^ auVar65[0xc] ^ auVar61[0xc];
        bVar37 = auVar66[0xd] ^ auVar65[0xd] ^ auVar61[0xd];
        bVar38 = auVar66[0xe] ^ auVar65[0xe] ^ auVar61[0xe];
        bVar39 = auVar66[0xf] ^ auVar65[0xf] ^ auVar61[0xf];
        bVar85 = auVar87[0] ^ auVar62[0] ^ auVar60[0];
        bVar88 = auVar87[1] ^ auVar62[1] ^ auVar60[1];
        bVar89 = auVar87[2] ^ auVar62[2] ^ auVar60[2];
        bVar90 = auVar87[3] ^ auVar62[3] ^ auVar60[3];
        bVar91 = auVar87[4] ^ auVar62[4] ^ auVar60[4];
        bVar92 = auVar87[5] ^ auVar62[5] ^ auVar60[5];
        bVar93 = auVar87[6] ^ auVar62[6] ^ auVar60[6];
        bVar94 = auVar87[7] ^ auVar62[7] ^ auVar60[7];
        bVar95 = auVar87[8] ^ auVar62[8] ^ auVar60[8];
        bVar96 = auVar87[9] ^ auVar62[9] ^ auVar60[9];
        bVar97 = auVar87[10] ^ auVar62[10] ^ auVar60[10];
        bVar98 = auVar87[0xb] ^ auVar62[0xb] ^ auVar60[0xb];
        bVar99 = auVar87[0xc] ^ auVar62[0xc] ^ auVar60[0xc];
        bVar100 = auVar87[0xd] ^ auVar62[0xd] ^ auVar60[0xd];
        bVar101 = auVar87[0xe] ^ auVar62[0xe] ^ auVar60[0xe];
        bVar102 = auVar87[0xf] ^ auVar62[0xf] ^ auVar60[0xf];
        auVar16 = NEON_ext(auVar54,auVar54,8,1);
        bVar67 = auVar69[0] ^ auVar53[0] ^ auVar52[0];
        bVar70 = auVar69[1] ^ auVar53[1] ^ auVar52[1];
        bVar71 = auVar69[2] ^ auVar53[2] ^ auVar52[2];
        bVar72 = auVar69[3] ^ auVar53[3] ^ auVar52[3];
        bVar73 = auVar69[4] ^ auVar53[4] ^ auVar52[4];
        bVar74 = auVar69[5] ^ auVar53[5] ^ auVar52[5];
        bVar75 = auVar69[6] ^ auVar53[6] ^ auVar52[6];
        bVar76 = auVar69[7] ^ auVar53[7] ^ auVar52[7];
        bVar77 = auVar69[8] ^ auVar53[8] ^ auVar52[8];
        bVar78 = auVar69[9] ^ auVar53[9] ^ auVar52[9];
        bVar79 = auVar69[10] ^ auVar53[10] ^ auVar52[10];
        bVar80 = auVar69[0xb] ^ auVar53[0xb] ^ auVar52[0xb];
        bVar81 = auVar69[0xc] ^ auVar53[0xc] ^ auVar52[0xc];
        bVar82 = auVar69[0xd] ^ auVar53[0xd] ^ auVar52[0xd];
        bVar83 = auVar69[0xe] ^ auVar53[0xe] ^ auVar52[0xe];
        bVar84 = auVar69[0xf] ^ auVar53[0xf] ^ auVar52[0xf];
        bVar3 = 0x3f < uVar13;
        uVar13 = uVar13 - 0x40;
      } while (bVar3);
    }
    auVar86[0] = auVar45[0] ^ auVar16[0];
    auVar86[1] = auVar45[1] ^ auVar16[1];
    auVar86[2] = auVar45[2] ^ auVar16[2];
    auVar86[3] = auVar45[3] ^ auVar16[3];
    auVar86[4] = auVar45[4] ^ auVar16[4];
    auVar86[5] = auVar45[5] ^ auVar16[5];
    auVar86[6] = auVar45[6] ^ auVar16[6];
    auVar86[7] = auVar45[7] ^ auVar16[7];
    auVar86[8] = auVar45[8] ^ auVar16[8];
    auVar86[9] = auVar45[9] ^ auVar16[9];
    auVar86[10] = auVar45[10] ^ auVar16[10];
    auVar86[0xb] = auVar45[0xb] ^ auVar16[0xb];
    auVar86[0xc] = auVar45[0xc] ^ auVar16[0xc];
    auVar86[0xd] = auVar45[0xd] ^ auVar16[0xd];
    auVar86[0xe] = auVar45[0xe] ^ auVar16[0xe];
    auVar86[0xf] = auVar45[0xf] ^ auVar16[0xf];
    auVar45 = NEON_ext(auVar86,auVar86,8,1);
    auVar16 = NEON_pmull(*(undefined8 *)*pauVar7,auVar45._0_8_,8);
    auVar59[0] = auVar86[0] ^ auVar45[0];
    auVar59[1] = auVar86[1] ^ auVar45[1];
    auVar59[2] = auVar86[2] ^ auVar45[2];
    auVar59[3] = auVar86[3] ^ auVar45[3];
    auVar59[4] = auVar86[4] ^ auVar45[4];
    auVar59[5] = auVar86[5] ^ auVar45[5];
    auVar59[6] = auVar86[6] ^ auVar45[6];
    auVar59[7] = auVar86[7] ^ auVar45[7];
    auVar59[8] = auVar86[8] ^ auVar45[8];
    auVar59[9] = auVar86[9] ^ auVar45[9];
    auVar59[10] = auVar86[10] ^ auVar45[10];
    auVar59[0xb] = auVar86[0xb] ^ auVar45[0xb];
    auVar59[0xc] = auVar86[0xc] ^ auVar45[0xc];
    auVar59[0xd] = auVar86[0xd] ^ auVar45[0xd];
    auVar59[0xe] = auVar86[0xe] ^ auVar45[0xe];
    auVar59[0xf] = auVar86[0xf] ^ auVar45[0xf];
    auVar54 = NEON_pmull2(*pauVar7,auVar45,8);
    auVar50 = NEON_pmull2(*pauVar6,auVar59,8);
    bVar15 = auVar16[0] ^ bVar15;
    bVar25 = auVar16[1] ^ bVar25;
    bVar26 = auVar16[2] ^ bVar26;
    bVar27 = auVar16[3] ^ bVar27;
    bVar28 = auVar16[4] ^ bVar28;
    bVar29 = auVar16[5] ^ bVar29;
    bVar30 = auVar16[6] ^ bVar30;
    bVar31 = auVar16[7] ^ bVar31;
    auVar45._0_8_ =
         CONCAT17(bVar31,CONCAT16(bVar30,CONCAT15(bVar29,CONCAT14(bVar28,CONCAT13(bVar27,CONCAT12(
                                                  bVar26,CONCAT11(bVar25,bVar15)))))));
    auVar45[8] = auVar16[8] ^ bVar32;
    auVar45[9] = auVar16[9] ^ bVar33;
    auVar45[10] = auVar16[10] ^ bVar34;
    auVar45[0xb] = auVar16[0xb] ^ bVar35;
    auVar45[0xc] = auVar16[0xc] ^ bVar36;
    auVar45[0xd] = auVar16[0xd] ^ bVar37;
    auVar45[0xe] = auVar16[0xe] ^ bVar38;
    auVar45[0xf] = auVar16[0xf] ^ bVar39;
    auVar53[0] = auVar54[0] ^ bVar85;
    auVar53[1] = auVar54[1] ^ bVar88;
    auVar53[2] = auVar54[2] ^ bVar89;
    auVar53[3] = auVar54[3] ^ bVar90;
    auVar53[4] = auVar54[4] ^ bVar91;
    auVar53[5] = auVar54[5] ^ bVar92;
    auVar53[6] = auVar54[6] ^ bVar93;
    auVar53[7] = auVar54[7] ^ bVar94;
    auVar53[8] = auVar54[8] ^ bVar95;
    auVar53[9] = auVar54[9] ^ bVar96;
    auVar53[10] = auVar54[10] ^ bVar97;
    auVar53[0xb] = auVar54[0xb] ^ bVar98;
    auVar53[0xc] = auVar54[0xc] ^ bVar99;
    auVar53[0xd] = auVar54[0xd] ^ bVar100;
    auVar53[0xe] = auVar54[0xe] ^ bVar101;
    auVar53[0xf] = auVar54[0xf] ^ bVar102;
    auVar52[0] = auVar50[0] ^ bVar67;
    auVar52[1] = auVar50[1] ^ bVar70;
    auVar52[2] = auVar50[2] ^ bVar71;
    auVar52[3] = auVar50[3] ^ bVar72;
    auVar52[4] = auVar50[4] ^ bVar73;
    auVar52[5] = auVar50[5] ^ bVar74;
    auVar52[6] = auVar50[6] ^ bVar75;
    auVar52[7] = auVar50[7] ^ bVar76;
    auVar52[8] = auVar50[8] ^ bVar77;
    auVar52[9] = auVar50[9] ^ bVar78;
    auVar52[10] = auVar50[10] ^ bVar79;
    auVar52[0xb] = auVar50[0xb] ^ bVar80;
    auVar52[0xc] = auVar50[0xc] ^ bVar81;
    auVar52[0xd] = auVar50[0xd] ^ bVar82;
    auVar52[0xe] = auVar50[0xe] ^ bVar83;
    auVar52[0xf] = auVar50[0xf] ^ bVar84;
    if (uVar13 != 0xffffffffffffffc0) {
      if (uVar13 + 0x40 < 0x20) {
        auVar54 = NEON_ext(auVar45,auVar53,8,1);
        auVar50 = NEON_rev64(*pauVar12,1);
        auVar16 = NEON_pmull(auVar45._0_8_,0xc200000000000000,8);
        auVar60._0_8_ =
             CONCAT17(auVar52[7] ^ auVar54[7] ^ bVar31 ^ auVar53[7] ^ auVar16[7],
                      CONCAT16(auVar52[6] ^ auVar54[6] ^ bVar30 ^ auVar53[6] ^ auVar16[6],
                               CONCAT15(auVar52[5] ^ auVar54[5] ^ bVar29 ^ auVar53[5] ^ auVar16[5],
                                        CONCAT14(auVar52[4] ^ auVar54[4] ^ bVar28 ^ auVar53[4] ^
                                                 auVar16[4],
                                                 CONCAT13(auVar52[3] ^ auVar54[3] ^
                                                          bVar27 ^ auVar53[3] ^ auVar16[3],
                                                          CONCAT12(auVar52[2] ^ auVar54[2] ^
                                                                   bVar26 ^ auVar53[2] ^ auVar16[2],
                                                                   CONCAT11(auVar52[1] ^ auVar54[1]
                                                                            ^ bVar25 ^ auVar53[1] ^
                                                                            auVar16[1],
                                                                            auVar52[0] ^ auVar54[0]
                                                                            ^ bVar15 ^ auVar53[0] ^
                                                                            auVar16[0])))))));
        auVar60[8] = bVar15 ^ auVar16[8];
        auVar60[9] = bVar25 ^ auVar16[9];
        auVar60[10] = bVar26 ^ auVar16[10];
        auVar60[0xb] = bVar27 ^ auVar16[0xb];
        auVar60[0xc] = bVar28 ^ auVar16[0xc];
        auVar60[0xd] = bVar29 ^ auVar16[0xd];
        auVar60[0xe] = bVar30 ^ auVar16[0xe];
        auVar60[0xf] = bVar31 ^ auVar16[0xf];
        auVar43 = NEON_ext(auVar60,auVar60,8,1);
        auVar16 = NEON_pmull(auVar60._0_8_,0xc200000000000000,8);
        auVar62[0] = auVar16[0] ^ auVar43[0] ^ auVar52[8] ^ auVar54[8] ^ auVar45[8] ^ auVar53[8];
        auVar62[1] = auVar16[1] ^ auVar43[1] ^ auVar52[9] ^ auVar54[9] ^ auVar45[9] ^ auVar53[9];
        auVar62[2] = auVar16[2] ^ auVar43[2] ^ auVar52[10] ^ auVar54[10] ^ auVar45[10] ^ auVar53[10]
        ;
        auVar62[3] = auVar16[3] ^
                     auVar43[3] ^ auVar52[0xb] ^ auVar54[0xb] ^ auVar45[0xb] ^ auVar53[0xb];
        auVar62[4] = auVar16[4] ^
                     auVar43[4] ^ auVar52[0xc] ^ auVar54[0xc] ^ auVar45[0xc] ^ auVar53[0xc];
        auVar62[5] = auVar16[5] ^
                     auVar43[5] ^ auVar52[0xd] ^ auVar54[0xd] ^ auVar45[0xd] ^ auVar53[0xd];
        auVar62[6] = auVar16[6] ^
                     auVar43[6] ^ auVar52[0xe] ^ auVar54[0xe] ^ auVar45[0xe] ^ auVar53[0xe];
        auVar62[7] = auVar16[7] ^
                     auVar43[7] ^ auVar52[0xf] ^ auVar54[0xf] ^ auVar45[0xf] ^ auVar53[0xf];
        auVar62[8] = auVar16[8] ^ auVar43[8] ^ auVar53[8];
        auVar62[9] = auVar16[9] ^ auVar43[9] ^ auVar53[9];
        auVar62[10] = auVar16[10] ^ auVar43[10] ^ auVar53[10];
        auVar62[0xb] = auVar16[0xb] ^ auVar43[0xb] ^ auVar53[0xb];
        auVar62[0xc] = auVar16[0xc] ^ auVar43[0xc] ^ auVar53[0xc];
        auVar62[0xd] = auVar16[0xd] ^ auVar43[0xd] ^ auVar53[0xd];
        auVar62[0xe] = auVar16[0xe] ^ auVar43[0xe] ^ auVar53[0xe];
        auVar62[0xf] = auVar16[0xf] ^ auVar43[0xf] ^ auVar53[0xf];
        auVar16 = NEON_ext(auVar62,auVar62,8,1);
        auVar66[0] = auVar50[0] ^ auVar16[0];
        auVar66[1] = auVar50[1] ^ auVar16[1];
        auVar66[2] = auVar50[2] ^ auVar16[2];
        auVar66[3] = auVar50[3] ^ auVar16[3];
        auVar66[4] = auVar50[4] ^ auVar16[4];
        auVar66[5] = auVar50[5] ^ auVar16[5];
        auVar66[6] = auVar50[6] ^ auVar16[6];
        auVar66[7] = auVar50[7] ^ auVar16[7];
        auVar66[8] = auVar50[8] ^ auVar16[8];
        auVar66[9] = auVar50[9] ^ auVar16[9];
        auVar66[10] = auVar50[10] ^ auVar16[10];
        auVar66[0xb] = auVar50[0xb] ^ auVar16[0xb];
        auVar66[0xc] = auVar50[0xc] ^ auVar16[0xc];
        auVar66[0xd] = auVar50[0xd] ^ auVar16[0xd];
        auVar66[0xe] = auVar50[0xe] ^ auVar16[0xe];
        auVar66[0xf] = auVar50[0xf] ^ auVar16[0xf];
        auVar16 = NEON_ext(auVar66,auVar66,8,1);
        auVar45 = NEON_pmull(uVar56,auVar16._0_8_,8);
        auVar53 = NEON_pmull2(*param_2,auVar16,8);
        auVar52 = NEON_pmull(uVar57,CONCAT17(auVar66[7] ^ auVar16[7],
                                             CONCAT16(auVar66[6] ^ auVar16[6],
                                                      CONCAT15(auVar66[5] ^ auVar16[5],
                                                               CONCAT14(auVar66[4] ^ auVar16[4],
                                                                        CONCAT13(auVar66[3] ^
                                                                                 auVar16[3],
                                                                                 CONCAT12(auVar66[2]
                                                                                          ^ auVar16[
                                                  2],CONCAT11(auVar66[1] ^ auVar16[1],
                                                              auVar66[0] ^ auVar16[0]))))))),8);
      }
      else if (uVar13 + 0x40 == 0x20) {
        auVar43 = NEON_ext(auVar45,auVar53,8,1);
        auVar54 = NEON_rev64(pauVar12[1],1);
        auVar50 = NEON_rev64(*pauVar12,1);
        auVar16 = NEON_pmull(auVar45._0_8_,0xc200000000000000,8);
        auVar61 = NEON_ext(auVar54,auVar54,8,1);
        auVar69._0_8_ =
             CONCAT17(auVar52[7] ^ auVar43[7] ^ bVar31 ^ auVar53[7] ^ auVar16[7],
                      CONCAT16(auVar52[6] ^ auVar43[6] ^ bVar30 ^ auVar53[6] ^ auVar16[6],
                               CONCAT15(auVar52[5] ^ auVar43[5] ^ bVar29 ^ auVar53[5] ^ auVar16[5],
                                        CONCAT14(auVar52[4] ^ auVar43[4] ^ bVar28 ^ auVar53[4] ^
                                                 auVar16[4],
                                                 CONCAT13(auVar52[3] ^ auVar43[3] ^
                                                          bVar27 ^ auVar53[3] ^ auVar16[3],
                                                          CONCAT12(auVar52[2] ^ auVar43[2] ^
                                                                   bVar26 ^ auVar53[2] ^ auVar16[2],
                                                                   CONCAT11(auVar52[1] ^ auVar43[1]
                                                                            ^ bVar25 ^ auVar53[1] ^
                                                                            auVar16[1],
                                                                            auVar52[0] ^ auVar43[0]
                                                                            ^ bVar15 ^ auVar53[0] ^
                                                                            auVar16[0])))))));
        auVar69[8] = bVar15 ^ auVar16[8];
        auVar69[9] = bVar25 ^ auVar16[9];
        auVar69[10] = bVar26 ^ auVar16[10];
        auVar69[0xb] = bVar27 ^ auVar16[0xb];
        auVar69[0xc] = bVar28 ^ auVar16[0xc];
        auVar69[0xd] = bVar29 ^ auVar16[0xd];
        auVar69[0xe] = bVar30 ^ auVar16[0xe];
        auVar69[0xf] = bVar31 ^ auVar16[0xf];
        auVar46 = NEON_ext(auVar69,auVar69,8,1);
        auVar16 = NEON_pmull(auVar69._0_8_,0xc200000000000000,8);
        auVar87[0] = auVar16[0] ^ auVar46[0] ^ auVar52[8] ^ auVar43[8] ^ auVar45[8] ^ auVar53[8];
        auVar87[1] = auVar16[1] ^ auVar46[1] ^ auVar52[9] ^ auVar43[9] ^ auVar45[9] ^ auVar53[9];
        auVar87[2] = auVar16[2] ^ auVar46[2] ^ auVar52[10] ^ auVar43[10] ^ auVar45[10] ^ auVar53[10]
        ;
        auVar87[3] = auVar16[3] ^
                     auVar46[3] ^ auVar52[0xb] ^ auVar43[0xb] ^ auVar45[0xb] ^ auVar53[0xb];
        auVar87[4] = auVar16[4] ^
                     auVar46[4] ^ auVar52[0xc] ^ auVar43[0xc] ^ auVar45[0xc] ^ auVar53[0xc];
        auVar87[5] = auVar16[5] ^
                     auVar46[5] ^ auVar52[0xd] ^ auVar43[0xd] ^ auVar45[0xd] ^ auVar53[0xd];
        auVar87[6] = auVar16[6] ^
                     auVar46[6] ^ auVar52[0xe] ^ auVar43[0xe] ^ auVar45[0xe] ^ auVar53[0xe];
        auVar87[7] = auVar16[7] ^
                     auVar46[7] ^ auVar52[0xf] ^ auVar43[0xf] ^ auVar45[0xf] ^ auVar53[0xf];
        auVar87[8] = auVar16[8] ^ auVar46[8] ^ auVar53[8];
        auVar87[9] = auVar16[9] ^ auVar46[9] ^ auVar53[9];
        auVar87[10] = auVar16[10] ^ auVar46[10] ^ auVar53[10];
        auVar87[0xb] = auVar16[0xb] ^ auVar46[0xb] ^ auVar53[0xb];
        auVar87[0xc] = auVar16[0xc] ^ auVar46[0xc] ^ auVar53[0xc];
        auVar87[0xd] = auVar16[0xd] ^ auVar46[0xd] ^ auVar53[0xd];
        auVar87[0xe] = auVar16[0xe] ^ auVar46[0xe] ^ auVar53[0xe];
        auVar87[0xf] = auVar16[0xf] ^ auVar46[0xf] ^ auVar53[0xf];
        auVar16 = NEON_ext(auVar87,auVar87,8,1);
        auVar43 = NEON_pmull(uVar56,auVar61._0_8_,8);
        auVar48[0] = auVar50[0] ^ auVar16[0];
        auVar48[1] = auVar50[1] ^ auVar16[1];
        auVar48[2] = auVar50[2] ^ auVar16[2];
        auVar48[3] = auVar50[3] ^ auVar16[3];
        auVar48[4] = auVar50[4] ^ auVar16[4];
        auVar48[5] = auVar50[5] ^ auVar16[5];
        auVar48[6] = auVar50[6] ^ auVar16[6];
        auVar48[7] = auVar50[7] ^ auVar16[7];
        auVar48[8] = auVar50[8] ^ auVar16[8];
        auVar48[9] = auVar50[9] ^ auVar16[9];
        auVar48[10] = auVar50[10] ^ auVar16[10];
        auVar48[0xb] = auVar50[0xb] ^ auVar16[0xb];
        auVar48[0xc] = auVar50[0xc] ^ auVar16[0xc];
        auVar48[0xd] = auVar50[0xd] ^ auVar16[0xd];
        auVar48[0xe] = auVar50[0xe] ^ auVar16[0xe];
        auVar48[0xf] = auVar50[0xf] ^ auVar16[0xf];
        auVar45 = NEON_ext(auVar48,auVar48,8,1);
        auVar52 = NEON_pmull2(*param_2,auVar61,8);
        auVar46 = NEON_pmull(uVar57,CONCAT17(auVar54[7] ^ auVar61[7],
                                             CONCAT16(auVar54[6] ^ auVar61[6],
                                                      CONCAT15(auVar54[5] ^ auVar61[5],
                                                               CONCAT14(auVar54[4] ^ auVar61[4],
                                                                        CONCAT13(auVar54[3] ^
                                                                                 auVar61[3],
                                                                                 CONCAT12(auVar54[2]
                                                                                          ^ auVar61[
                                                  2],CONCAT11(auVar54[1] ^ auVar61[1],
                                                              auVar54[0] ^ auVar61[0]))))))),8);
        auVar16 = NEON_pmull(uVar58,auVar45._0_8_,8);
        auVar49[0] = auVar48[0] ^ auVar45[0];
        auVar49[1] = auVar48[1] ^ auVar45[1];
        auVar49[2] = auVar48[2] ^ auVar45[2];
        auVar49[3] = auVar48[3] ^ auVar45[3];
        auVar49[4] = auVar48[4] ^ auVar45[4];
        auVar49[5] = auVar48[5] ^ auVar45[5];
        auVar49[6] = auVar48[6] ^ auVar45[6];
        auVar49[7] = auVar48[7] ^ auVar45[7];
        auVar49[8] = auVar48[8] ^ auVar45[8];
        auVar49[9] = auVar48[9] ^ auVar45[9];
        auVar49[10] = auVar48[10] ^ auVar45[10];
        auVar49[0xb] = auVar48[0xb] ^ auVar45[0xb];
        auVar49[0xc] = auVar48[0xc] ^ auVar45[0xc];
        auVar49[0xd] = auVar48[0xd] ^ auVar45[0xd];
        auVar49[0xe] = auVar48[0xe] ^ auVar45[0xe];
        auVar49[0xf] = auVar48[0xf] ^ auVar45[0xf];
        auVar54 = NEON_pmull2(*pauVar4,auVar45,8);
        auVar50 = NEON_pmull2(*pauVar11,auVar49,8);
        auVar45[0] = auVar16[0] ^ auVar43[0];
        auVar45[1] = auVar16[1] ^ auVar43[1];
        auVar45[2] = auVar16[2] ^ auVar43[2];
        auVar45[3] = auVar16[3] ^ auVar43[3];
        auVar45[4] = auVar16[4] ^ auVar43[4];
        auVar45[5] = auVar16[5] ^ auVar43[5];
        auVar45[6] = auVar16[6] ^ auVar43[6];
        auVar45[7] = auVar16[7] ^ auVar43[7];
        auVar45[8] = auVar16[8] ^ auVar43[8];
        auVar45[9] = auVar16[9] ^ auVar43[9];
        auVar45[10] = auVar16[10] ^ auVar43[10];
        auVar45[0xb] = auVar16[0xb] ^ auVar43[0xb];
        auVar45[0xc] = auVar16[0xc] ^ auVar43[0xc];
        auVar45[0xd] = auVar16[0xd] ^ auVar43[0xd];
        auVar45[0xe] = auVar16[0xe] ^ auVar43[0xe];
        auVar45[0xf] = auVar16[0xf] ^ auVar43[0xf];
        auVar53[0] = auVar54[0] ^ auVar52[0];
        auVar53[1] = auVar54[1] ^ auVar52[1];
        auVar53[2] = auVar54[2] ^ auVar52[2];
        auVar53[3] = auVar54[3] ^ auVar52[3];
        auVar53[4] = auVar54[4] ^ auVar52[4];
        auVar53[5] = auVar54[5] ^ auVar52[5];
        auVar53[6] = auVar54[6] ^ auVar52[6];
        auVar53[7] = auVar54[7] ^ auVar52[7];
        auVar53[8] = auVar54[8] ^ auVar52[8];
        auVar53[9] = auVar54[9] ^ auVar52[9];
        auVar53[10] = auVar54[10] ^ auVar52[10];
        auVar53[0xb] = auVar54[0xb] ^ auVar52[0xb];
        auVar53[0xc] = auVar54[0xc] ^ auVar52[0xc];
        auVar53[0xd] = auVar54[0xd] ^ auVar52[0xd];
        auVar53[0xe] = auVar54[0xe] ^ auVar52[0xe];
        auVar53[0xf] = auVar54[0xf] ^ auVar52[0xf];
        auVar52[0] = auVar50[0] ^ auVar46[0];
        auVar52[1] = auVar50[1] ^ auVar46[1];
        auVar52[2] = auVar50[2] ^ auVar46[2];
        auVar52[3] = auVar50[3] ^ auVar46[3];
        auVar52[4] = auVar50[4] ^ auVar46[4];
        auVar52[5] = auVar50[5] ^ auVar46[5];
        auVar52[6] = auVar50[6] ^ auVar46[6];
        auVar52[7] = auVar50[7] ^ auVar46[7];
        auVar52[8] = auVar50[8] ^ auVar46[8];
        auVar52[9] = auVar50[9] ^ auVar46[9];
        auVar52[10] = auVar50[10] ^ auVar46[10];
        auVar52[0xb] = auVar50[0xb] ^ auVar46[0xb];
        auVar52[0xc] = auVar50[0xc] ^ auVar46[0xc];
        auVar52[0xd] = auVar50[0xd] ^ auVar46[0xd];
        auVar52[0xe] = auVar50[0xe] ^ auVar46[0xe];
        auVar52[0xf] = auVar50[0xf] ^ auVar46[0xf];
      }
      else {
        auVar46 = NEON_ext(auVar45,auVar53,8,1);
        auVar54 = NEON_rev64(pauVar12[1],1);
        auVar43 = NEON_rev64(pauVar12[2],1);
        auVar50 = NEON_rev64(*pauVar12,1);
        auVar16 = NEON_pmull(auVar45._0_8_,0xc200000000000000,8);
        auVar68 = NEON_ext(auVar43,auVar43,8,1);
        auVar65 = NEON_ext(auVar54,auVar54,8,1);
        auVar21._0_8_ =
             CONCAT17(auVar52[7] ^ auVar46[7] ^ bVar31 ^ auVar53[7] ^ auVar16[7],
                      CONCAT16(auVar52[6] ^ auVar46[6] ^ bVar30 ^ auVar53[6] ^ auVar16[6],
                               CONCAT15(auVar52[5] ^ auVar46[5] ^ bVar29 ^ auVar53[5] ^ auVar16[5],
                                        CONCAT14(auVar52[4] ^ auVar46[4] ^ bVar28 ^ auVar53[4] ^
                                                 auVar16[4],
                                                 CONCAT13(auVar52[3] ^ auVar46[3] ^
                                                          bVar27 ^ auVar53[3] ^ auVar16[3],
                                                          CONCAT12(auVar52[2] ^ auVar46[2] ^
                                                                   bVar26 ^ auVar53[2] ^ auVar16[2],
                                                                   CONCAT11(auVar52[1] ^ auVar46[1]
                                                                            ^ bVar25 ^ auVar53[1] ^
                                                                            auVar16[1],
                                                                            auVar52[0] ^ auVar46[0]
                                                                            ^ bVar15 ^ auVar53[0] ^
                                                                            auVar16[0])))))));
        auVar21[8] = bVar15 ^ auVar16[8];
        auVar21[9] = bVar25 ^ auVar16[9];
        auVar21[10] = bVar26 ^ auVar16[10];
        auVar21[0xb] = bVar27 ^ auVar16[0xb];
        auVar21[0xc] = bVar28 ^ auVar16[0xc];
        auVar21[0xd] = bVar29 ^ auVar16[0xd];
        auVar21[0xe] = bVar30 ^ auVar16[0xe];
        auVar21[0xf] = bVar31 ^ auVar16[0xf];
        auVar86 = NEON_pmull(uVar56,auVar68._0_8_,8);
        auVar61 = NEON_ext(auVar21,auVar21,8,1);
        auVar16 = NEON_pmull(auVar21._0_8_,0xc200000000000000,8);
        auVar59 = NEON_pmull2(*param_2,auVar68,8);
        auVar68 = NEON_pmull(uVar57,CONCAT17(auVar43[7] ^ auVar68[7],
                                             CONCAT16(auVar43[6] ^ auVar68[6],
                                                      CONCAT15(auVar43[5] ^ auVar68[5],
                                                               CONCAT14(auVar43[4] ^ auVar68[4],
                                                                        CONCAT13(auVar43[3] ^
                                                                                 auVar68[3],
                                                                                 CONCAT12(auVar43[2]
                                                                                          ^ auVar68[
                                                  2],CONCAT11(auVar43[1] ^ auVar68[1],
                                                              auVar43[0] ^ auVar68[0]))))))),8);
        auVar22[0] = auVar16[0] ^ auVar61[0] ^ auVar52[8] ^ auVar46[8] ^ auVar45[8] ^ auVar53[8];
        auVar22[1] = auVar16[1] ^ auVar61[1] ^ auVar52[9] ^ auVar46[9] ^ auVar45[9] ^ auVar53[9];
        auVar22[2] = auVar16[2] ^ auVar61[2] ^ auVar52[10] ^ auVar46[10] ^ auVar45[10] ^ auVar53[10]
        ;
        auVar22[3] = auVar16[3] ^
                     auVar61[3] ^ auVar52[0xb] ^ auVar46[0xb] ^ auVar45[0xb] ^ auVar53[0xb];
        auVar22[4] = auVar16[4] ^
                     auVar61[4] ^ auVar52[0xc] ^ auVar46[0xc] ^ auVar45[0xc] ^ auVar53[0xc];
        auVar22[5] = auVar16[5] ^
                     auVar61[5] ^ auVar52[0xd] ^ auVar46[0xd] ^ auVar45[0xd] ^ auVar53[0xd];
        auVar22[6] = auVar16[6] ^
                     auVar61[6] ^ auVar52[0xe] ^ auVar46[0xe] ^ auVar45[0xe] ^ auVar53[0xe];
        auVar22[7] = auVar16[7] ^
                     auVar61[7] ^ auVar52[0xf] ^ auVar46[0xf] ^ auVar45[0xf] ^ auVar53[0xf];
        auVar22[8] = auVar16[8] ^ auVar61[8] ^ auVar53[8];
        auVar22[9] = auVar16[9] ^ auVar61[9] ^ auVar53[9];
        auVar22[10] = auVar16[10] ^ auVar61[10] ^ auVar53[10];
        auVar22[0xb] = auVar16[0xb] ^ auVar61[0xb] ^ auVar53[0xb];
        auVar22[0xc] = auVar16[0xc] ^ auVar61[0xc] ^ auVar53[0xc];
        auVar22[0xd] = auVar16[0xd] ^ auVar61[0xd] ^ auVar53[0xd];
        auVar22[0xe] = auVar16[0xe] ^ auVar61[0xe] ^ auVar53[0xe];
        auVar22[0xf] = auVar16[0xf] ^ auVar61[0xf] ^ auVar53[0xf];
        auVar46 = NEON_pmull(uVar58,auVar65._0_8_,8);
        auVar44[0] = auVar54[0] ^ auVar65[0];
        auVar44[1] = auVar54[1] ^ auVar65[1];
        auVar44[2] = auVar54[2] ^ auVar65[2];
        auVar44[3] = auVar54[3] ^ auVar65[3];
        auVar44[4] = auVar54[4] ^ auVar65[4];
        auVar44[5] = auVar54[5] ^ auVar65[5];
        auVar44[6] = auVar54[6] ^ auVar65[6];
        auVar44[7] = auVar54[7] ^ auVar65[7];
        auVar44[8] = auVar54[8] ^ auVar65[8];
        auVar44[9] = auVar54[9] ^ auVar65[9];
        auVar44[10] = auVar54[10] ^ auVar65[10];
        auVar44[0xb] = auVar54[0xb] ^ auVar65[0xb];
        auVar44[0xc] = auVar54[0xc] ^ auVar65[0xc];
        auVar44[0xd] = auVar54[0xd] ^ auVar65[0xd];
        auVar44[0xe] = auVar54[0xe] ^ auVar65[0xe];
        auVar44[0xf] = auVar54[0xf] ^ auVar65[0xf];
        auVar16 = NEON_ext(auVar22,auVar22,8,1);
        auVar52 = NEON_pmull2(*pauVar4,auVar65,8);
        auVar47[0] = auVar50[0] ^ auVar16[0];
        auVar47[1] = auVar50[1] ^ auVar16[1];
        auVar47[2] = auVar50[2] ^ auVar16[2];
        auVar47[3] = auVar50[3] ^ auVar16[3];
        auVar47[4] = auVar50[4] ^ auVar16[4];
        auVar47[5] = auVar50[5] ^ auVar16[5];
        auVar47[6] = auVar50[6] ^ auVar16[6];
        auVar47[7] = auVar50[7] ^ auVar16[7];
        auVar47[8] = auVar50[8] ^ auVar16[8];
        auVar47[9] = auVar50[9] ^ auVar16[9];
        auVar47[10] = auVar50[10] ^ auVar16[10];
        auVar47[0xb] = auVar50[0xb] ^ auVar16[0xb];
        auVar47[0xc] = auVar50[0xc] ^ auVar16[0xc];
        auVar47[0xd] = auVar50[0xd] ^ auVar16[0xd];
        auVar47[0xe] = auVar50[0xe] ^ auVar16[0xe];
        auVar47[0xf] = auVar50[0xf] ^ auVar16[0xf];
        auVar43 = NEON_pmull2(*pauVar11,auVar44,8);
        auVar45 = NEON_ext(auVar47,auVar47,8,1);
        auVar16 = NEON_pmull(uVar63,auVar45._0_8_,8);
        auVar54 = NEON_pmull2(*pauVar5,auVar45,8);
        auVar50 = NEON_pmull(uVar64,CONCAT17(auVar47[7] ^ auVar45[7],
                                             CONCAT16(auVar47[6] ^ auVar45[6],
                                                      CONCAT15(auVar47[5] ^ auVar45[5],
                                                               CONCAT14(auVar47[4] ^ auVar45[4],
                                                                        CONCAT13(auVar47[3] ^
                                                                                 auVar45[3],
                                                                                 CONCAT12(auVar47[2]
                                                                                          ^ auVar45[
                                                  2],CONCAT11(auVar47[1] ^ auVar45[1],
                                                              auVar47[0] ^ auVar45[0]))))))),8);
        auVar45[0] = auVar16[0] ^ auVar86[0] ^ auVar46[0];
        auVar45[1] = auVar16[1] ^ auVar86[1] ^ auVar46[1];
        auVar45[2] = auVar16[2] ^ auVar86[2] ^ auVar46[2];
        auVar45[3] = auVar16[3] ^ auVar86[3] ^ auVar46[3];
        auVar45[4] = auVar16[4] ^ auVar86[4] ^ auVar46[4];
        auVar45[5] = auVar16[5] ^ auVar86[5] ^ auVar46[5];
        auVar45[6] = auVar16[6] ^ auVar86[6] ^ auVar46[6];
        auVar45[7] = auVar16[7] ^ auVar86[7] ^ auVar46[7];
        auVar45[8] = auVar16[8] ^ auVar86[8] ^ auVar46[8];
        auVar45[9] = auVar16[9] ^ auVar86[9] ^ auVar46[9];
        auVar45[10] = auVar16[10] ^ auVar86[10] ^ auVar46[10];
        auVar45[0xb] = auVar16[0xb] ^ auVar86[0xb] ^ auVar46[0xb];
        auVar45[0xc] = auVar16[0xc] ^ auVar86[0xc] ^ auVar46[0xc];
        auVar45[0xd] = auVar16[0xd] ^ auVar86[0xd] ^ auVar46[0xd];
        auVar45[0xe] = auVar16[0xe] ^ auVar86[0xe] ^ auVar46[0xe];
        auVar45[0xf] = auVar16[0xf] ^ auVar86[0xf] ^ auVar46[0xf];
        auVar53[0] = auVar54[0] ^ auVar59[0] ^ auVar52[0];
        auVar53[1] = auVar54[1] ^ auVar59[1] ^ auVar52[1];
        auVar53[2] = auVar54[2] ^ auVar59[2] ^ auVar52[2];
        auVar53[3] = auVar54[3] ^ auVar59[3] ^ auVar52[3];
        auVar53[4] = auVar54[4] ^ auVar59[4] ^ auVar52[4];
        auVar53[5] = auVar54[5] ^ auVar59[5] ^ auVar52[5];
        auVar53[6] = auVar54[6] ^ auVar59[6] ^ auVar52[6];
        auVar53[7] = auVar54[7] ^ auVar59[7] ^ auVar52[7];
        auVar53[8] = auVar54[8] ^ auVar59[8] ^ auVar52[8];
        auVar53[9] = auVar54[9] ^ auVar59[9] ^ auVar52[9];
        auVar53[10] = auVar54[10] ^ auVar59[10] ^ auVar52[10];
        auVar53[0xb] = auVar54[0xb] ^ auVar59[0xb] ^ auVar52[0xb];
        auVar53[0xc] = auVar54[0xc] ^ auVar59[0xc] ^ auVar52[0xc];
        auVar53[0xd] = auVar54[0xd] ^ auVar59[0xd] ^ auVar52[0xd];
        auVar53[0xe] = auVar54[0xe] ^ auVar59[0xe] ^ auVar52[0xe];
        auVar53[0xf] = auVar54[0xf] ^ auVar59[0xf] ^ auVar52[0xf];
        auVar52[0] = auVar50[0] ^ auVar68[0] ^ auVar43[0];
        auVar52[1] = auVar50[1] ^ auVar68[1] ^ auVar43[1];
        auVar52[2] = auVar50[2] ^ auVar68[2] ^ auVar43[2];
        auVar52[3] = auVar50[3] ^ auVar68[3] ^ auVar43[3];
        auVar52[4] = auVar50[4] ^ auVar68[4] ^ auVar43[4];
        auVar52[5] = auVar50[5] ^ auVar68[5] ^ auVar43[5];
        auVar52[6] = auVar50[6] ^ auVar68[6] ^ auVar43[6];
        auVar52[7] = auVar50[7] ^ auVar68[7] ^ auVar43[7];
        auVar52[8] = auVar50[8] ^ auVar68[8] ^ auVar43[8];
        auVar52[9] = auVar50[9] ^ auVar68[9] ^ auVar43[9];
        auVar52[10] = auVar50[10] ^ auVar68[10] ^ auVar43[10];
        auVar52[0xb] = auVar50[0xb] ^ auVar68[0xb] ^ auVar43[0xb];
        auVar52[0xc] = auVar50[0xc] ^ auVar68[0xc] ^ auVar43[0xc];
        auVar52[0xd] = auVar50[0xd] ^ auVar68[0xd] ^ auVar43[0xd];
        auVar52[0xe] = auVar50[0xe] ^ auVar68[0xe] ^ auVar43[0xe];
        auVar52[0xf] = auVar50[0xf] ^ auVar68[0xf] ^ auVar43[0xf];
      }
    }
    auVar50 = NEON_ext(auVar45,auVar53,8,1);
    auVar16 = NEON_pmull(auVar45._0_8_,0xc200000000000000,8);
    auVar23._0_8_ =
         CONCAT17(auVar52[7] ^ auVar50[7] ^ auVar45[7] ^ auVar53[7] ^ auVar16[7],
                  CONCAT16(auVar52[6] ^ auVar50[6] ^ auVar45[6] ^ auVar53[6] ^ auVar16[6],
                           CONCAT15(auVar52[5] ^ auVar50[5] ^ auVar45[5] ^ auVar53[5] ^ auVar16[5],
                                    CONCAT14(auVar52[4] ^ auVar50[4] ^ auVar45[4] ^ auVar53[4] ^
                                             auVar16[4],
                                             CONCAT13(auVar52[3] ^ auVar50[3] ^
                                                      auVar45[3] ^ auVar53[3] ^ auVar16[3],
                                                      CONCAT12(auVar52[2] ^ auVar50[2] ^
                                                               auVar45[2] ^ auVar53[2] ^ auVar16[2],
                                                               CONCAT11(auVar52[1] ^ auVar50[1] ^
                                                                        auVar45[1] ^ auVar53[1] ^
                                                                        auVar16[1],
                                                                        auVar52[0] ^ auVar50[0] ^
                                                                        auVar45[0] ^ auVar53[0] ^
                                                                        auVar16[0])))))));
    auVar23[8] = auVar45[0] ^ auVar16[8];
    auVar23[9] = auVar45[1] ^ auVar16[9];
    auVar23[10] = auVar45[2] ^ auVar16[10];
    auVar23[0xb] = auVar45[3] ^ auVar16[0xb];
    auVar23[0xc] = auVar45[4] ^ auVar16[0xc];
    auVar23[0xd] = auVar45[5] ^ auVar16[0xd];
    auVar23[0xe] = auVar45[6] ^ auVar16[0xe];
    auVar23[0xf] = auVar45[7] ^ auVar16[0xf];
    auVar54 = NEON_ext(auVar23,auVar23,8,1);
    auVar16 = NEON_pmull(auVar23._0_8_,0xc200000000000000,8);
    auVar24[0] = auVar16[0] ^ auVar54[0] ^ auVar52[8] ^ auVar50[8] ^ auVar45[8] ^ auVar53[8];
    auVar24[1] = auVar16[1] ^ auVar54[1] ^ auVar52[9] ^ auVar50[9] ^ auVar45[9] ^ auVar53[9];
    auVar24[2] = auVar16[2] ^ auVar54[2] ^ auVar52[10] ^ auVar50[10] ^ auVar45[10] ^ auVar53[10];
    auVar24[3] = auVar16[3] ^ auVar54[3] ^ auVar52[0xb] ^ auVar50[0xb] ^ auVar45[0xb] ^ auVar53[0xb]
    ;
    auVar24[4] = auVar16[4] ^ auVar54[4] ^ auVar52[0xc] ^ auVar50[0xc] ^ auVar45[0xc] ^ auVar53[0xc]
    ;
    auVar24[5] = auVar16[5] ^ auVar54[5] ^ auVar52[0xd] ^ auVar50[0xd] ^ auVar45[0xd] ^ auVar53[0xd]
    ;
    auVar24[6] = auVar16[6] ^ auVar54[6] ^ auVar52[0xe] ^ auVar50[0xe] ^ auVar45[0xe] ^ auVar53[0xe]
    ;
    auVar24[7] = auVar16[7] ^ auVar54[7] ^ auVar52[0xf] ^ auVar50[0xf] ^ auVar45[0xf] ^ auVar53[0xf]
    ;
    auVar24[8] = auVar16[8] ^ auVar54[8] ^ auVar53[8];
    auVar24[9] = auVar16[9] ^ auVar54[9] ^ auVar53[9];
    auVar24[10] = auVar16[10] ^ auVar54[10] ^ auVar53[10];
    auVar24[0xb] = auVar16[0xb] ^ auVar54[0xb] ^ auVar53[0xb];
    auVar24[0xc] = auVar16[0xc] ^ auVar54[0xc] ^ auVar53[0xc];
    auVar24[0xd] = auVar16[0xd] ^ auVar54[0xd] ^ auVar53[0xd];
    auVar24[0xe] = auVar16[0xe] ^ auVar54[0xe] ^ auVar53[0xe];
    auVar24[0xf] = auVar16[0xf] ^ auVar54[0xf] ^ auVar53[0xf];
    auVar16 = NEON_ext(auVar24,auVar24,8,1);
    auVar16 = NEON_rev64(auVar16,1);
    *(long *)*param_1 = auVar16._0_8_;
    *(long *)(*param_1 + 8) = auVar16._8_8_;
    return;
  }
  uVar13 = param_4 - 0x20;
  uVar56 = *(undefined8 *)*param_2;
  uVar57 = *(undefined8 *)param_2[1];
  lVar14 = 0;
  if (uVar13 != 0) {
    lVar14 = 0x10;
  }
  auVar16 = NEON_ext(*param_1,*param_1,8,1);
  auVar45 = NEON_rev64(*param_3,1);
  uVar58 = auVar45._0_8_;
  auVar17 = NEON_rev64(auVar16,1);
  auVar16 = NEON_ext(auVar45,auVar45,8,1);
  if (0x1f < param_4) {
    pauVar11 = (undefined1 (*) [16])(param_3[1] + lVar14);
    auVar50 = NEON_rev64(param_3[1],1);
    auVar45 = NEON_ext(auVar50,auVar50,8,1);
    auVar41[0] = auVar16[0] ^ auVar17[0];
    auVar41[1] = auVar16[1] ^ auVar17[1];
    auVar41[2] = auVar16[2] ^ auVar17[2];
    auVar41[3] = auVar16[3] ^ auVar17[3];
    auVar41[4] = auVar16[4] ^ auVar17[4];
    auVar41[5] = auVar16[5] ^ auVar17[5];
    auVar41[6] = auVar16[6] ^ auVar17[6];
    auVar41[7] = auVar16[7] ^ auVar17[7];
    auVar41[8] = auVar16[8] ^ auVar17[8];
    auVar41[9] = auVar16[9] ^ auVar17[9];
    auVar41[10] = auVar16[10] ^ auVar17[10];
    auVar41[0xb] = auVar16[0xb] ^ auVar17[0xb];
    auVar41[0xc] = auVar16[0xc] ^ auVar17[0xc];
    auVar41[0xd] = auVar16[0xd] ^ auVar17[0xd];
    auVar41[0xe] = auVar16[0xe] ^ auVar17[0xe];
    auVar41[0xf] = auVar16[0xf] ^ auVar17[0xf];
    auVar16 = NEON_pmull(uVar56,auVar45._0_8_,8);
    auVar51[0] = auVar50[0] ^ auVar45[0];
    auVar51[1] = auVar50[1] ^ auVar45[1];
    auVar51[2] = auVar50[2] ^ auVar45[2];
    auVar51[3] = auVar50[3] ^ auVar45[3];
    auVar51[4] = auVar50[4] ^ auVar45[4];
    auVar51[5] = auVar50[5] ^ auVar45[5];
    auVar51[6] = auVar50[6] ^ auVar45[6];
    auVar51[7] = auVar50[7] ^ auVar45[7];
    auVar51[8] = auVar50[8] ^ auVar45[8];
    auVar51[9] = auVar50[9] ^ auVar45[9];
    auVar51[10] = auVar50[10] ^ auVar45[10];
    auVar51[0xb] = auVar50[0xb] ^ auVar45[0xb];
    auVar51[0xc] = auVar50[0xc] ^ auVar45[0xc];
    auVar51[0xd] = auVar50[0xd] ^ auVar45[0xd];
    auVar51[0xe] = auVar50[0xe] ^ auVar45[0xe];
    auVar51[0xf] = auVar50[0xf] ^ auVar45[0xf];
    auVar45 = NEON_pmull2(*param_2,auVar45,8);
    do {
      auVar54 = NEON_ext(auVar41,auVar41,8,1);
      bVar3 = 0x1f < uVar13;
      uVar13 = uVar13 - 0x20;
      auVar50 = NEON_pmull(*(undefined8 *)param_2[2],auVar41._0_8_,8);
      lVar1 = 0;
      if (bVar3) {
        lVar1 = lVar14;
      }
      auVar43 = NEON_pmull(uVar57,auVar51._0_8_,8);
      auVar55[0] = auVar54[0] ^ auVar41[0];
      auVar55[1] = auVar54[1] ^ auVar41[1];
      auVar55[2] = auVar54[2] ^ auVar41[2];
      auVar55[3] = auVar54[3] ^ auVar41[3];
      auVar55[4] = auVar54[4] ^ auVar41[4];
      auVar55[5] = auVar54[5] ^ auVar41[5];
      auVar55[6] = auVar54[6] ^ auVar41[6];
      auVar55[7] = auVar54[7] ^ auVar41[7];
      auVar55[8] = auVar54[8] ^ auVar41[8];
      auVar55[9] = auVar54[9] ^ auVar41[9];
      auVar55[10] = auVar54[10] ^ auVar41[10];
      auVar55[0xb] = auVar54[0xb] ^ auVar41[0xb];
      auVar55[0xc] = auVar54[0xc] ^ auVar41[0xc];
      auVar55[0xd] = auVar54[0xd] ^ auVar41[0xd];
      auVar55[0xe] = auVar54[0xe] ^ auVar41[0xe];
      auVar55[0xf] = auVar54[0xf] ^ auVar41[0xf];
      auVar54 = NEON_pmull2(param_2[2],auVar41,8);
      bVar15 = auVar50[0] ^ auVar16[0];
      bVar25 = auVar50[1] ^ auVar16[1];
      bVar26 = auVar50[2] ^ auVar16[2];
      bVar27 = auVar50[3] ^ auVar16[3];
      bVar28 = auVar50[4] ^ auVar16[4];
      bVar29 = auVar50[5] ^ auVar16[5];
      bVar30 = auVar50[6] ^ auVar16[6];
      bVar31 = auVar50[7] ^ auVar16[7];
      auVar18._0_8_ =
           CONCAT17(bVar31,CONCAT16(bVar30,CONCAT15(bVar29,CONCAT14(bVar28,CONCAT13(bVar27,CONCAT12(
                                                  bVar26,CONCAT11(bVar25,bVar15)))))));
      auVar18[8] = auVar50[8] ^ auVar16[8];
      auVar18[9] = auVar50[9] ^ auVar16[9];
      auVar18[10] = auVar50[10] ^ auVar16[10];
      auVar18[0xb] = auVar50[0xb] ^ auVar16[0xb];
      auVar18[0xc] = auVar50[0xc] ^ auVar16[0xc];
      auVar18[0xd] = auVar50[0xd] ^ auVar16[0xd];
      auVar18[0xe] = auVar50[0xe] ^ auVar16[0xe];
      auVar18[0xf] = auVar50[0xf] ^ auVar16[0xf];
      auVar50 = NEON_pmull2(param_2[1],auVar55,8);
      auVar16 = *pauVar11;
      puVar2 = *pauVar11;
      auVar40[0] = auVar54[0] ^ auVar45[0];
      auVar40[1] = auVar54[1] ^ auVar45[1];
      auVar40[2] = auVar54[2] ^ auVar45[2];
      auVar40[3] = auVar54[3] ^ auVar45[3];
      auVar40[4] = auVar54[4] ^ auVar45[4];
      auVar40[5] = auVar54[5] ^ auVar45[5];
      auVar40[6] = auVar54[6] ^ auVar45[6];
      auVar40[7] = auVar54[7] ^ auVar45[7];
      auVar40[8] = auVar54[8] ^ auVar45[8];
      auVar40[9] = auVar54[9] ^ auVar45[9];
      auVar40[10] = auVar54[10] ^ auVar45[10];
      auVar40[0xb] = auVar54[0xb] ^ auVar45[0xb];
      auVar40[0xc] = auVar54[0xc] ^ auVar45[0xc];
      auVar40[0xd] = auVar54[0xd] ^ auVar45[0xd];
      auVar40[0xe] = auVar54[0xe] ^ auVar45[0xe];
      auVar40[0xf] = auVar54[0xf] ^ auVar45[0xf];
      lVar14 = 0;
      if (uVar13 != 0) {
        lVar14 = lVar1;
      }
      auVar52 = NEON_ext(auVar18,auVar40,8,1);
      pauVar11 = (undefined1 (*) [16])(*(undefined1 (*) [16])(puVar2 + lVar1) + lVar14);
      auVar46 = NEON_rev64(auVar16,1);
      uVar58 = auVar46._0_8_;
      bVar32 = auVar50[8] ^ auVar43[8] ^ auVar52[8] ^ auVar18[8] ^ auVar40[8];
      bVar33 = auVar50[9] ^ auVar43[9] ^ auVar52[9] ^ auVar18[9] ^ auVar40[9];
      bVar34 = auVar50[10] ^ auVar43[10] ^ auVar52[10] ^ auVar18[10] ^ auVar40[10];
      bVar35 = auVar50[0xb] ^ auVar43[0xb] ^ auVar52[0xb] ^ auVar18[0xb] ^ auVar40[0xb];
      bVar36 = auVar50[0xc] ^ auVar43[0xc] ^ auVar52[0xc] ^ auVar18[0xc] ^ auVar40[0xc];
      bVar37 = auVar50[0xd] ^ auVar43[0xd] ^ auVar52[0xd] ^ auVar18[0xd] ^ auVar40[0xd];
      bVar38 = auVar50[0xe] ^ auVar43[0xe] ^ auVar52[0xe] ^ auVar18[0xe] ^ auVar40[0xe];
      bVar39 = auVar50[0xf] ^ auVar43[0xf] ^ auVar52[0xf] ^ auVar18[0xf] ^ auVar40[0xf];
      auVar16 = NEON_pmull(auVar18._0_8_,0xc200000000000000,8);
      auVar53 = NEON_rev64(*(undefined1 (*) [16])(puVar2 + lVar1),1);
      auVar54 = NEON_ext(auVar53,auVar53,8,1);
      auVar45 = NEON_ext(auVar46,auVar46,8,1);
      auVar19._0_8_ =
           CONCAT17(auVar50[7] ^ auVar43[7] ^ auVar52[7] ^ bVar31 ^ auVar40[7] ^ auVar16[7],
                    CONCAT16(auVar50[6] ^ auVar43[6] ^ auVar52[6] ^ bVar30 ^ auVar40[6] ^ auVar16[6]
                             ,CONCAT15(auVar50[5] ^ auVar43[5] ^ auVar52[5] ^ bVar29 ^ auVar40[5] ^
                                       auVar16[5],
                                       CONCAT14(auVar50[4] ^ auVar43[4] ^ auVar52[4] ^
                                                bVar28 ^ auVar40[4] ^ auVar16[4],
                                                CONCAT13(auVar50[3] ^ auVar43[3] ^ auVar52[3] ^
                                                         bVar27 ^ auVar40[3] ^ auVar16[3],
                                                         CONCAT12(auVar50[2] ^ auVar43[2] ^
                                                                  auVar52[2] ^ bVar26 ^ auVar40[2] ^
                                                                  auVar16[2],
                                                                  CONCAT11(auVar50[1] ^ auVar43[1] ^
                                                                           auVar52[1] ^
                                                                           bVar25 ^ auVar40[1] ^
                                                                           auVar16[1],
                                                                           auVar50[0] ^ auVar43[0] ^
                                                                           auVar52[0] ^
                                                                           bVar15 ^ auVar40[0] ^
                                                                           auVar16[0])))))));
      auVar19[8] = bVar15 ^ auVar16[8];
      auVar19[9] = bVar25 ^ auVar16[9];
      auVar19[10] = bVar26 ^ auVar16[10];
      auVar19[0xb] = bVar27 ^ auVar16[0xb];
      auVar19[0xc] = bVar28 ^ auVar16[0xc];
      auVar19[0xd] = bVar29 ^ auVar16[0xd];
      auVar19[0xe] = bVar30 ^ auVar16[0xe];
      auVar19[0xf] = bVar31 ^ auVar16[0xf];
      auVar16 = NEON_pmull(uVar56,auVar54._0_8_,8);
      auVar43 = NEON_ext(auVar19,auVar19,8,1);
      auVar50 = NEON_pmull(auVar19._0_8_,0xc200000000000000,8);
      auVar51[0] = auVar53[0] ^ auVar54[0];
      auVar51[1] = auVar53[1] ^ auVar54[1];
      auVar51[2] = auVar53[2] ^ auVar54[2];
      auVar51[3] = auVar53[3] ^ auVar54[3];
      auVar51[4] = auVar53[4] ^ auVar54[4];
      auVar51[5] = auVar53[5] ^ auVar54[5];
      auVar51[6] = auVar53[6] ^ auVar54[6];
      auVar51[7] = auVar53[7] ^ auVar54[7];
      auVar51[8] = auVar53[8] ^ auVar54[8];
      auVar51[9] = auVar53[9] ^ auVar54[9];
      auVar51[10] = auVar53[10] ^ auVar54[10];
      auVar51[0xb] = auVar53[0xb] ^ auVar54[0xb];
      auVar51[0xc] = auVar53[0xc] ^ auVar54[0xc];
      auVar51[0xd] = auVar53[0xd] ^ auVar54[0xd];
      auVar51[0xe] = auVar53[0xe] ^ auVar54[0xe];
      auVar51[0xf] = auVar53[0xf] ^ auVar54[0xf];
      auVar41[0] = auVar45[0] ^ bVar32 ^ auVar43[0] ^ auVar50[0];
      auVar41[1] = auVar45[1] ^ bVar33 ^ auVar43[1] ^ auVar50[1];
      auVar41[2] = auVar45[2] ^ bVar34 ^ auVar43[2] ^ auVar50[2];
      auVar41[3] = auVar45[3] ^ bVar35 ^ auVar43[3] ^ auVar50[3];
      auVar41[4] = auVar45[4] ^ bVar36 ^ auVar43[4] ^ auVar50[4];
      auVar41[5] = auVar45[5] ^ bVar37 ^ auVar43[5] ^ auVar50[5];
      auVar41[6] = auVar45[6] ^ bVar38 ^ auVar43[6] ^ auVar50[6];
      auVar41[7] = auVar45[7] ^ bVar39 ^ auVar43[7] ^ auVar50[7];
      auVar41[8] = auVar45[8] ^ auVar40[8] ^ auVar43[8] ^ auVar50[8];
      auVar41[9] = auVar45[9] ^ auVar40[9] ^ auVar43[9] ^ auVar50[9];
      auVar41[10] = auVar45[10] ^ auVar40[10] ^ auVar43[10] ^ auVar50[10];
      auVar41[0xb] = auVar45[0xb] ^ auVar40[0xb] ^ auVar43[0xb] ^ auVar50[0xb];
      auVar41[0xc] = auVar45[0xc] ^ auVar40[0xc] ^ auVar43[0xc] ^ auVar50[0xc];
      auVar41[0xd] = auVar45[0xd] ^ auVar40[0xd] ^ auVar43[0xd] ^ auVar50[0xd];
      auVar41[0xe] = auVar45[0xe] ^ auVar40[0xe] ^ auVar43[0xe] ^ auVar50[0xe];
      auVar41[0xf] = auVar45[0xf] ^ auVar40[0xf] ^ auVar43[0xf] ^ auVar50[0xf];
      auVar45 = NEON_pmull2(*param_2,auVar54,8);
    } while (bVar3);
    auVar16 = NEON_ext(auVar46,auVar46,8,1);
    auVar17[0] = auVar50[0] ^ bVar32 ^ auVar43[0];
    auVar17[1] = auVar50[1] ^ bVar33 ^ auVar43[1];
    auVar17[2] = auVar50[2] ^ bVar34 ^ auVar43[2];
    auVar17[3] = auVar50[3] ^ bVar35 ^ auVar43[3];
    auVar17[4] = auVar50[4] ^ bVar36 ^ auVar43[4];
    auVar17[5] = auVar50[5] ^ bVar37 ^ auVar43[5];
    auVar17[6] = auVar50[6] ^ bVar38 ^ auVar43[6];
    auVar17[7] = auVar50[7] ^ bVar39 ^ auVar43[7];
    auVar17[8] = auVar50[8] ^ auVar40[8] ^ auVar43[8];
    auVar17[9] = auVar50[9] ^ auVar40[9] ^ auVar43[9];
    auVar17[10] = auVar50[10] ^ auVar40[10] ^ auVar43[10];
    auVar17[0xb] = auVar50[0xb] ^ auVar40[0xb] ^ auVar43[0xb];
    auVar17[0xc] = auVar50[0xc] ^ auVar40[0xc] ^ auVar43[0xc];
    auVar17[0xd] = auVar50[0xd] ^ auVar40[0xd] ^ auVar43[0xd];
    auVar17[0xe] = auVar50[0xe] ^ auVar40[0xe] ^ auVar43[0xe];
    auVar17[0xf] = auVar50[0xf] ^ auVar40[0xf] ^ auVar43[0xf];
    if (uVar13 == 0xffffffffffffffe0) goto LAB_1002e64dc;
  }
  auVar45 = NEON_ext(auVar17,auVar17,8,1);
  bVar15 = auVar16[0] ^ auVar17[0];
  bVar25 = auVar16[1] ^ auVar17[1];
  bVar26 = auVar16[2] ^ auVar17[2];
  bVar27 = auVar16[3] ^ auVar17[3];
  bVar28 = auVar16[4] ^ auVar17[4];
  bVar29 = auVar16[5] ^ auVar17[5];
  bVar30 = auVar16[6] ^ auVar17[6];
  bVar31 = auVar16[7] ^ auVar17[7];
  auVar42._0_8_ =
       CONCAT17(bVar31,CONCAT16(bVar30,CONCAT15(bVar29,CONCAT14(bVar28,CONCAT13(bVar27,CONCAT12(
                                                  bVar26,CONCAT11(bVar25,bVar15)))))));
  auVar42[8] = auVar16[8] ^ auVar17[8];
  auVar42[9] = auVar16[9] ^ auVar17[9];
  auVar42[10] = auVar16[10] ^ auVar17[10];
  auVar42[0xb] = auVar16[0xb] ^ auVar17[0xb];
  auVar42[0xc] = auVar16[0xc] ^ auVar17[0xc];
  auVar42[0xd] = auVar16[0xd] ^ auVar17[0xd];
  auVar42[0xe] = auVar16[0xe] ^ auVar17[0xe];
  auVar42[0xf] = auVar16[0xf] ^ auVar17[0xf];
  auVar16 = NEON_pmull(uVar56,auVar42._0_8_,8);
  auVar54 = NEON_pmull2(*param_2,auVar42,8);
  auVar50 = NEON_pmull(uVar57,CONCAT17((byte)((ulong)uVar58 >> 0x38) ^ auVar45[7] ^ bVar31,
                                       CONCAT16((byte)((ulong)uVar58 >> 0x30) ^ auVar45[6] ^ bVar30,
                                                CONCAT15((byte)((ulong)uVar58 >> 0x28) ^ auVar45[5]
                                                         ^ bVar29,CONCAT14((byte)((ulong)uVar58 >>
                                                                                 0x20) ^ auVar45[4]
                                                                           ^ bVar28,CONCAT13((byte)(
                                                  (ulong)uVar58 >> 0x18) ^ auVar45[3] ^ bVar27,
                                                  CONCAT12((byte)((ulong)uVar58 >> 0x10) ^
                                                           auVar45[2] ^ bVar26,
                                                           CONCAT11((byte)((ulong)uVar58 >> 8) ^
                                                                    auVar45[1] ^ bVar25,
                                                                    (byte)uVar58 ^ auVar45[0] ^
                                                                    bVar15))))))),8);
  auVar43 = NEON_ext(auVar16,auVar54,8,1);
  auVar45 = NEON_pmull(auVar16._0_8_,0xc200000000000000,8);
  auVar20._0_8_ =
       CONCAT17(auVar50[7] ^ auVar43[7] ^ auVar16[7] ^ auVar54[7] ^ auVar45[7],
                CONCAT16(auVar50[6] ^ auVar43[6] ^ auVar16[6] ^ auVar54[6] ^ auVar45[6],
                         CONCAT15(auVar50[5] ^ auVar43[5] ^ auVar16[5] ^ auVar54[5] ^ auVar45[5],
                                  CONCAT14(auVar50[4] ^ auVar43[4] ^ auVar16[4] ^ auVar54[4] ^
                                           auVar45[4],
                                           CONCAT13(auVar50[3] ^ auVar43[3] ^
                                                    auVar16[3] ^ auVar54[3] ^ auVar45[3],
                                                    CONCAT12(auVar50[2] ^ auVar43[2] ^
                                                             auVar16[2] ^ auVar54[2] ^ auVar45[2],
                                                             CONCAT11(auVar50[1] ^ auVar43[1] ^
                                                                      auVar16[1] ^ auVar54[1] ^
                                                                      auVar45[1],
                                                                      auVar50[0] ^ auVar43[0] ^
                                                                      auVar16[0] ^ auVar54[0] ^
                                                                      auVar45[0])))))));
  auVar20[8] = auVar16[0] ^ auVar45[8];
  auVar20[9] = auVar16[1] ^ auVar45[9];
  auVar20[10] = auVar16[2] ^ auVar45[10];
  auVar20[0xb] = auVar16[3] ^ auVar45[0xb];
  auVar20[0xc] = auVar16[4] ^ auVar45[0xc];
  auVar20[0xd] = auVar16[5] ^ auVar45[0xd];
  auVar20[0xe] = auVar16[6] ^ auVar45[0xe];
  auVar20[0xf] = auVar16[7] ^ auVar45[0xf];
  auVar46 = NEON_ext(auVar20,auVar20,8,1);
  auVar45 = NEON_pmull(auVar20._0_8_,0xc200000000000000,8);
  auVar17[0] = auVar45[0] ^ auVar46[0] ^ auVar50[8] ^ auVar43[8] ^ auVar16[8] ^ auVar54[8];
  auVar17[1] = auVar45[1] ^ auVar46[1] ^ auVar50[9] ^ auVar43[9] ^ auVar16[9] ^ auVar54[9];
  auVar17[2] = auVar45[2] ^ auVar46[2] ^ auVar50[10] ^ auVar43[10] ^ auVar16[10] ^ auVar54[10];
  auVar17[3] = auVar45[3] ^ auVar46[3] ^ auVar50[0xb] ^ auVar43[0xb] ^ auVar16[0xb] ^ auVar54[0xb];
  auVar17[4] = auVar45[4] ^ auVar46[4] ^ auVar50[0xc] ^ auVar43[0xc] ^ auVar16[0xc] ^ auVar54[0xc];
  auVar17[5] = auVar45[5] ^ auVar46[5] ^ auVar50[0xd] ^ auVar43[0xd] ^ auVar16[0xd] ^ auVar54[0xd];
  auVar17[6] = auVar45[6] ^ auVar46[6] ^ auVar50[0xe] ^ auVar43[0xe] ^ auVar16[0xe] ^ auVar54[0xe];
  auVar17[7] = auVar45[7] ^ auVar46[7] ^ auVar50[0xf] ^ auVar43[0xf] ^ auVar16[0xf] ^ auVar54[0xf];
  auVar17[8] = auVar45[8] ^ auVar46[8] ^ auVar54[8];
  auVar17[9] = auVar45[9] ^ auVar46[9] ^ auVar54[9];
  auVar17[10] = auVar45[10] ^ auVar46[10] ^ auVar54[10];
  auVar17[0xb] = auVar45[0xb] ^ auVar46[0xb] ^ auVar54[0xb];
  auVar17[0xc] = auVar45[0xc] ^ auVar46[0xc] ^ auVar54[0xc];
  auVar17[0xd] = auVar45[0xd] ^ auVar46[0xd] ^ auVar54[0xd];
  auVar17[0xe] = auVar45[0xe] ^ auVar46[0xe] ^ auVar54[0xe];
  auVar17[0xf] = auVar45[0xf] ^ auVar46[0xf] ^ auVar54[0xf];
LAB_1002e64dc:
  auVar16 = NEON_rev64(auVar17,1);
  auVar16 = NEON_ext(auVar16,auVar16,8,1);
  *(long *)*param_1 = auVar16._0_8_;
  *(long *)(*param_1 + 8) = auVar16._8_8_;
  return;
}

