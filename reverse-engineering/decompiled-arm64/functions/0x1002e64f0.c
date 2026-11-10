// rea decompile_all
// name: FUN_1002e64f0
// address: 0x1002e64f0
// body: available
// range: 0x1002e64f0-0x1002e657b inclusive
// range: 0x1002e6580-0x1002e679b inclusive
// range: 0x1002e67a0-0x1002e6833 inclusive
// non_contiguous: true
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e64f0(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                  ulong param_4)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar10) [16];
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined8 uVar36;
  byte bVar37;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  undefined1 auVar38 [16];
  byte bVar54;
  undefined1 auVar39 [16];
  byte bVar55;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  undefined1 auVar56 [16];
  byte bVar72;
  undefined1 auVar57 [16];
  byte bVar73;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  undefined1 auVar74 [16];
  byte bVar90;
  undefined1 auVar75 [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  
  uVar25 = *(undefined8 *)*param_2;
  pauVar2 = param_2 + 1;
  uVar26 = *(undefined8 *)*pauVar2;
  pauVar3 = param_2 + 2;
  uVar27 = *(undefined8 *)*pauVar3;
  pauVar4 = param_2 + 3;
  uVar35 = *(undefined8 *)*pauVar4;
  pauVar5 = param_2 + 4;
  uVar36 = *(undefined8 *)*pauVar5;
  pauVar6 = param_2 + 5;
  pauVar10 = param_3 + 4;
  auVar12 = NEON_rev64(*param_1,1);
  auVar18 = NEON_rev64(param_3[1],1);
  auVar20 = NEON_rev64(param_3[2],1);
  auVar21 = NEON_rev64(param_3[3],1);
  auVar17 = NEON_rev64(*param_3,1);
  auVar34 = NEON_ext(auVar21,auVar21,8,1);
  auVar31 = NEON_ext(auVar20,auVar20,8,1);
  auVar28 = NEON_ext(auVar18,auVar18,8,1);
  auVar38 = NEON_pmull(uVar25,auVar34._0_8_,8);
  auVar74 = NEON_pmull2(*param_2,auVar34,8);
  auVar56 = NEON_pmull(uVar26,CONCAT17(auVar21[7] ^ auVar34[7],
                                       CONCAT16(auVar21[6] ^ auVar34[6],
                                                CONCAT15(auVar21[5] ^ auVar34[5],
                                                         CONCAT14(auVar21[4] ^ auVar34[4],
                                                                  CONCAT13(auVar21[3] ^ auVar34[3],
                                                                           CONCAT12(auVar21[2] ^
                                                                                    auVar34[2],
                                                                                    CONCAT11(auVar21
                                                  [1] ^ auVar34[1],auVar21[0] ^ auVar34[0]))))))),8)
  ;
  auVar34 = NEON_pmull(uVar27,auVar31._0_8_,8);
  auVar21[0] = auVar20[0] ^ auVar31[0];
  auVar21[1] = auVar20[1] ^ auVar31[1];
  auVar21[2] = auVar20[2] ^ auVar31[2];
  auVar21[3] = auVar20[3] ^ auVar31[3];
  auVar21[4] = auVar20[4] ^ auVar31[4];
  auVar21[5] = auVar20[5] ^ auVar31[5];
  auVar21[6] = auVar20[6] ^ auVar31[6];
  auVar21[7] = auVar20[7] ^ auVar31[7];
  auVar21[8] = auVar20[8] ^ auVar31[8];
  auVar21[9] = auVar20[9] ^ auVar31[9];
  auVar21[10] = auVar20[10] ^ auVar31[10];
  auVar21[0xb] = auVar20[0xb] ^ auVar31[0xb];
  auVar21[0xc] = auVar20[0xc] ^ auVar31[0xc];
  auVar21[0xd] = auVar20[0xd] ^ auVar31[0xd];
  auVar21[0xe] = auVar20[0xe] ^ auVar31[0xe];
  auVar21[0xf] = auVar20[0xf] ^ auVar31[0xf];
  auVar32 = NEON_pmull2(*pauVar3,auVar31,8);
  auVar20 = NEON_pmull2(*pauVar2,auVar21,8);
  auVar21 = NEON_pmull(uVar35,auVar28._0_8_,8);
  auVar31 = NEON_pmull2(*pauVar4,auVar28,8);
  auVar18 = NEON_pmull(uVar36,CONCAT17(auVar18[7] ^ auVar28[7],
                                       CONCAT16(auVar18[6] ^ auVar28[6],
                                                CONCAT15(auVar18[5] ^ auVar28[5],
                                                         CONCAT14(auVar18[4] ^ auVar28[4],
                                                                  CONCAT13(auVar18[3] ^ auVar28[3],
                                                                           CONCAT12(auVar18[2] ^
                                                                                    auVar28[2],
                                                                                    CONCAT11(auVar18
                                                  [1] ^ auVar28[1],auVar18[0] ^ auVar28[0]))))))),8)
  ;
  bVar37 = auVar38[0] ^ auVar34[0] ^ auVar21[0];
  bVar40 = auVar38[1] ^ auVar34[1] ^ auVar21[1];
  bVar41 = auVar38[2] ^ auVar34[2] ^ auVar21[2];
  bVar42 = auVar38[3] ^ auVar34[3] ^ auVar21[3];
  bVar43 = auVar38[4] ^ auVar34[4] ^ auVar21[4];
  bVar44 = auVar38[5] ^ auVar34[5] ^ auVar21[5];
  bVar45 = auVar38[6] ^ auVar34[6] ^ auVar21[6];
  bVar46 = auVar38[7] ^ auVar34[7] ^ auVar21[7];
  bVar47 = auVar38[8] ^ auVar34[8] ^ auVar21[8];
  bVar48 = auVar38[9] ^ auVar34[9] ^ auVar21[9];
  bVar49 = auVar38[10] ^ auVar34[10] ^ auVar21[10];
  bVar50 = auVar38[0xb] ^ auVar34[0xb] ^ auVar21[0xb];
  bVar51 = auVar38[0xc] ^ auVar34[0xc] ^ auVar21[0xc];
  bVar52 = auVar38[0xd] ^ auVar34[0xd] ^ auVar21[0xd];
  bVar53 = auVar38[0xe] ^ auVar34[0xe] ^ auVar21[0xe];
  bVar54 = auVar38[0xf] ^ auVar34[0xf] ^ auVar21[0xf];
  bVar73 = auVar74[0] ^ auVar32[0] ^ auVar31[0];
  bVar76 = auVar74[1] ^ auVar32[1] ^ auVar31[1];
  bVar77 = auVar74[2] ^ auVar32[2] ^ auVar31[2];
  bVar78 = auVar74[3] ^ auVar32[3] ^ auVar31[3];
  bVar79 = auVar74[4] ^ auVar32[4] ^ auVar31[4];
  bVar80 = auVar74[5] ^ auVar32[5] ^ auVar31[5];
  bVar81 = auVar74[6] ^ auVar32[6] ^ auVar31[6];
  bVar82 = auVar74[7] ^ auVar32[7] ^ auVar31[7];
  bVar83 = auVar74[8] ^ auVar32[8] ^ auVar31[8];
  bVar84 = auVar74[9] ^ auVar32[9] ^ auVar31[9];
  bVar85 = auVar74[10] ^ auVar32[10] ^ auVar31[10];
  bVar86 = auVar74[0xb] ^ auVar32[0xb] ^ auVar31[0xb];
  bVar87 = auVar74[0xc] ^ auVar32[0xc] ^ auVar31[0xc];
  bVar88 = auVar74[0xd] ^ auVar32[0xd] ^ auVar31[0xd];
  bVar89 = auVar74[0xe] ^ auVar32[0xe] ^ auVar31[0xe];
  bVar90 = auVar74[0xf] ^ auVar32[0xf] ^ auVar31[0xf];
  bVar55 = auVar56[0] ^ auVar20[0] ^ auVar18[0];
  bVar58 = auVar56[1] ^ auVar20[1] ^ auVar18[1];
  bVar59 = auVar56[2] ^ auVar20[2] ^ auVar18[2];
  bVar60 = auVar56[3] ^ auVar20[3] ^ auVar18[3];
  bVar61 = auVar56[4] ^ auVar20[4] ^ auVar18[4];
  bVar62 = auVar56[5] ^ auVar20[5] ^ auVar18[5];
  bVar63 = auVar56[6] ^ auVar20[6] ^ auVar18[6];
  bVar64 = auVar56[7] ^ auVar20[7] ^ auVar18[7];
  bVar65 = auVar56[8] ^ auVar20[8] ^ auVar18[8];
  bVar66 = auVar56[9] ^ auVar20[9] ^ auVar18[9];
  bVar67 = auVar56[10] ^ auVar20[10] ^ auVar18[10];
  bVar68 = auVar56[0xb] ^ auVar20[0xb] ^ auVar18[0xb];
  bVar69 = auVar56[0xc] ^ auVar20[0xc] ^ auVar18[0xc];
  bVar70 = auVar56[0xd] ^ auVar20[0xd] ^ auVar18[0xd];
  bVar71 = auVar56[0xe] ^ auVar20[0xe] ^ auVar18[0xe];
  bVar72 = auVar56[0xf] ^ auVar20[0xf] ^ auVar18[0xf];
  uVar11 = param_4 - 0x80;
  if (0x7f < param_4) {
    do {
      auVar38[0] = auVar17[0] ^ auVar12[0];
      auVar38[1] = auVar17[1] ^ auVar12[1];
      auVar38[2] = auVar17[2] ^ auVar12[2];
      auVar38[3] = auVar17[3] ^ auVar12[3];
      auVar38[4] = auVar17[4] ^ auVar12[4];
      auVar38[5] = auVar17[5] ^ auVar12[5];
      auVar38[6] = auVar17[6] ^ auVar12[6];
      auVar38[7] = auVar17[7] ^ auVar12[7];
      auVar38[8] = auVar17[8] ^ auVar12[8];
      auVar38[9] = auVar17[9] ^ auVar12[9];
      auVar38[10] = auVar17[10] ^ auVar12[10];
      auVar38[0xb] = auVar17[0xb] ^ auVar12[0xb];
      auVar38[0xc] = auVar17[0xc] ^ auVar12[0xc];
      auVar38[0xd] = auVar17[0xd] ^ auVar12[0xd];
      auVar38[0xe] = auVar17[0xe] ^ auVar12[0xe];
      auVar38[0xf] = auVar17[0xf] ^ auVar12[0xf];
      auVar12 = *pauVar10;
      pauVar7 = pauVar10 + 1;
      pauVar8 = pauVar10 + 2;
      pauVar9 = pauVar10 + 3;
      pauVar10 = pauVar10 + 4;
      auVar18 = NEON_ext(auVar38,auVar38,8,1);
      auVar28 = NEON_rev64(*pauVar7,1);
      auVar31 = NEON_rev64(*pauVar8,1);
      auVar32 = NEON_rev64(*pauVar9,1);
      auVar17 = NEON_rev64(auVar12,1);
      auVar12 = NEON_pmull(*(undefined8 *)*pauVar6,auVar18._0_8_,8);
      auVar56[0] = auVar38[0] ^ auVar18[0];
      auVar56[1] = auVar38[1] ^ auVar18[1];
      auVar56[2] = auVar38[2] ^ auVar18[2];
      auVar56[3] = auVar38[3] ^ auVar18[3];
      auVar56[4] = auVar38[4] ^ auVar18[4];
      auVar56[5] = auVar38[5] ^ auVar18[5];
      auVar56[6] = auVar38[6] ^ auVar18[6];
      auVar56[7] = auVar38[7] ^ auVar18[7];
      auVar56[8] = auVar38[8] ^ auVar18[8];
      auVar56[9] = auVar38[9] ^ auVar18[9];
      auVar56[10] = auVar38[10] ^ auVar18[10];
      auVar56[0xb] = auVar38[0xb] ^ auVar18[0xb];
      auVar56[0xc] = auVar38[0xc] ^ auVar18[0xc];
      auVar56[0xd] = auVar38[0xd] ^ auVar18[0xd];
      auVar56[0xe] = auVar38[0xe] ^ auVar18[0xe];
      auVar56[0xf] = auVar38[0xf] ^ auVar18[0xf];
      auVar20 = NEON_pmull2(*pauVar6,auVar18,8);
      auVar38 = NEON_ext(auVar32,auVar32,8,1);
      auVar21 = NEON_pmull2(*pauVar5,auVar56,8);
      bVar37 = auVar12[0] ^ bVar37;
      bVar40 = auVar12[1] ^ bVar40;
      bVar41 = auVar12[2] ^ bVar41;
      bVar42 = auVar12[3] ^ bVar42;
      bVar43 = auVar12[4] ^ bVar43;
      bVar44 = auVar12[5] ^ bVar44;
      bVar45 = auVar12[6] ^ bVar45;
      bVar46 = auVar12[7] ^ bVar46;
      auVar18._0_8_ =
           CONCAT17(bVar46,CONCAT16(bVar45,CONCAT15(bVar44,CONCAT14(bVar43,CONCAT13(bVar42,CONCAT12(
                                                  bVar41,CONCAT11(bVar40,bVar37)))))));
      auVar18[8] = auVar12[8] ^ bVar47;
      auVar18[9] = auVar12[9] ^ bVar48;
      auVar18[10] = auVar12[10] ^ bVar49;
      auVar18[0xb] = auVar12[0xb] ^ bVar50;
      auVar18[0xc] = auVar12[0xc] ^ bVar51;
      auVar18[0xd] = auVar12[0xd] ^ bVar52;
      auVar18[0xe] = auVar12[0xe] ^ bVar53;
      auVar18[0xf] = auVar12[0xf] ^ bVar54;
      auVar34[0] = auVar20[0] ^ bVar73;
      auVar34[1] = auVar20[1] ^ bVar76;
      auVar34[2] = auVar20[2] ^ bVar77;
      auVar34[3] = auVar20[3] ^ bVar78;
      auVar34[4] = auVar20[4] ^ bVar79;
      auVar34[5] = auVar20[5] ^ bVar80;
      auVar34[6] = auVar20[6] ^ bVar81;
      auVar34[7] = auVar20[7] ^ bVar82;
      auVar34[8] = auVar20[8] ^ bVar83;
      auVar34[9] = auVar20[9] ^ bVar84;
      auVar34[10] = auVar20[10] ^ bVar85;
      auVar34[0xb] = auVar20[0xb] ^ bVar86;
      auVar34[0xc] = auVar20[0xc] ^ bVar87;
      auVar34[0xd] = auVar20[0xd] ^ bVar88;
      auVar34[0xe] = auVar20[0xe] ^ bVar89;
      auVar34[0xf] = auVar20[0xf] ^ bVar90;
      auVar12 = NEON_ext(auVar31,auVar31,8,1);
      auVar29 = NEON_ext(auVar28,auVar28,8,1);
      auVar56 = NEON_ext(auVar18,auVar34,8,1);
      auVar39 = NEON_pmull(uVar25,auVar38._0_8_,8);
      auVar75 = NEON_pmull2(*param_2,auVar38,8);
      auVar57 = NEON_pmull(uVar26,CONCAT17(auVar32[7] ^ auVar38[7],
                                           CONCAT16(auVar32[6] ^ auVar38[6],
                                                    CONCAT15(auVar32[5] ^ auVar38[5],
                                                             CONCAT14(auVar32[4] ^ auVar38[4],
                                                                      CONCAT13(auVar32[3] ^
                                                                               auVar38[3],
                                                                               CONCAT12(auVar32[2] ^
                                                                                        auVar38[2],
                                                                                        CONCAT11(
                                                  auVar32[1] ^ auVar38[1],auVar32[0] ^ auVar38[0])))
                                                  )))),8);
      auVar20 = NEON_pmull(auVar18._0_8_,0xc200000000000000,8);
      auVar38 = NEON_pmull(uVar27,auVar12._0_8_,8);
      auVar32[0] = auVar31[0] ^ auVar12[0];
      auVar32[1] = auVar31[1] ^ auVar12[1];
      auVar32[2] = auVar31[2] ^ auVar12[2];
      auVar32[3] = auVar31[3] ^ auVar12[3];
      auVar32[4] = auVar31[4] ^ auVar12[4];
      auVar32[5] = auVar31[5] ^ auVar12[5];
      auVar32[6] = auVar31[6] ^ auVar12[6];
      auVar32[7] = auVar31[7] ^ auVar12[7];
      auVar32[8] = auVar31[8] ^ auVar12[8];
      auVar32[9] = auVar31[9] ^ auVar12[9];
      auVar32[10] = auVar31[10] ^ auVar12[10];
      auVar32[0xb] = auVar31[0xb] ^ auVar12[0xb];
      auVar32[0xc] = auVar31[0xc] ^ auVar12[0xc];
      auVar32[0xd] = auVar31[0xd] ^ auVar12[0xd];
      auVar32[0xe] = auVar31[0xe] ^ auVar12[0xe];
      auVar32[0xf] = auVar31[0xf] ^ auVar12[0xf];
      auVar33 = NEON_pmull2(*pauVar3,auVar12,8);
      auVar12._0_8_ =
           CONCAT17(auVar21[7] ^ bVar64 ^ auVar56[7] ^ bVar46 ^ auVar34[7] ^ auVar20[7],
                    CONCAT16(auVar21[6] ^ bVar63 ^ auVar56[6] ^ bVar45 ^ auVar34[6] ^ auVar20[6],
                             CONCAT15(auVar21[5] ^ bVar62 ^ auVar56[5] ^ bVar44 ^ auVar34[5] ^
                                      auVar20[5],
                                      CONCAT14(auVar21[4] ^ bVar61 ^ auVar56[4] ^
                                               bVar43 ^ auVar34[4] ^ auVar20[4],
                                               CONCAT13(auVar21[3] ^ bVar60 ^ auVar56[3] ^
                                                        bVar42 ^ auVar34[3] ^ auVar20[3],
                                                        CONCAT12(auVar21[2] ^ bVar59 ^ auVar56[2] ^
                                                                 bVar41 ^ auVar34[2] ^ auVar20[2],
                                                                 CONCAT11(auVar21[1] ^ bVar58 ^
                                                                          auVar56[1] ^
                                                                          bVar40 ^ auVar34[1] ^
                                                                          auVar20[1],
                                                                          auVar21[0] ^ bVar55 ^
                                                                          auVar56[0] ^
                                                                          bVar37 ^ auVar34[0] ^
                                                                          auVar20[0])))))));
      auVar12[8] = bVar37 ^ auVar20[8];
      auVar12[9] = bVar40 ^ auVar20[9];
      auVar12[10] = bVar41 ^ auVar20[10];
      auVar12[0xb] = bVar42 ^ auVar20[0xb];
      auVar12[0xc] = bVar43 ^ auVar20[0xc];
      auVar12[0xd] = bVar44 ^ auVar20[0xd];
      auVar12[0xe] = bVar45 ^ auVar20[0xe];
      auVar12[0xf] = bVar46 ^ auVar20[0xf];
      auVar31 = NEON_pmull2(*pauVar2,auVar32,8);
      auVar74 = NEON_ext(auVar12,auVar12,8,1);
      auVar12 = NEON_pmull(auVar12._0_8_,0xc200000000000000,8);
      auVar32 = NEON_pmull(uVar35,auVar29._0_8_,8);
      auVar30 = NEON_pmull2(*pauVar4,auVar29,8);
      auVar28 = NEON_pmull(uVar36,CONCAT17(auVar28[7] ^ auVar29[7],
                                           CONCAT16(auVar28[6] ^ auVar29[6],
                                                    CONCAT15(auVar28[5] ^ auVar29[5],
                                                             CONCAT14(auVar28[4] ^ auVar29[4],
                                                                      CONCAT13(auVar28[3] ^
                                                                               auVar29[3],
                                                                               CONCAT12(auVar28[2] ^
                                                                                        auVar29[2],
                                                                                        CONCAT11(
                                                  auVar28[1] ^ auVar29[1],auVar28[0] ^ auVar29[0])))
                                                  )))),8);
      auVar20[0] = auVar12[0] ^
                   auVar74[0] ^ auVar21[8] ^ bVar65 ^ auVar56[8] ^ auVar18[8] ^ auVar34[8];
      auVar20[1] = auVar12[1] ^
                   auVar74[1] ^ auVar21[9] ^ bVar66 ^ auVar56[9] ^ auVar18[9] ^ auVar34[9];
      auVar20[2] = auVar12[2] ^
                   auVar74[2] ^ auVar21[10] ^ bVar67 ^ auVar56[10] ^ auVar18[10] ^ auVar34[10];
      auVar20[3] = auVar12[3] ^
                   auVar74[3] ^ auVar21[0xb] ^ bVar68 ^ auVar56[0xb] ^ auVar18[0xb] ^ auVar34[0xb];
      auVar20[4] = auVar12[4] ^
                   auVar74[4] ^ auVar21[0xc] ^ bVar69 ^ auVar56[0xc] ^ auVar18[0xc] ^ auVar34[0xc];
      auVar20[5] = auVar12[5] ^
                   auVar74[5] ^ auVar21[0xd] ^ bVar70 ^ auVar56[0xd] ^ auVar18[0xd] ^ auVar34[0xd];
      auVar20[6] = auVar12[6] ^
                   auVar74[6] ^ auVar21[0xe] ^ bVar71 ^ auVar56[0xe] ^ auVar18[0xe] ^ auVar34[0xe];
      auVar20[7] = auVar12[7] ^
                   auVar74[7] ^ auVar21[0xf] ^ bVar72 ^ auVar56[0xf] ^ auVar18[0xf] ^ auVar34[0xf];
      auVar20[8] = auVar12[8] ^ auVar74[8] ^ auVar34[8];
      auVar20[9] = auVar12[9] ^ auVar74[9] ^ auVar34[9];
      auVar20[10] = auVar12[10] ^ auVar74[10] ^ auVar34[10];
      auVar20[0xb] = auVar12[0xb] ^ auVar74[0xb] ^ auVar34[0xb];
      auVar20[0xc] = auVar12[0xc] ^ auVar74[0xc] ^ auVar34[0xc];
      auVar20[0xd] = auVar12[0xd] ^ auVar74[0xd] ^ auVar34[0xd];
      auVar20[0xe] = auVar12[0xe] ^ auVar74[0xe] ^ auVar34[0xe];
      auVar20[0xf] = auVar12[0xf] ^ auVar74[0xf] ^ auVar34[0xf];
      bVar37 = auVar39[0] ^ auVar38[0] ^ auVar32[0];
      bVar40 = auVar39[1] ^ auVar38[1] ^ auVar32[1];
      bVar41 = auVar39[2] ^ auVar38[2] ^ auVar32[2];
      bVar42 = auVar39[3] ^ auVar38[3] ^ auVar32[3];
      bVar43 = auVar39[4] ^ auVar38[4] ^ auVar32[4];
      bVar44 = auVar39[5] ^ auVar38[5] ^ auVar32[5];
      bVar45 = auVar39[6] ^ auVar38[6] ^ auVar32[6];
      bVar46 = auVar39[7] ^ auVar38[7] ^ auVar32[7];
      bVar47 = auVar39[8] ^ auVar38[8] ^ auVar32[8];
      bVar48 = auVar39[9] ^ auVar38[9] ^ auVar32[9];
      bVar49 = auVar39[10] ^ auVar38[10] ^ auVar32[10];
      bVar50 = auVar39[0xb] ^ auVar38[0xb] ^ auVar32[0xb];
      bVar51 = auVar39[0xc] ^ auVar38[0xc] ^ auVar32[0xc];
      bVar52 = auVar39[0xd] ^ auVar38[0xd] ^ auVar32[0xd];
      bVar53 = auVar39[0xe] ^ auVar38[0xe] ^ auVar32[0xe];
      bVar54 = auVar39[0xf] ^ auVar38[0xf] ^ auVar32[0xf];
      bVar73 = auVar75[0] ^ auVar33[0] ^ auVar30[0];
      bVar76 = auVar75[1] ^ auVar33[1] ^ auVar30[1];
      bVar77 = auVar75[2] ^ auVar33[2] ^ auVar30[2];
      bVar78 = auVar75[3] ^ auVar33[3] ^ auVar30[3];
      bVar79 = auVar75[4] ^ auVar33[4] ^ auVar30[4];
      bVar80 = auVar75[5] ^ auVar33[5] ^ auVar30[5];
      bVar81 = auVar75[6] ^ auVar33[6] ^ auVar30[6];
      bVar82 = auVar75[7] ^ auVar33[7] ^ auVar30[7];
      bVar83 = auVar75[8] ^ auVar33[8] ^ auVar30[8];
      bVar84 = auVar75[9] ^ auVar33[9] ^ auVar30[9];
      bVar85 = auVar75[10] ^ auVar33[10] ^ auVar30[10];
      bVar86 = auVar75[0xb] ^ auVar33[0xb] ^ auVar30[0xb];
      bVar87 = auVar75[0xc] ^ auVar33[0xc] ^ auVar30[0xc];
      bVar88 = auVar75[0xd] ^ auVar33[0xd] ^ auVar30[0xd];
      bVar89 = auVar75[0xe] ^ auVar33[0xe] ^ auVar30[0xe];
      bVar90 = auVar75[0xf] ^ auVar33[0xf] ^ auVar30[0xf];
      auVar12 = NEON_ext(auVar20,auVar20,8,1);
      bVar55 = auVar57[0] ^ auVar31[0] ^ auVar28[0];
      bVar58 = auVar57[1] ^ auVar31[1] ^ auVar28[1];
      bVar59 = auVar57[2] ^ auVar31[2] ^ auVar28[2];
      bVar60 = auVar57[3] ^ auVar31[3] ^ auVar28[3];
      bVar61 = auVar57[4] ^ auVar31[4] ^ auVar28[4];
      bVar62 = auVar57[5] ^ auVar31[5] ^ auVar28[5];
      bVar63 = auVar57[6] ^ auVar31[6] ^ auVar28[6];
      bVar64 = auVar57[7] ^ auVar31[7] ^ auVar28[7];
      bVar65 = auVar57[8] ^ auVar31[8] ^ auVar28[8];
      bVar66 = auVar57[9] ^ auVar31[9] ^ auVar28[9];
      bVar67 = auVar57[10] ^ auVar31[10] ^ auVar28[10];
      bVar68 = auVar57[0xb] ^ auVar31[0xb] ^ auVar28[0xb];
      bVar69 = auVar57[0xc] ^ auVar31[0xc] ^ auVar28[0xc];
      bVar70 = auVar57[0xd] ^ auVar31[0xd] ^ auVar28[0xd];
      bVar71 = auVar57[0xe] ^ auVar31[0xe] ^ auVar28[0xe];
      bVar72 = auVar57[0xf] ^ auVar31[0xf] ^ auVar28[0xf];
      bVar1 = 0x3f < uVar11;
      uVar11 = uVar11 - 0x40;
    } while (bVar1);
  }
  auVar74[0] = auVar17[0] ^ auVar12[0];
  auVar74[1] = auVar17[1] ^ auVar12[1];
  auVar74[2] = auVar17[2] ^ auVar12[2];
  auVar74[3] = auVar17[3] ^ auVar12[3];
  auVar74[4] = auVar17[4] ^ auVar12[4];
  auVar74[5] = auVar17[5] ^ auVar12[5];
  auVar74[6] = auVar17[6] ^ auVar12[6];
  auVar74[7] = auVar17[7] ^ auVar12[7];
  auVar74[8] = auVar17[8] ^ auVar12[8];
  auVar74[9] = auVar17[9] ^ auVar12[9];
  auVar74[10] = auVar17[10] ^ auVar12[10];
  auVar74[0xb] = auVar17[0xb] ^ auVar12[0xb];
  auVar74[0xc] = auVar17[0xc] ^ auVar12[0xc];
  auVar74[0xd] = auVar17[0xd] ^ auVar12[0xd];
  auVar74[0xe] = auVar17[0xe] ^ auVar12[0xe];
  auVar74[0xf] = auVar17[0xf] ^ auVar12[0xf];
  auVar17 = NEON_ext(auVar74,auVar74,8,1);
  auVar12 = NEON_pmull(*(undefined8 *)*pauVar6,auVar17._0_8_,8);
  auVar29[0] = auVar74[0] ^ auVar17[0];
  auVar29[1] = auVar74[1] ^ auVar17[1];
  auVar29[2] = auVar74[2] ^ auVar17[2];
  auVar29[3] = auVar74[3] ^ auVar17[3];
  auVar29[4] = auVar74[4] ^ auVar17[4];
  auVar29[5] = auVar74[5] ^ auVar17[5];
  auVar29[6] = auVar74[6] ^ auVar17[6];
  auVar29[7] = auVar74[7] ^ auVar17[7];
  auVar29[8] = auVar74[8] ^ auVar17[8];
  auVar29[9] = auVar74[9] ^ auVar17[9];
  auVar29[10] = auVar74[10] ^ auVar17[10];
  auVar29[0xb] = auVar74[0xb] ^ auVar17[0xb];
  auVar29[0xc] = auVar74[0xc] ^ auVar17[0xc];
  auVar29[0xd] = auVar74[0xd] ^ auVar17[0xd];
  auVar29[0xe] = auVar74[0xe] ^ auVar17[0xe];
  auVar29[0xf] = auVar74[0xf] ^ auVar17[0xf];
  auVar20 = NEON_pmull2(*pauVar6,auVar17,8);
  auVar18 = NEON_pmull2(*pauVar5,auVar29,8);
  bVar37 = auVar12[0] ^ bVar37;
  bVar40 = auVar12[1] ^ bVar40;
  bVar41 = auVar12[2] ^ bVar41;
  bVar42 = auVar12[3] ^ bVar42;
  bVar43 = auVar12[4] ^ bVar43;
  bVar44 = auVar12[5] ^ bVar44;
  bVar45 = auVar12[6] ^ bVar45;
  bVar46 = auVar12[7] ^ bVar46;
  auVar17._0_8_ =
       CONCAT17(bVar46,CONCAT16(bVar45,CONCAT15(bVar44,CONCAT14(bVar43,CONCAT13(bVar42,CONCAT12(
                                                  bVar41,CONCAT11(bVar40,bVar37)))))));
  auVar17[8] = auVar12[8] ^ bVar47;
  auVar17[9] = auVar12[9] ^ bVar48;
  auVar17[10] = auVar12[10] ^ bVar49;
  auVar17[0xb] = auVar12[0xb] ^ bVar50;
  auVar17[0xc] = auVar12[0xc] ^ bVar51;
  auVar17[0xd] = auVar12[0xd] ^ bVar52;
  auVar17[0xe] = auVar12[0xe] ^ bVar53;
  auVar17[0xf] = auVar12[0xf] ^ bVar54;
  auVar31[0] = auVar20[0] ^ bVar73;
  auVar31[1] = auVar20[1] ^ bVar76;
  auVar31[2] = auVar20[2] ^ bVar77;
  auVar31[3] = auVar20[3] ^ bVar78;
  auVar31[4] = auVar20[4] ^ bVar79;
  auVar31[5] = auVar20[5] ^ bVar80;
  auVar31[6] = auVar20[6] ^ bVar81;
  auVar31[7] = auVar20[7] ^ bVar82;
  auVar31[8] = auVar20[8] ^ bVar83;
  auVar31[9] = auVar20[9] ^ bVar84;
  auVar31[10] = auVar20[10] ^ bVar85;
  auVar31[0xb] = auVar20[0xb] ^ bVar86;
  auVar31[0xc] = auVar20[0xc] ^ bVar87;
  auVar31[0xd] = auVar20[0xd] ^ bVar88;
  auVar31[0xe] = auVar20[0xe] ^ bVar89;
  auVar31[0xf] = auVar20[0xf] ^ bVar90;
  auVar28[0] = auVar18[0] ^ bVar55;
  auVar28[1] = auVar18[1] ^ bVar58;
  auVar28[2] = auVar18[2] ^ bVar59;
  auVar28[3] = auVar18[3] ^ bVar60;
  auVar28[4] = auVar18[4] ^ bVar61;
  auVar28[5] = auVar18[5] ^ bVar62;
  auVar28[6] = auVar18[6] ^ bVar63;
  auVar28[7] = auVar18[7] ^ bVar64;
  auVar28[8] = auVar18[8] ^ bVar65;
  auVar28[9] = auVar18[9] ^ bVar66;
  auVar28[10] = auVar18[10] ^ bVar67;
  auVar28[0xb] = auVar18[0xb] ^ bVar68;
  auVar28[0xc] = auVar18[0xc] ^ bVar69;
  auVar28[0xd] = auVar18[0xd] ^ bVar70;
  auVar28[0xe] = auVar18[0xe] ^ bVar71;
  auVar28[0xf] = auVar18[0xf] ^ bVar72;
  if (uVar11 != 0xffffffffffffffc0) {
    if (uVar11 + 0x40 < 0x20) {
      auVar20 = NEON_ext(auVar17,auVar31,8,1);
      auVar18 = NEON_rev64(*pauVar10,1);
      auVar12 = NEON_pmull(auVar17._0_8_,0xc200000000000000,8);
      auVar30._0_8_ =
           CONCAT17(auVar28[7] ^ auVar20[7] ^ bVar46 ^ auVar31[7] ^ auVar12[7],
                    CONCAT16(auVar28[6] ^ auVar20[6] ^ bVar45 ^ auVar31[6] ^ auVar12[6],
                             CONCAT15(auVar28[5] ^ auVar20[5] ^ bVar44 ^ auVar31[5] ^ auVar12[5],
                                      CONCAT14(auVar28[4] ^ auVar20[4] ^ bVar43 ^ auVar31[4] ^
                                               auVar12[4],
                                               CONCAT13(auVar28[3] ^ auVar20[3] ^
                                                        bVar42 ^ auVar31[3] ^ auVar12[3],
                                                        CONCAT12(auVar28[2] ^ auVar20[2] ^
                                                                 bVar41 ^ auVar31[2] ^ auVar12[2],
                                                                 CONCAT11(auVar28[1] ^ auVar20[1] ^
                                                                          bVar40 ^ auVar31[1] ^
                                                                          auVar12[1],
                                                                          auVar28[0] ^ auVar20[0] ^
                                                                          bVar37 ^ auVar31[0] ^
                                                                          auVar12[0])))))));
      auVar30[8] = bVar37 ^ auVar12[8];
      auVar30[9] = bVar40 ^ auVar12[9];
      auVar30[10] = bVar41 ^ auVar12[10];
      auVar30[0xb] = bVar42 ^ auVar12[0xb];
      auVar30[0xc] = bVar43 ^ auVar12[0xc];
      auVar30[0xd] = bVar44 ^ auVar12[0xd];
      auVar30[0xe] = bVar45 ^ auVar12[0xe];
      auVar30[0xf] = bVar46 ^ auVar12[0xf];
      auVar21 = NEON_ext(auVar30,auVar30,8,1);
      auVar12 = NEON_pmull(auVar30._0_8_,0xc200000000000000,8);
      auVar33[0] = auVar12[0] ^ auVar21[0] ^ auVar28[8] ^ auVar20[8] ^ auVar17[8] ^ auVar31[8];
      auVar33[1] = auVar12[1] ^ auVar21[1] ^ auVar28[9] ^ auVar20[9] ^ auVar17[9] ^ auVar31[9];
      auVar33[2] = auVar12[2] ^ auVar21[2] ^ auVar28[10] ^ auVar20[10] ^ auVar17[10] ^ auVar31[10];
      auVar33[3] = auVar12[3] ^
                   auVar21[3] ^ auVar28[0xb] ^ auVar20[0xb] ^ auVar17[0xb] ^ auVar31[0xb];
      auVar33[4] = auVar12[4] ^
                   auVar21[4] ^ auVar28[0xc] ^ auVar20[0xc] ^ auVar17[0xc] ^ auVar31[0xc];
      auVar33[5] = auVar12[5] ^
                   auVar21[5] ^ auVar28[0xd] ^ auVar20[0xd] ^ auVar17[0xd] ^ auVar31[0xd];
      auVar33[6] = auVar12[6] ^
                   auVar21[6] ^ auVar28[0xe] ^ auVar20[0xe] ^ auVar17[0xe] ^ auVar31[0xe];
      auVar33[7] = auVar12[7] ^
                   auVar21[7] ^ auVar28[0xf] ^ auVar20[0xf] ^ auVar17[0xf] ^ auVar31[0xf];
      auVar33[8] = auVar12[8] ^ auVar21[8] ^ auVar31[8];
      auVar33[9] = auVar12[9] ^ auVar21[9] ^ auVar31[9];
      auVar33[10] = auVar12[10] ^ auVar21[10] ^ auVar31[10];
      auVar33[0xb] = auVar12[0xb] ^ auVar21[0xb] ^ auVar31[0xb];
      auVar33[0xc] = auVar12[0xc] ^ auVar21[0xc] ^ auVar31[0xc];
      auVar33[0xd] = auVar12[0xd] ^ auVar21[0xd] ^ auVar31[0xd];
      auVar33[0xe] = auVar12[0xe] ^ auVar21[0xe] ^ auVar31[0xe];
      auVar33[0xf] = auVar12[0xf] ^ auVar21[0xf] ^ auVar31[0xf];
      auVar12 = NEON_ext(auVar33,auVar33,8,1);
      auVar39[0] = auVar18[0] ^ auVar12[0];
      auVar39[1] = auVar18[1] ^ auVar12[1];
      auVar39[2] = auVar18[2] ^ auVar12[2];
      auVar39[3] = auVar18[3] ^ auVar12[3];
      auVar39[4] = auVar18[4] ^ auVar12[4];
      auVar39[5] = auVar18[5] ^ auVar12[5];
      auVar39[6] = auVar18[6] ^ auVar12[6];
      auVar39[7] = auVar18[7] ^ auVar12[7];
      auVar39[8] = auVar18[8] ^ auVar12[8];
      auVar39[9] = auVar18[9] ^ auVar12[9];
      auVar39[10] = auVar18[10] ^ auVar12[10];
      auVar39[0xb] = auVar18[0xb] ^ auVar12[0xb];
      auVar39[0xc] = auVar18[0xc] ^ auVar12[0xc];
      auVar39[0xd] = auVar18[0xd] ^ auVar12[0xd];
      auVar39[0xe] = auVar18[0xe] ^ auVar12[0xe];
      auVar39[0xf] = auVar18[0xf] ^ auVar12[0xf];
      auVar12 = NEON_ext(auVar39,auVar39,8,1);
      auVar17 = NEON_pmull(uVar25,auVar12._0_8_,8);
      auVar31 = NEON_pmull2(*param_2,auVar12,8);
      auVar28 = NEON_pmull(uVar26,CONCAT17(auVar39[7] ^ auVar12[7],
                                           CONCAT16(auVar39[6] ^ auVar12[6],
                                                    CONCAT15(auVar39[5] ^ auVar12[5],
                                                             CONCAT14(auVar39[4] ^ auVar12[4],
                                                                      CONCAT13(auVar39[3] ^
                                                                               auVar12[3],
                                                                               CONCAT12(auVar39[2] ^
                                                                                        auVar12[2],
                                                                                        CONCAT11(
                                                  auVar39[1] ^ auVar12[1],auVar39[0] ^ auVar12[0])))
                                                  )))),8);
    }
    else if (uVar11 + 0x40 == 0x20) {
      auVar21 = NEON_ext(auVar17,auVar31,8,1);
      auVar20 = NEON_rev64(pauVar10[1],1);
      auVar18 = NEON_rev64(*pauVar10,1);
      auVar12 = NEON_pmull(auVar17._0_8_,0xc200000000000000,8);
      auVar32 = NEON_ext(auVar20,auVar20,8,1);
      auVar57._0_8_ =
           CONCAT17(auVar28[7] ^ auVar21[7] ^ bVar46 ^ auVar31[7] ^ auVar12[7],
                    CONCAT16(auVar28[6] ^ auVar21[6] ^ bVar45 ^ auVar31[6] ^ auVar12[6],
                             CONCAT15(auVar28[5] ^ auVar21[5] ^ bVar44 ^ auVar31[5] ^ auVar12[5],
                                      CONCAT14(auVar28[4] ^ auVar21[4] ^ bVar43 ^ auVar31[4] ^
                                               auVar12[4],
                                               CONCAT13(auVar28[3] ^ auVar21[3] ^
                                                        bVar42 ^ auVar31[3] ^ auVar12[3],
                                                        CONCAT12(auVar28[2] ^ auVar21[2] ^
                                                                 bVar41 ^ auVar31[2] ^ auVar12[2],
                                                                 CONCAT11(auVar28[1] ^ auVar21[1] ^
                                                                          bVar40 ^ auVar31[1] ^
                                                                          auVar12[1],
                                                                          auVar28[0] ^ auVar21[0] ^
                                                                          bVar37 ^ auVar31[0] ^
                                                                          auVar12[0])))))));
      auVar57[8] = bVar37 ^ auVar12[8];
      auVar57[9] = bVar40 ^ auVar12[9];
      auVar57[10] = bVar41 ^ auVar12[10];
      auVar57[0xb] = bVar42 ^ auVar12[0xb];
      auVar57[0xc] = bVar43 ^ auVar12[0xc];
      auVar57[0xd] = bVar44 ^ auVar12[0xd];
      auVar57[0xe] = bVar45 ^ auVar12[0xe];
      auVar57[0xf] = bVar46 ^ auVar12[0xf];
      auVar34 = NEON_ext(auVar57,auVar57,8,1);
      auVar12 = NEON_pmull(auVar57._0_8_,0xc200000000000000,8);
      auVar75[0] = auVar12[0] ^ auVar34[0] ^ auVar28[8] ^ auVar21[8] ^ auVar17[8] ^ auVar31[8];
      auVar75[1] = auVar12[1] ^ auVar34[1] ^ auVar28[9] ^ auVar21[9] ^ auVar17[9] ^ auVar31[9];
      auVar75[2] = auVar12[2] ^ auVar34[2] ^ auVar28[10] ^ auVar21[10] ^ auVar17[10] ^ auVar31[10];
      auVar75[3] = auVar12[3] ^
                   auVar34[3] ^ auVar28[0xb] ^ auVar21[0xb] ^ auVar17[0xb] ^ auVar31[0xb];
      auVar75[4] = auVar12[4] ^
                   auVar34[4] ^ auVar28[0xc] ^ auVar21[0xc] ^ auVar17[0xc] ^ auVar31[0xc];
      auVar75[5] = auVar12[5] ^
                   auVar34[5] ^ auVar28[0xd] ^ auVar21[0xd] ^ auVar17[0xd] ^ auVar31[0xd];
      auVar75[6] = auVar12[6] ^
                   auVar34[6] ^ auVar28[0xe] ^ auVar21[0xe] ^ auVar17[0xe] ^ auVar31[0xe];
      auVar75[7] = auVar12[7] ^
                   auVar34[7] ^ auVar28[0xf] ^ auVar21[0xf] ^ auVar17[0xf] ^ auVar31[0xf];
      auVar75[8] = auVar12[8] ^ auVar34[8] ^ auVar31[8];
      auVar75[9] = auVar12[9] ^ auVar34[9] ^ auVar31[9];
      auVar75[10] = auVar12[10] ^ auVar34[10] ^ auVar31[10];
      auVar75[0xb] = auVar12[0xb] ^ auVar34[0xb] ^ auVar31[0xb];
      auVar75[0xc] = auVar12[0xc] ^ auVar34[0xc] ^ auVar31[0xc];
      auVar75[0xd] = auVar12[0xd] ^ auVar34[0xd] ^ auVar31[0xd];
      auVar75[0xe] = auVar12[0xe] ^ auVar34[0xe] ^ auVar31[0xe];
      auVar75[0xf] = auVar12[0xf] ^ auVar34[0xf] ^ auVar31[0xf];
      auVar12 = NEON_ext(auVar75,auVar75,8,1);
      auVar21 = NEON_pmull(uVar25,auVar32._0_8_,8);
      auVar23[0] = auVar18[0] ^ auVar12[0];
      auVar23[1] = auVar18[1] ^ auVar12[1];
      auVar23[2] = auVar18[2] ^ auVar12[2];
      auVar23[3] = auVar18[3] ^ auVar12[3];
      auVar23[4] = auVar18[4] ^ auVar12[4];
      auVar23[5] = auVar18[5] ^ auVar12[5];
      auVar23[6] = auVar18[6] ^ auVar12[6];
      auVar23[7] = auVar18[7] ^ auVar12[7];
      auVar23[8] = auVar18[8] ^ auVar12[8];
      auVar23[9] = auVar18[9] ^ auVar12[9];
      auVar23[10] = auVar18[10] ^ auVar12[10];
      auVar23[0xb] = auVar18[0xb] ^ auVar12[0xb];
      auVar23[0xc] = auVar18[0xc] ^ auVar12[0xc];
      auVar23[0xd] = auVar18[0xd] ^ auVar12[0xd];
      auVar23[0xe] = auVar18[0xe] ^ auVar12[0xe];
      auVar23[0xf] = auVar18[0xf] ^ auVar12[0xf];
      auVar17 = NEON_ext(auVar23,auVar23,8,1);
      auVar28 = NEON_pmull2(*param_2,auVar32,8);
      auVar34 = NEON_pmull(uVar26,CONCAT17(auVar20[7] ^ auVar32[7],
                                           CONCAT16(auVar20[6] ^ auVar32[6],
                                                    CONCAT15(auVar20[5] ^ auVar32[5],
                                                             CONCAT14(auVar20[4] ^ auVar32[4],
                                                                      CONCAT13(auVar20[3] ^
                                                                               auVar32[3],
                                                                               CONCAT12(auVar20[2] ^
                                                                                        auVar32[2],
                                                                                        CONCAT11(
                                                  auVar20[1] ^ auVar32[1],auVar20[0] ^ auVar32[0])))
                                                  )))),8);
      auVar12 = NEON_pmull(uVar27,auVar17._0_8_,8);
      auVar24[0] = auVar23[0] ^ auVar17[0];
      auVar24[1] = auVar23[1] ^ auVar17[1];
      auVar24[2] = auVar23[2] ^ auVar17[2];
      auVar24[3] = auVar23[3] ^ auVar17[3];
      auVar24[4] = auVar23[4] ^ auVar17[4];
      auVar24[5] = auVar23[5] ^ auVar17[5];
      auVar24[6] = auVar23[6] ^ auVar17[6];
      auVar24[7] = auVar23[7] ^ auVar17[7];
      auVar24[8] = auVar23[8] ^ auVar17[8];
      auVar24[9] = auVar23[9] ^ auVar17[9];
      auVar24[10] = auVar23[10] ^ auVar17[10];
      auVar24[0xb] = auVar23[0xb] ^ auVar17[0xb];
      auVar24[0xc] = auVar23[0xc] ^ auVar17[0xc];
      auVar24[0xd] = auVar23[0xd] ^ auVar17[0xd];
      auVar24[0xe] = auVar23[0xe] ^ auVar17[0xe];
      auVar24[0xf] = auVar23[0xf] ^ auVar17[0xf];
      auVar20 = NEON_pmull2(*pauVar3,auVar17,8);
      auVar18 = NEON_pmull2(*pauVar2,auVar24,8);
      auVar17[0] = auVar12[0] ^ auVar21[0];
      auVar17[1] = auVar12[1] ^ auVar21[1];
      auVar17[2] = auVar12[2] ^ auVar21[2];
      auVar17[3] = auVar12[3] ^ auVar21[3];
      auVar17[4] = auVar12[4] ^ auVar21[4];
      auVar17[5] = auVar12[5] ^ auVar21[5];
      auVar17[6] = auVar12[6] ^ auVar21[6];
      auVar17[7] = auVar12[7] ^ auVar21[7];
      auVar17[8] = auVar12[8] ^ auVar21[8];
      auVar17[9] = auVar12[9] ^ auVar21[9];
      auVar17[10] = auVar12[10] ^ auVar21[10];
      auVar17[0xb] = auVar12[0xb] ^ auVar21[0xb];
      auVar17[0xc] = auVar12[0xc] ^ auVar21[0xc];
      auVar17[0xd] = auVar12[0xd] ^ auVar21[0xd];
      auVar17[0xe] = auVar12[0xe] ^ auVar21[0xe];
      auVar17[0xf] = auVar12[0xf] ^ auVar21[0xf];
      auVar31[0] = auVar20[0] ^ auVar28[0];
      auVar31[1] = auVar20[1] ^ auVar28[1];
      auVar31[2] = auVar20[2] ^ auVar28[2];
      auVar31[3] = auVar20[3] ^ auVar28[3];
      auVar31[4] = auVar20[4] ^ auVar28[4];
      auVar31[5] = auVar20[5] ^ auVar28[5];
      auVar31[6] = auVar20[6] ^ auVar28[6];
      auVar31[7] = auVar20[7] ^ auVar28[7];
      auVar31[8] = auVar20[8] ^ auVar28[8];
      auVar31[9] = auVar20[9] ^ auVar28[9];
      auVar31[10] = auVar20[10] ^ auVar28[10];
      auVar31[0xb] = auVar20[0xb] ^ auVar28[0xb];
      auVar31[0xc] = auVar20[0xc] ^ auVar28[0xc];
      auVar31[0xd] = auVar20[0xd] ^ auVar28[0xd];
      auVar31[0xe] = auVar20[0xe] ^ auVar28[0xe];
      auVar31[0xf] = auVar20[0xf] ^ auVar28[0xf];
      auVar28[0] = auVar18[0] ^ auVar34[0];
      auVar28[1] = auVar18[1] ^ auVar34[1];
      auVar28[2] = auVar18[2] ^ auVar34[2];
      auVar28[3] = auVar18[3] ^ auVar34[3];
      auVar28[4] = auVar18[4] ^ auVar34[4];
      auVar28[5] = auVar18[5] ^ auVar34[5];
      auVar28[6] = auVar18[6] ^ auVar34[6];
      auVar28[7] = auVar18[7] ^ auVar34[7];
      auVar28[8] = auVar18[8] ^ auVar34[8];
      auVar28[9] = auVar18[9] ^ auVar34[9];
      auVar28[10] = auVar18[10] ^ auVar34[10];
      auVar28[0xb] = auVar18[0xb] ^ auVar34[0xb];
      auVar28[0xc] = auVar18[0xc] ^ auVar34[0xc];
      auVar28[0xd] = auVar18[0xd] ^ auVar34[0xd];
      auVar28[0xe] = auVar18[0xe] ^ auVar34[0xe];
      auVar28[0xf] = auVar18[0xf] ^ auVar34[0xf];
    }
    else {
      auVar34 = NEON_ext(auVar17,auVar31,8,1);
      auVar20 = NEON_rev64(pauVar10[1],1);
      auVar21 = NEON_rev64(pauVar10[2],1);
      auVar18 = NEON_rev64(*pauVar10,1);
      auVar12 = NEON_pmull(auVar17._0_8_,0xc200000000000000,8);
      auVar56 = NEON_ext(auVar21,auVar21,8,1);
      auVar38 = NEON_ext(auVar20,auVar20,8,1);
      auVar13._0_8_ =
           CONCAT17(auVar28[7] ^ auVar34[7] ^ bVar46 ^ auVar31[7] ^ auVar12[7],
                    CONCAT16(auVar28[6] ^ auVar34[6] ^ bVar45 ^ auVar31[6] ^ auVar12[6],
                             CONCAT15(auVar28[5] ^ auVar34[5] ^ bVar44 ^ auVar31[5] ^ auVar12[5],
                                      CONCAT14(auVar28[4] ^ auVar34[4] ^ bVar43 ^ auVar31[4] ^
                                               auVar12[4],
                                               CONCAT13(auVar28[3] ^ auVar34[3] ^
                                                        bVar42 ^ auVar31[3] ^ auVar12[3],
                                                        CONCAT12(auVar28[2] ^ auVar34[2] ^
                                                                 bVar41 ^ auVar31[2] ^ auVar12[2],
                                                                 CONCAT11(auVar28[1] ^ auVar34[1] ^
                                                                          bVar40 ^ auVar31[1] ^
                                                                          auVar12[1],
                                                                          auVar28[0] ^ auVar34[0] ^
                                                                          bVar37 ^ auVar31[0] ^
                                                                          auVar12[0])))))));
      auVar13[8] = bVar37 ^ auVar12[8];
      auVar13[9] = bVar40 ^ auVar12[9];
      auVar13[10] = bVar41 ^ auVar12[10];
      auVar13[0xb] = bVar42 ^ auVar12[0xb];
      auVar13[0xc] = bVar43 ^ auVar12[0xc];
      auVar13[0xd] = bVar44 ^ auVar12[0xd];
      auVar13[0xe] = bVar45 ^ auVar12[0xe];
      auVar13[0xf] = bVar46 ^ auVar12[0xf];
      auVar74 = NEON_pmull(uVar25,auVar56._0_8_,8);
      auVar32 = NEON_ext(auVar13,auVar13,8,1);
      auVar12 = NEON_pmull(auVar13._0_8_,0xc200000000000000,8);
      auVar29 = NEON_pmull2(*param_2,auVar56,8);
      auVar56 = NEON_pmull(uVar26,CONCAT17(auVar21[7] ^ auVar56[7],
                                           CONCAT16(auVar21[6] ^ auVar56[6],
                                                    CONCAT15(auVar21[5] ^ auVar56[5],
                                                             CONCAT14(auVar21[4] ^ auVar56[4],
                                                                      CONCAT13(auVar21[3] ^
                                                                               auVar56[3],
                                                                               CONCAT12(auVar21[2] ^
                                                                                        auVar56[2],
                                                                                        CONCAT11(
                                                  auVar21[1] ^ auVar56[1],auVar21[0] ^ auVar56[0])))
                                                  )))),8);
      auVar14[0] = auVar12[0] ^ auVar32[0] ^ auVar28[8] ^ auVar34[8] ^ auVar17[8] ^ auVar31[8];
      auVar14[1] = auVar12[1] ^ auVar32[1] ^ auVar28[9] ^ auVar34[9] ^ auVar17[9] ^ auVar31[9];
      auVar14[2] = auVar12[2] ^ auVar32[2] ^ auVar28[10] ^ auVar34[10] ^ auVar17[10] ^ auVar31[10];
      auVar14[3] = auVar12[3] ^
                   auVar32[3] ^ auVar28[0xb] ^ auVar34[0xb] ^ auVar17[0xb] ^ auVar31[0xb];
      auVar14[4] = auVar12[4] ^
                   auVar32[4] ^ auVar28[0xc] ^ auVar34[0xc] ^ auVar17[0xc] ^ auVar31[0xc];
      auVar14[5] = auVar12[5] ^
                   auVar32[5] ^ auVar28[0xd] ^ auVar34[0xd] ^ auVar17[0xd] ^ auVar31[0xd];
      auVar14[6] = auVar12[6] ^
                   auVar32[6] ^ auVar28[0xe] ^ auVar34[0xe] ^ auVar17[0xe] ^ auVar31[0xe];
      auVar14[7] = auVar12[7] ^
                   auVar32[7] ^ auVar28[0xf] ^ auVar34[0xf] ^ auVar17[0xf] ^ auVar31[0xf];
      auVar14[8] = auVar12[8] ^ auVar32[8] ^ auVar31[8];
      auVar14[9] = auVar12[9] ^ auVar32[9] ^ auVar31[9];
      auVar14[10] = auVar12[10] ^ auVar32[10] ^ auVar31[10];
      auVar14[0xb] = auVar12[0xb] ^ auVar32[0xb] ^ auVar31[0xb];
      auVar14[0xc] = auVar12[0xc] ^ auVar32[0xc] ^ auVar31[0xc];
      auVar14[0xd] = auVar12[0xd] ^ auVar32[0xd] ^ auVar31[0xd];
      auVar14[0xe] = auVar12[0xe] ^ auVar32[0xe] ^ auVar31[0xe];
      auVar14[0xf] = auVar12[0xf] ^ auVar32[0xf] ^ auVar31[0xf];
      auVar34 = NEON_pmull(uVar27,auVar38._0_8_,8);
      auVar19[0] = auVar20[0] ^ auVar38[0];
      auVar19[1] = auVar20[1] ^ auVar38[1];
      auVar19[2] = auVar20[2] ^ auVar38[2];
      auVar19[3] = auVar20[3] ^ auVar38[3];
      auVar19[4] = auVar20[4] ^ auVar38[4];
      auVar19[5] = auVar20[5] ^ auVar38[5];
      auVar19[6] = auVar20[6] ^ auVar38[6];
      auVar19[7] = auVar20[7] ^ auVar38[7];
      auVar19[8] = auVar20[8] ^ auVar38[8];
      auVar19[9] = auVar20[9] ^ auVar38[9];
      auVar19[10] = auVar20[10] ^ auVar38[10];
      auVar19[0xb] = auVar20[0xb] ^ auVar38[0xb];
      auVar19[0xc] = auVar20[0xc] ^ auVar38[0xc];
      auVar19[0xd] = auVar20[0xd] ^ auVar38[0xd];
      auVar19[0xe] = auVar20[0xe] ^ auVar38[0xe];
      auVar19[0xf] = auVar20[0xf] ^ auVar38[0xf];
      auVar12 = NEON_ext(auVar14,auVar14,8,1);
      auVar28 = NEON_pmull2(*pauVar3,auVar38,8);
      auVar22[0] = auVar18[0] ^ auVar12[0];
      auVar22[1] = auVar18[1] ^ auVar12[1];
      auVar22[2] = auVar18[2] ^ auVar12[2];
      auVar22[3] = auVar18[3] ^ auVar12[3];
      auVar22[4] = auVar18[4] ^ auVar12[4];
      auVar22[5] = auVar18[5] ^ auVar12[5];
      auVar22[6] = auVar18[6] ^ auVar12[6];
      auVar22[7] = auVar18[7] ^ auVar12[7];
      auVar22[8] = auVar18[8] ^ auVar12[8];
      auVar22[9] = auVar18[9] ^ auVar12[9];
      auVar22[10] = auVar18[10] ^ auVar12[10];
      auVar22[0xb] = auVar18[0xb] ^ auVar12[0xb];
      auVar22[0xc] = auVar18[0xc] ^ auVar12[0xc];
      auVar22[0xd] = auVar18[0xd] ^ auVar12[0xd];
      auVar22[0xe] = auVar18[0xe] ^ auVar12[0xe];
      auVar22[0xf] = auVar18[0xf] ^ auVar12[0xf];
      auVar21 = NEON_pmull2(*pauVar2,auVar19,8);
      auVar17 = NEON_ext(auVar22,auVar22,8,1);
      auVar12 = NEON_pmull(uVar35,auVar17._0_8_,8);
      auVar20 = NEON_pmull2(*pauVar4,auVar17,8);
      auVar18 = NEON_pmull(uVar36,CONCAT17(auVar22[7] ^ auVar17[7],
                                           CONCAT16(auVar22[6] ^ auVar17[6],
                                                    CONCAT15(auVar22[5] ^ auVar17[5],
                                                             CONCAT14(auVar22[4] ^ auVar17[4],
                                                                      CONCAT13(auVar22[3] ^
                                                                               auVar17[3],
                                                                               CONCAT12(auVar22[2] ^
                                                                                        auVar17[2],
                                                                                        CONCAT11(
                                                  auVar22[1] ^ auVar17[1],auVar22[0] ^ auVar17[0])))
                                                  )))),8);
      auVar17[0] = auVar12[0] ^ auVar74[0] ^ auVar34[0];
      auVar17[1] = auVar12[1] ^ auVar74[1] ^ auVar34[1];
      auVar17[2] = auVar12[2] ^ auVar74[2] ^ auVar34[2];
      auVar17[3] = auVar12[3] ^ auVar74[3] ^ auVar34[3];
      auVar17[4] = auVar12[4] ^ auVar74[4] ^ auVar34[4];
      auVar17[5] = auVar12[5] ^ auVar74[5] ^ auVar34[5];
      auVar17[6] = auVar12[6] ^ auVar74[6] ^ auVar34[6];
      auVar17[7] = auVar12[7] ^ auVar74[7] ^ auVar34[7];
      auVar17[8] = auVar12[8] ^ auVar74[8] ^ auVar34[8];
      auVar17[9] = auVar12[9] ^ auVar74[9] ^ auVar34[9];
      auVar17[10] = auVar12[10] ^ auVar74[10] ^ auVar34[10];
      auVar17[0xb] = auVar12[0xb] ^ auVar74[0xb] ^ auVar34[0xb];
      auVar17[0xc] = auVar12[0xc] ^ auVar74[0xc] ^ auVar34[0xc];
      auVar17[0xd] = auVar12[0xd] ^ auVar74[0xd] ^ auVar34[0xd];
      auVar17[0xe] = auVar12[0xe] ^ auVar74[0xe] ^ auVar34[0xe];
      auVar17[0xf] = auVar12[0xf] ^ auVar74[0xf] ^ auVar34[0xf];
      auVar31[0] = auVar20[0] ^ auVar29[0] ^ auVar28[0];
      auVar31[1] = auVar20[1] ^ auVar29[1] ^ auVar28[1];
      auVar31[2] = auVar20[2] ^ auVar29[2] ^ auVar28[2];
      auVar31[3] = auVar20[3] ^ auVar29[3] ^ auVar28[3];
      auVar31[4] = auVar20[4] ^ auVar29[4] ^ auVar28[4];
      auVar31[5] = auVar20[5] ^ auVar29[5] ^ auVar28[5];
      auVar31[6] = auVar20[6] ^ auVar29[6] ^ auVar28[6];
      auVar31[7] = auVar20[7] ^ auVar29[7] ^ auVar28[7];
      auVar31[8] = auVar20[8] ^ auVar29[8] ^ auVar28[8];
      auVar31[9] = auVar20[9] ^ auVar29[9] ^ auVar28[9];
      auVar31[10] = auVar20[10] ^ auVar29[10] ^ auVar28[10];
      auVar31[0xb] = auVar20[0xb] ^ auVar29[0xb] ^ auVar28[0xb];
      auVar31[0xc] = auVar20[0xc] ^ auVar29[0xc] ^ auVar28[0xc];
      auVar31[0xd] = auVar20[0xd] ^ auVar29[0xd] ^ auVar28[0xd];
      auVar31[0xe] = auVar20[0xe] ^ auVar29[0xe] ^ auVar28[0xe];
      auVar31[0xf] = auVar20[0xf] ^ auVar29[0xf] ^ auVar28[0xf];
      auVar28[0] = auVar18[0] ^ auVar56[0] ^ auVar21[0];
      auVar28[1] = auVar18[1] ^ auVar56[1] ^ auVar21[1];
      auVar28[2] = auVar18[2] ^ auVar56[2] ^ auVar21[2];
      auVar28[3] = auVar18[3] ^ auVar56[3] ^ auVar21[3];
      auVar28[4] = auVar18[4] ^ auVar56[4] ^ auVar21[4];
      auVar28[5] = auVar18[5] ^ auVar56[5] ^ auVar21[5];
      auVar28[6] = auVar18[6] ^ auVar56[6] ^ auVar21[6];
      auVar28[7] = auVar18[7] ^ auVar56[7] ^ auVar21[7];
      auVar28[8] = auVar18[8] ^ auVar56[8] ^ auVar21[8];
      auVar28[9] = auVar18[9] ^ auVar56[9] ^ auVar21[9];
      auVar28[10] = auVar18[10] ^ auVar56[10] ^ auVar21[10];
      auVar28[0xb] = auVar18[0xb] ^ auVar56[0xb] ^ auVar21[0xb];
      auVar28[0xc] = auVar18[0xc] ^ auVar56[0xc] ^ auVar21[0xc];
      auVar28[0xd] = auVar18[0xd] ^ auVar56[0xd] ^ auVar21[0xd];
      auVar28[0xe] = auVar18[0xe] ^ auVar56[0xe] ^ auVar21[0xe];
      auVar28[0xf] = auVar18[0xf] ^ auVar56[0xf] ^ auVar21[0xf];
    }
  }
  auVar18 = NEON_ext(auVar17,auVar31,8,1);
  auVar12 = NEON_pmull(auVar17._0_8_,0xc200000000000000,8);
  auVar15._0_8_ =
       CONCAT17(auVar28[7] ^ auVar18[7] ^ auVar17[7] ^ auVar31[7] ^ auVar12[7],
                CONCAT16(auVar28[6] ^ auVar18[6] ^ auVar17[6] ^ auVar31[6] ^ auVar12[6],
                         CONCAT15(auVar28[5] ^ auVar18[5] ^ auVar17[5] ^ auVar31[5] ^ auVar12[5],
                                  CONCAT14(auVar28[4] ^ auVar18[4] ^ auVar17[4] ^ auVar31[4] ^
                                           auVar12[4],
                                           CONCAT13(auVar28[3] ^ auVar18[3] ^
                                                    auVar17[3] ^ auVar31[3] ^ auVar12[3],
                                                    CONCAT12(auVar28[2] ^ auVar18[2] ^
                                                             auVar17[2] ^ auVar31[2] ^ auVar12[2],
                                                             CONCAT11(auVar28[1] ^ auVar18[1] ^
                                                                      auVar17[1] ^ auVar31[1] ^
                                                                      auVar12[1],
                                                                      auVar28[0] ^ auVar18[0] ^
                                                                      auVar17[0] ^ auVar31[0] ^
                                                                      auVar12[0])))))));
  auVar15[8] = auVar17[0] ^ auVar12[8];
  auVar15[9] = auVar17[1] ^ auVar12[9];
  auVar15[10] = auVar17[2] ^ auVar12[10];
  auVar15[0xb] = auVar17[3] ^ auVar12[0xb];
  auVar15[0xc] = auVar17[4] ^ auVar12[0xc];
  auVar15[0xd] = auVar17[5] ^ auVar12[0xd];
  auVar15[0xe] = auVar17[6] ^ auVar12[0xe];
  auVar15[0xf] = auVar17[7] ^ auVar12[0xf];
  auVar20 = NEON_ext(auVar15,auVar15,8,1);
  auVar12 = NEON_pmull(auVar15._0_8_,0xc200000000000000,8);
  auVar16[0] = auVar12[0] ^ auVar20[0] ^ auVar28[8] ^ auVar18[8] ^ auVar17[8] ^ auVar31[8];
  auVar16[1] = auVar12[1] ^ auVar20[1] ^ auVar28[9] ^ auVar18[9] ^ auVar17[9] ^ auVar31[9];
  auVar16[2] = auVar12[2] ^ auVar20[2] ^ auVar28[10] ^ auVar18[10] ^ auVar17[10] ^ auVar31[10];
  auVar16[3] = auVar12[3] ^ auVar20[3] ^ auVar28[0xb] ^ auVar18[0xb] ^ auVar17[0xb] ^ auVar31[0xb];
  auVar16[4] = auVar12[4] ^ auVar20[4] ^ auVar28[0xc] ^ auVar18[0xc] ^ auVar17[0xc] ^ auVar31[0xc];
  auVar16[5] = auVar12[5] ^ auVar20[5] ^ auVar28[0xd] ^ auVar18[0xd] ^ auVar17[0xd] ^ auVar31[0xd];
  auVar16[6] = auVar12[6] ^ auVar20[6] ^ auVar28[0xe] ^ auVar18[0xe] ^ auVar17[0xe] ^ auVar31[0xe];
  auVar16[7] = auVar12[7] ^ auVar20[7] ^ auVar28[0xf] ^ auVar18[0xf] ^ auVar17[0xf] ^ auVar31[0xf];
  auVar16[8] = auVar12[8] ^ auVar20[8] ^ auVar31[8];
  auVar16[9] = auVar12[9] ^ auVar20[9] ^ auVar31[9];
  auVar16[10] = auVar12[10] ^ auVar20[10] ^ auVar31[10];
  auVar16[0xb] = auVar12[0xb] ^ auVar20[0xb] ^ auVar31[0xb];
  auVar16[0xc] = auVar12[0xc] ^ auVar20[0xc] ^ auVar31[0xc];
  auVar16[0xd] = auVar12[0xd] ^ auVar20[0xd] ^ auVar31[0xd];
  auVar16[0xe] = auVar12[0xe] ^ auVar20[0xe] ^ auVar31[0xe];
  auVar16[0xf] = auVar12[0xf] ^ auVar20[0xf] ^ auVar31[0xf];
  auVar12 = NEON_ext(auVar16,auVar16,8,1);
  auVar12 = NEON_rev64(auVar12,1);
  *(long *)*param_1 = auVar12._0_8_;
  *(long *)(*param_1 + 8) = auVar12._8_8_;
  return;
}

