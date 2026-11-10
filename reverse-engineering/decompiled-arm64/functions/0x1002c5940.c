// rea decompile_all
// name: FUN_1002c5940
// address: 0x1002c5940
// body: available
// range: 0x1002c5940-0x1002c64d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002c5940(undefined1 (*param_1) [16],ulong param_2,ulong *param_3,
                   undefined1 (*param_4) [16],undefined1 (*param_5) [16],undefined1 (*param_6) [16],
                   undefined1 (*param_7) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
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
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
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
  undefined1 auVar56 [16];
  undefined1 (*pauVar57) [16];
  undefined1 (*pauVar58) [16];
  ulong uVar59;
  ulong *puVar60;
  ulong *puVar61;
  long lVar62;
  ulong uVar63;
  uint uVar64;
  ulong uVar65;
  ulong uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  byte bVar96;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined8 uVar119;
  undefined8 uVar120;
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  byte bVar131;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  byte bVar143;
  byte bVar144;
  byte bVar145;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  byte bVar151;
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  byte bVar156;
  byte bVar157;
  byte bVar158;
  byte bVar159;
  byte bVar160;
  byte bVar161;
  byte bVar162;
  byte bVar163;
  byte bVar164;
  byte bVar165;
  byte bVar166;
  byte bVar167;
  byte bVar168;
  byte bVar169;
  byte bVar170;
  byte bVar171;
  undefined8 uVar172;
  undefined8 uVar173;
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  
  uVar66 = (ulong)*(uint *)param_6[0xf];
  pauVar57 = param_6 + uVar66;
  uVar6 = *(ulong *)*pauVar57;
  uVar7 = *(ulong *)(*pauVar57 + 8);
  auVar175 = pauVar57[-1];
  uVar120 = *(undefined8 *)*param_5;
  pauVar57 = param_6 + 8;
  auVar40 = *pauVar57;
  auVar39 = *pauVar57;
  auVar38 = *pauVar57;
  auVar36 = *pauVar57;
  auVar130 = *pauVar57;
  auVar115 = *pauVar57;
  auVar77 = *pauVar57;
  auVar101 = *pauVar57;
  pauVar58 = param_6 + 7;
  auVar37 = *pauVar58;
  auVar35 = *pauVar58;
  auVar34 = *pauVar58;
  auVar33 = *pauVar58;
  auVar103 = *pauVar58;
  auVar174 = *pauVar58;
  auVar129 = *pauVar58;
  auVar127 = *pauVar58;
  pauVar1 = param_6 + 6;
  auVar32 = *pauVar1;
  auVar31 = *pauVar1;
  auVar30 = *pauVar1;
  auVar29 = *pauVar1;
  auVar102 = *pauVar1;
  auVar11 = *pauVar1;
  auVar124 = *pauVar1;
  auVar123 = *pauVar1;
  pauVar2 = param_6 + 5;
  auVar28 = *pauVar2;
  auVar27 = *pauVar2;
  auVar26 = *pauVar2;
  auVar25 = *pauVar2;
  auVar136 = *pauVar2;
  auVar118 = *pauVar2;
  auVar114 = *pauVar2;
  auVar113 = *pauVar2;
  uVar63 = *(ulong *)(*param_5 + 8) & 0xffffffff;
  auVar83 = param_6[3];
  uVar64 = (uint)(*(ulong *)(*param_5 + 8) >> 0x20);
  uVar64 = (uVar64 & 0xff00ff00) >> 8 | (uVar64 & 0xff00ff) << 8;
  uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
  uVar8 = (uVar64 + 1 & 0xff00ff00) >> 8 | (uVar64 + 1 & 0xff00ff) << 8;
  auVar78._8_8_ = uVar63 | (ulong)(uVar8 >> 0x10 | uVar8 << 0x10) << 0x20;
  auVar78._0_8_ = uVar120;
  uVar8 = (uVar64 + 2 & 0xff00ff00) >> 8 | (uVar64 + 2 & 0xff00ff) << 8;
  auVar85._8_8_ = uVar63 | (ulong)(uVar8 >> 0x10 | uVar8 << 0x10) << 0x20;
  auVar85._0_8_ = uVar120;
  uVar8 = (uVar64 + 3 & 0xff00ff00) >> 8 | (uVar64 + 3 & 0xff00ff) << 8;
  auVar23 = *param_6;
  auVar20 = *param_6;
  auVar18 = *param_6;
  auVar17 = *param_6;
  auVar99 = *param_6;
  auVar135 = *param_6;
  auVar82 = *param_6;
  auVar76 = *param_6;
  auVar90._8_8_ = uVar63 | (ulong)(uVar8 >> 0x10 | uVar8 << 0x10) << 0x20;
  auVar90._0_8_ = uVar120;
  uVar8 = uVar64 + 4;
  auVar84 = param_6[4];
  pauVar3 = param_6 + 1;
  auVar24 = *pauVar3;
  auVar22 = *pauVar3;
  auVar21 = *pauVar3;
  auVar19 = *pauVar3;
  auVar116 = *pauVar3;
  auVar100 = *pauVar3;
  auVar95 = *pauVar3;
  auVar89 = *pauVar3;
  auVar71 = NEON_aese(*param_5,*param_6);
  auVar72 = NEON_aesmc(auVar71,auVar71);
  auVar154 = NEON_ext(param_7[3],param_7[3],8,1);
  auVar71 = NEON_aese(auVar90,*param_6);
  auVar91 = NEON_aesmc(auVar71,auVar71);
  auVar155 = NEON_ext(param_7[5],param_7[5],8,1);
  auVar71 = NEON_aese(auVar78,*param_6);
  auVar78 = NEON_aesmc(auVar71,auVar71);
  auVar153 = NEON_ext(param_7[2],param_7[2],8,1);
  auVar71 = NEON_aese(auVar85,*param_6);
  auVar85 = NEON_aesmc(auVar71,auVar71);
  auVar71 = param_6[2];
  auVar72 = NEON_aese(auVar72,*pauVar3);
  auVar73 = NEON_aesmc(auVar72,auVar72);
  auVar72 = NEON_aese(auVar78,*pauVar3);
  auVar79 = NEON_aesmc(auVar72,auVar72);
  auVar72 = NEON_ext(*param_4,*param_4,8,1);
  auVar132 = NEON_rev64(auVar72,1);
  auVar72 = NEON_aese(auVar85,*pauVar3);
  auVar86 = NEON_aesmc(auVar72,auVar72);
  pauVar4 = param_6 + 9;
  auVar44 = *pauVar4;
  auVar43 = *pauVar4;
  auVar42 = *pauVar4;
  auVar41 = *pauVar4;
  auVar90 = *pauVar4;
  auVar85 = *pauVar4;
  auVar78 = *pauVar4;
  auVar72 = *pauVar4;
  auVar91 = NEON_aese(auVar91,*pauVar3);
  auVar92 = NEON_aesmc(auVar91,auVar91);
  pauVar3 = param_6 + 0xc;
  auVar56 = *pauVar3;
  auVar55 = *pauVar3;
  auVar54 = *pauVar3;
  auVar52 = *pauVar3;
  auVar16 = *pauVar3;
  auVar15 = *pauVar3;
  auVar14 = *pauVar3;
  auVar13 = *pauVar3;
  auVar73 = NEON_aese(auVar73,auVar71);
  auVar74 = NEON_aesmc(auVar73,auVar73);
  auVar152 = NEON_ext(*param_7,*param_7,8,1);
  auVar73 = NEON_aese(auVar86,auVar71);
  auVar87 = NEON_aesmc(auVar73,auVar73);
  pauVar5 = param_6 + 10;
  auVar48 = *pauVar5;
  auVar47 = *pauVar5;
  auVar46 = *pauVar5;
  auVar45 = *pauVar5;
  auVar12 = *pauVar5;
  auVar91 = *pauVar5;
  auVar86 = *pauVar5;
  auVar73 = *pauVar5;
  auVar92 = NEON_aese(auVar92,auVar71);
  auVar92 = NEON_aesmc(auVar92,auVar92);
  auVar74 = NEON_aese(auVar74,auVar83);
  auVar74 = NEON_aesmc(auVar74,auVar74);
  auVar79 = NEON_aese(auVar79,auVar71);
  auVar79 = NEON_aesmc(auVar79,auVar79);
  auVar92 = NEON_aese(auVar92,auVar83);
  auVar92 = NEON_aesmc(auVar92,auVar92);
  auVar74 = NEON_aese(auVar74,auVar84);
  auVar74 = NEON_aesmc(auVar74,auVar74);
  auVar87 = NEON_aese(auVar87,auVar83);
  auVar87 = NEON_aesmc(auVar87,auVar87);
  auVar79 = NEON_aese(auVar79,auVar83);
  auVar79 = NEON_aesmc(auVar79,auVar79);
  auVar92 = NEON_aese(auVar92,auVar84);
  auVar92 = NEON_aesmc(auVar92,auVar92);
  auVar87 = NEON_aese(auVar87,auVar84);
  auVar87 = NEON_aesmc(auVar87,auVar87);
  auVar79 = NEON_aese(auVar79,auVar84);
  auVar79 = NEON_aesmc(auVar79,auVar79);
  auVar92 = NEON_aese(auVar92,*pauVar2);
  auVar92 = NEON_aesmc(auVar92,auVar92);
  auVar74 = NEON_aese(auVar74,*pauVar2);
  auVar74 = NEON_aesmc(auVar74,auVar74);
  auVar79 = NEON_aese(auVar79,*pauVar2);
  auVar79 = NEON_aesmc(auVar79,auVar79);
  auVar87 = NEON_aese(auVar87,*pauVar2);
  auVar87 = NEON_aesmc(auVar87,auVar87);
  auVar74 = NEON_aese(auVar74,*pauVar1);
  auVar74 = NEON_aesmc(auVar74,auVar74);
  auVar92 = NEON_aese(auVar92,*pauVar1);
  auVar92 = NEON_aesmc(auVar92,auVar92);
  auVar79 = NEON_aese(auVar79,*pauVar1);
  auVar79 = NEON_aesmc(auVar79,auVar79);
  auVar87 = NEON_aese(auVar87,*pauVar1);
  auVar87 = NEON_aesmc(auVar87,auVar87);
  auVar74 = NEON_aese(auVar74,*pauVar58);
  auVar74 = NEON_aesmc(auVar74,auVar74);
  auVar79 = NEON_aese(auVar79,*pauVar58);
  auVar79 = NEON_aesmc(auVar79,auVar79);
  auVar92 = NEON_aese(auVar92,*pauVar58);
  auVar92 = NEON_aesmc(auVar92,auVar92);
  auVar74 = NEON_aese(auVar74,*pauVar57);
  auVar75 = NEON_aesmc(auVar74,auVar74);
  auVar74 = NEON_aese(auVar87,*pauVar58);
  auVar88 = NEON_aesmc(auVar74,auVar74);
  auVar74 = NEON_aese(auVar92,*pauVar57);
  auVar93 = NEON_aesmc(auVar74,auVar74);
  auVar74 = NEON_aese(auVar79,*pauVar57);
  auVar80 = NEON_aesmc(auVar74,auVar74);
  param_6 = param_6 + 0xb;
  auVar53 = *param_6;
  auVar51 = *param_6;
  auVar50 = *param_6;
  auVar49 = *param_6;
  auVar92 = *param_6;
  auVar87 = *param_6;
  auVar79 = *param_6;
  auVar74 = *param_6;
  auVar88 = NEON_aese(auVar88,*pauVar57);
  auVar88 = NEON_aesmc(auVar88,auVar88);
  if (0xb < uVar66) {
    auVar75 = NEON_aese(auVar75,*pauVar4);
    auVar75 = NEON_aesmc(auVar75,auVar75);
    auVar80 = NEON_aese(auVar80,*pauVar4);
    auVar80 = NEON_aesmc(auVar80,auVar80);
    auVar93 = NEON_aese(auVar93,*pauVar4);
    auVar93 = NEON_aesmc(auVar93,auVar93);
    auVar88 = NEON_aese(auVar88,*pauVar4);
    auVar88 = NEON_aesmc(auVar88,auVar88);
    auVar75 = NEON_aese(auVar75,*pauVar5);
    auVar75 = NEON_aesmc(auVar75,auVar75);
    auVar80 = NEON_aese(auVar80,*pauVar5);
    auVar80 = NEON_aesmc(auVar80,auVar80);
    auVar93 = NEON_aese(auVar93,*pauVar5);
    auVar93 = NEON_aesmc(auVar93,auVar93);
    auVar88 = NEON_aese(auVar88,*pauVar5);
    auVar88 = NEON_aesmc(auVar88,auVar88);
    if (uVar66 != 0xc) {
      auVar75 = NEON_aese(auVar75,*param_6);
      auVar75 = NEON_aesmc(auVar75,auVar75);
      auVar93 = NEON_aese(auVar93,*param_6);
      auVar93 = NEON_aesmc(auVar93,auVar93);
      auVar80 = NEON_aese(auVar80,*param_6);
      auVar80 = NEON_aesmc(auVar80,auVar80);
      auVar88 = NEON_aese(auVar88,*param_6);
      auVar88 = NEON_aesmc(auVar88,auVar88);
      auVar80 = NEON_aese(auVar80,*pauVar3);
      auVar80 = NEON_aesmc(auVar80,auVar80);
      auVar75 = NEON_aese(auVar75,*pauVar3);
      auVar75 = NEON_aesmc(auVar75,auVar75);
      auVar88 = NEON_aese(auVar88,*pauVar3);
      auVar88 = NEON_aesmc(auVar88,auVar88);
      auVar93 = NEON_aese(auVar93,*pauVar3);
      auVar93 = NEON_aesmc(auVar93,auVar93);
    }
  }
  uVar67 = auVar154._0_8_;
  uVar69 = auVar155._0_8_;
  uVar68 = auVar152._0_8_;
  uVar70 = auVar153._0_8_;
  uVar172 = CONCAT17(auVar154[0xf] ^ auVar154[7],
                     CONCAT16(auVar154[0xe] ^ auVar154[6],
                              CONCAT15(auVar154[0xd] ^ auVar154[5],
                                       CONCAT14(auVar154[0xc] ^ auVar154[4],
                                                CONCAT13(auVar154[0xb] ^ auVar154[3],
                                                         CONCAT12(auVar154[10] ^ auVar154[2],
                                                                  CONCAT11(auVar154[9] ^ auVar154[1]
                                                                           ,auVar154[8] ^
                                                                            auVar154[0])))))));
  uVar173 = CONCAT17(auVar155[0xf] ^ auVar155[7],
                     CONCAT16(auVar155[0xe] ^ auVar155[6],
                              CONCAT15(auVar155[0xd] ^ auVar155[5],
                                       CONCAT14(auVar155[0xc] ^ auVar155[4],
                                                CONCAT13(auVar155[0xb] ^ auVar155[3],
                                                         CONCAT12(auVar155[10] ^ auVar155[2],
                                                                  CONCAT11(auVar155[9] ^ auVar155[1]
                                                                           ,auVar155[8] ^
                                                                            auVar155[0])))))));
  auVar81 = NEON_aese(auVar80,auVar175);
  auVar88 = NEON_aese(auVar88,auVar175);
  bVar156 = auVar152[8] ^ auVar152[0];
  bVar157 = auVar152[9] ^ auVar152[1];
  bVar158 = auVar152[10] ^ auVar152[2];
  bVar159 = auVar152[0xb] ^ auVar152[3];
  bVar160 = auVar152[0xc] ^ auVar152[4];
  bVar161 = auVar152[0xd] ^ auVar152[5];
  bVar162 = auVar152[0xe] ^ auVar152[6];
  bVar163 = auVar152[0xf] ^ auVar152[7];
  bVar164 = auVar153[8] ^ auVar153[0];
  bVar165 = auVar153[9] ^ auVar153[1];
  bVar166 = auVar153[10] ^ auVar153[2];
  bVar167 = auVar153[0xb] ^ auVar153[3];
  bVar168 = auVar153[0xc] ^ auVar153[4];
  bVar169 = auVar153[0xd] ^ auVar153[5];
  bVar170 = auVar153[0xe] ^ auVar153[6];
  bVar171 = auVar153[0xf] ^ auVar153[7];
  auVar80 = NEON_aese(auVar93,auVar175);
  auVar75 = NEON_aese(auVar75,auVar175);
  pauVar57 = param_1;
  if ((long)param_1 < (long)(*param_1 + ((param_2 >> 3) - 1 & 0xffffffffffffffc0))) {
    auVar93 = *param_1;
    auVar97 = param_1[1];
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    uVar9 = uVar8 >> 0x10 | uVar8 << 0x10;
    auVar133._0_8_ =
         CONCAT17(auVar93[7] ^ auVar75[7],
                  CONCAT16(auVar93[6] ^ auVar75[6],
                           CONCAT15(auVar93[5] ^ auVar75[5],
                                    CONCAT14(auVar93[4] ^ auVar75[4],
                                             CONCAT13(auVar93[3] ^ auVar75[3],
                                                      CONCAT12(auVar93[2] ^ auVar75[2],
                                                               CONCAT11(auVar93[1] ^ auVar75[1],
                                                                        auVar93[0] ^ auVar75[0])))))
                          ));
    auVar133[8] = auVar93[8] ^ auVar75[8];
    auVar133[9] = auVar93[9] ^ auVar75[9];
    auVar133[10] = auVar93[10] ^ auVar75[10];
    auVar133[0xb] = auVar93[0xb] ^ auVar75[0xb];
    auVar133[0xc] = auVar93[0xc] ^ auVar75[0xc];
    auVar133[0xd] = auVar93[0xd] ^ auVar75[0xd];
    auVar133[0xe] = auVar93[0xe] ^ auVar75[0xe];
    auVar133[0xf] = auVar93[0xf] ^ auVar75[0xf];
    auVar111._0_8_ =
         CONCAT17(auVar97[7] ^ auVar81[7],
                  CONCAT16(auVar97[6] ^ auVar81[6],
                           CONCAT15(auVar97[5] ^ auVar81[5],
                                    CONCAT14(auVar97[4] ^ auVar81[4],
                                             CONCAT13(auVar97[3] ^ auVar81[3],
                                                      CONCAT12(auVar97[2] ^ auVar81[2],
                                                               CONCAT11(auVar97[1] ^ auVar81[1],
                                                                        auVar97[0] ^ auVar81[0])))))
                          ));
    auVar111[8] = auVar97[8] ^ auVar81[8];
    auVar111[9] = auVar97[9] ^ auVar81[9];
    auVar111[10] = auVar97[10] ^ auVar81[10];
    auVar111[0xb] = auVar97[0xb] ^ auVar81[0xb];
    auVar111[0xc] = auVar97[0xc] ^ auVar81[0xc];
    auVar111[0xd] = auVar97[0xd] ^ auVar81[0xd];
    auVar111[0xe] = auVar97[0xe] ^ auVar81[0xe];
    auVar111[0xf] = auVar97[0xf] ^ auVar81[0xf];
    auVar81 = NEON_rev64(auVar97,1);
    auVar75 = param_1[3];
    auVar97 = NEON_rev64(auVar93,1);
    uVar8 = (uVar64 + 5 & 0xff00ff00) >> 8 | (uVar64 + 5 & 0xff00ff) << 8;
    uVar10 = uVar8 >> 0x10 | uVar8 << 0x10;
    *param_3 = auVar133._0_8_ ^ uVar6;
    param_3[1] = auVar133._8_8_ ^ uVar7;
    auVar93 = param_1[2];
    uVar8 = (uVar64 + 6 & 0xff00ff00) >> 8 | (uVar64 + 6 & 0xff00ff) << 8;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    uVar64 = uVar64 + 7;
    param_3[2] = auVar111._0_8_ ^ uVar6;
    param_3[3] = auVar111._8_8_ ^ uVar7;
    auVar98[0] = auVar93[0] ^ auVar88[0];
    auVar98[1] = auVar93[1] ^ auVar88[1];
    auVar98[2] = auVar93[2] ^ auVar88[2];
    auVar98[3] = auVar93[3] ^ auVar88[3];
    auVar98[4] = auVar93[4] ^ auVar88[4];
    auVar98[5] = auVar93[5] ^ auVar88[5];
    auVar98[6] = auVar93[6] ^ auVar88[6];
    auVar98[7] = auVar93[7] ^ auVar88[7];
    auVar98[8] = auVar93[8] ^ auVar88[8];
    auVar98[9] = auVar93[9] ^ auVar88[9];
    auVar98[10] = auVar93[10] ^ auVar88[10];
    auVar98[0xb] = auVar93[0xb] ^ auVar88[0xb];
    auVar98[0xc] = auVar93[0xc] ^ auVar88[0xc];
    auVar98[0xd] = auVar93[0xd] ^ auVar88[0xd];
    auVar98[0xe] = auVar93[0xe] ^ auVar88[0xe];
    auVar98[0xf] = auVar93[0xf] ^ auVar88[0xf];
    puVar60 = param_3 + 4;
    pauVar58 = param_1;
    while( true ) {
      pauVar57 = pauVar58 + 4;
      auVar112._8_8_ = uVar63 | (ulong)uVar10 << 0x20;
      auVar112._0_8_ = uVar120;
      auVar88._8_8_ = uVar63 | (ulong)uVar9 << 0x20;
      auVar88._0_8_ = uVar120;
      uVar59 = uVar63 | (ulong)uVar8 << 0x20;
      if ((long)(*param_1 + ((param_2 >> 3) - 1 & 0xffffffffffffffc0)) <= (long)pauVar57) break;
      auVar133 = NEON_ext(auVar132,auVar132,8,1);
      auVar94._0_8_ =
           CONCAT17(auVar75[7] ^ auVar80[7],
                    CONCAT16(auVar75[6] ^ auVar80[6],
                             CONCAT15(auVar75[5] ^ auVar80[5],
                                      CONCAT14(auVar75[4] ^ auVar80[4],
                                               CONCAT13(auVar75[3] ^ auVar80[3],
                                                        CONCAT12(auVar75[2] ^ auVar80[2],
                                                                 CONCAT11(auVar75[1] ^ auVar80[1],
                                                                          auVar75[0] ^ auVar80[0])))
                                              ))));
      auVar94[8] = auVar75[8] ^ auVar80[8];
      auVar94[9] = auVar75[9] ^ auVar80[9];
      auVar94[10] = auVar75[10] ^ auVar80[10];
      auVar94[0xb] = auVar75[0xb] ^ auVar80[0xb];
      auVar94[0xc] = auVar75[0xc] ^ auVar80[0xc];
      auVar94[0xd] = auVar75[0xd] ^ auVar80[0xd];
      auVar94[0xe] = auVar75[0xe] ^ auVar80[0xe];
      auVar94[0xf] = auVar75[0xf] ^ auVar80[0xf];
      auVar132 = NEON_aese(auVar88,auVar76);
      auVar132 = NEON_aesmc(auVar132,auVar132);
      auVar80 = NEON_aese(auVar112,auVar82);
      auVar80 = NEON_aesmc(auVar80,auVar80);
      auVar117._8_8_ = uVar59;
      auVar117._0_8_ = uVar120;
      bVar96 = auVar97[0] ^ auVar133[0];
      bVar104 = auVar97[1] ^ auVar133[1];
      bVar105 = auVar97[2] ^ auVar133[2];
      bVar106 = auVar97[3] ^ auVar133[3];
      bVar107 = auVar97[4] ^ auVar133[4];
      bVar108 = auVar97[5] ^ auVar133[5];
      bVar109 = auVar97[6] ^ auVar133[6];
      bVar110 = auVar97[7] ^ auVar133[7];
      auVar121._0_8_ =
           CONCAT17(bVar110,CONCAT16(bVar109,CONCAT15(bVar108,CONCAT14(bVar107,CONCAT13(bVar106,
                                                  CONCAT12(bVar105,CONCAT11(bVar104,bVar96)))))));
      auVar121[8] = auVar97[8] ^ auVar133[8];
      auVar121[9] = auVar97[9] ^ auVar133[9];
      auVar121[10] = auVar97[10] ^ auVar133[10];
      auVar121[0xb] = auVar97[0xb] ^ auVar133[0xb];
      auVar121[0xc] = auVar97[0xc] ^ auVar133[0xc];
      auVar121[0xd] = auVar97[0xd] ^ auVar133[0xd];
      auVar121[0xe] = auVar97[0xe] ^ auVar133[0xe];
      auVar121[0xf] = auVar97[0xf] ^ auVar133[0xf];
      uVar8 = (uVar64 & 0xff00ff00) >> 8 | (uVar64 & 0xff00ff) << 8;
      auVar132 = NEON_aese(auVar132,auVar89);
      auVar132 = NEON_aesmc(auVar132,auVar132);
      auVar80 = NEON_aese(auVar80,auVar95);
      auVar80 = NEON_aesmc(auVar80,auVar80);
      auVar125 = NEON_pmull2(auVar121,auVar155,8);
      auVar132 = NEON_aese(auVar132,auVar71);
      auVar132 = NEON_aesmc(auVar132,auVar132);
      auVar88 = NEON_aese(auVar117,auVar135);
      auVar88 = NEON_aesmc(auVar88,auVar88);
      auVar97._8_8_ = uVar63 | (ulong)(uVar8 >> 0x10 | uVar8 << 0x10) << 0x20;
      auVar97._0_8_ = uVar120;
      auVar80 = NEON_aese(auVar80,auVar71);
      auVar80 = NEON_aesmc(auVar80,auVar80);
      auVar132 = NEON_aese(auVar132,auVar83);
      auVar132 = NEON_aesmc(auVar132,auVar132);
      auVar88 = NEON_aese(auVar88,auVar100);
      auVar88 = NEON_aesmc(auVar88,auVar88);
      auVar80 = NEON_aese(auVar80,auVar83);
      auVar80 = NEON_aesmc(auVar80,auVar80);
      auVar133 = NEON_rev64(auVar93,1);
      auVar93 = NEON_aese(auVar97,auVar99);
      auVar93 = NEON_aesmc(auVar93,auVar93);
      auVar88 = NEON_aese(auVar88,auVar71);
      auVar88 = NEON_aesmc(auVar88,auVar88);
      *puVar60 = auVar98._0_8_ ^ uVar6;
      puVar60[1] = auVar98._8_8_ ^ uVar7;
      auVar134 = NEON_pmull(auVar121._0_8_,uVar69,8);
      auVar97 = NEON_pmull2(auVar81,auVar154,8);
      auVar88 = NEON_aese(auVar88,auVar83);
      auVar88 = NEON_aesmc(auVar88,auVar88);
      auVar117 = NEON_rev64(auVar75,1);
      auVar128 = NEON_pmull(CONCAT17(auVar121[0xf] ^ bVar110,
                                     CONCAT16(auVar121[0xe] ^ bVar109,
                                              CONCAT15(auVar121[0xd] ^ bVar108,
                                                       CONCAT14(auVar121[0xc] ^ bVar107,
                                                                CONCAT13(auVar121[0xb] ^ bVar106,
                                                                         CONCAT12(auVar121[10] ^
                                                                                  bVar105,CONCAT11(
                                                  auVar121[9] ^ bVar104,auVar121[8] ^ bVar96))))))),
                            uVar173,8);
      auVar121 = NEON_pmull(auVar81._0_8_,uVar67,8);
      auVar75 = NEON_aese(auVar88,auVar84);
      auVar75 = NEON_aesmc(auVar75,auVar75);
      auVar88 = NEON_aese(auVar93,auVar116);
      auVar93 = NEON_aesmc(auVar88,auVar88);
      auVar132 = NEON_aese(auVar132,auVar84);
      auVar132 = NEON_aesmc(auVar132,auVar132);
      auVar75 = NEON_aese(auVar75,auVar113);
      auVar88 = NEON_aesmc(auVar75,auVar75);
      auVar75 = NEON_aese(auVar93,auVar71);
      auVar93 = NEON_aesmc(auVar75,auVar75);
      auVar75 = NEON_aese(auVar80,auVar84);
      auVar75 = NEON_aesmc(auVar75,auVar75);
      auVar111 = NEON_pmull(auVar133._0_8_,uVar70,8);
      auVar80 = NEON_aese(auVar93,auVar83);
      auVar80 = NEON_aesmc(auVar80,auVar80);
      auVar122._0_8_ =
           CONCAT17(auVar133[0xf] ^ auVar133[7],
                    CONCAT16(auVar133[0xe] ^ auVar133[6],
                             CONCAT15(auVar133[0xd] ^ auVar133[5],
                                      CONCAT14(auVar133[0xc] ^ auVar133[4],
                                               CONCAT13(auVar133[0xb] ^ auVar133[3],
                                                        CONCAT12(auVar133[10] ^ auVar133[2],
                                                                 CONCAT11(auVar133[9] ^ auVar133[1],
                                                                          auVar133[8] ^ auVar133[0])
                                                                ))))));
      auVar75 = NEON_aese(auVar75,auVar114);
      auVar75 = NEON_aesmc(auVar75,auVar75);
      auVar132 = NEON_aese(auVar132,auVar118);
      auVar132 = NEON_aesmc(auVar132,auVar132);
      auVar98 = NEON_pmull(CONCAT17(auVar81[0xf] ^ auVar81[7],
                                    CONCAT16(auVar81[0xe] ^ auVar81[6],
                                             CONCAT15(auVar81[0xd] ^ auVar81[5],
                                                      CONCAT14(auVar81[0xc] ^ auVar81[4],
                                                               CONCAT13(auVar81[0xb] ^ auVar81[3],
                                                                        CONCAT12(auVar81[10] ^
                                                                                 auVar81[2],
                                                                                 CONCAT11(auVar81[9]
                                                                                          ^ auVar81[
                                                  1],auVar81[8] ^ auVar81[0]))))))),uVar172,8);
      uVar8 = (uVar64 + 1 & 0xff00ff00) >> 8 | (uVar64 + 1 & 0xff00ff) << 8;
      uVar9 = uVar8 >> 0x10 | uVar8 << 0x10;
      auVar75 = NEON_aese(auVar75,auVar123);
      auVar75 = NEON_aesmc(auVar75,auVar75);
      auVar122._8_8_ = auVar122._0_8_;
      auVar132 = NEON_aese(auVar132,auVar124);
      auVar132 = NEON_aesmc(auVar132,auVar132);
      auVar80 = NEON_aese(auVar80,auVar84);
      auVar93 = NEON_aesmc(auVar80,auVar80);
      auVar75 = NEON_aese(auVar75,auVar127);
      auVar80 = NEON_aesmc(auVar75,auVar75);
      auVar132 = NEON_aese(auVar132,auVar129);
      auVar132 = NEON_aesmc(auVar132,auVar132);
      auVar81 = NEON_pmull2(auVar133,auVar153,8);
      auVar75 = NEON_aese(auVar93,auVar136);
      auVar93 = NEON_aesmc(auVar75,auVar75);
      auVar75[1] = bVar157;
      auVar75[0] = bVar156;
      auVar75[2] = bVar158;
      auVar75[3] = bVar159;
      auVar75[4] = bVar160;
      auVar75[5] = bVar161;
      auVar75[6] = bVar162;
      auVar75[7] = bVar163;
      auVar75[8] = bVar164;
      auVar75[9] = bVar165;
      auVar75[10] = bVar166;
      auVar75[0xb] = bVar167;
      auVar75[0xc] = bVar168;
      auVar75[0xd] = bVar169;
      auVar75[0xe] = bVar170;
      auVar75[0xf] = bVar171;
      auVar122 = NEON_pmull2(auVar122,auVar75,8);
      auVar132 = NEON_aese(auVar132,auVar101);
      auVar132 = NEON_aesmc(auVar132,auVar132);
      auVar75 = NEON_aese(auVar93,auVar11);
      auVar93 = NEON_aesmc(auVar75,auVar75);
      auVar133 = NEON_pmull(auVar117._0_8_,uVar68,8);
      auVar112 = NEON_pmull2(auVar117,auVar152,8);
      auVar75 = NEON_aese(auVar80,auVar77);
      auVar80 = NEON_aesmc(auVar75,auVar75);
      auVar75 = NEON_aese(auVar88,auVar102);
      auVar75 = NEON_aesmc(auVar75,auVar75);
      bVar96 = auVar125[0] ^ auVar97[0] ^ auVar81[0] ^ auVar112[0];
      bVar104 = auVar125[1] ^ auVar97[1] ^ auVar81[1] ^ auVar112[1];
      bVar105 = auVar125[2] ^ auVar97[2] ^ auVar81[2] ^ auVar112[2];
      bVar106 = auVar125[3] ^ auVar97[3] ^ auVar81[3] ^ auVar112[3];
      bVar107 = auVar125[4] ^ auVar97[4] ^ auVar81[4] ^ auVar112[4];
      bVar108 = auVar125[5] ^ auVar97[5] ^ auVar81[5] ^ auVar112[5];
      bVar109 = auVar125[6] ^ auVar97[6] ^ auVar81[6] ^ auVar112[6];
      bVar110 = auVar125[7] ^ auVar97[7] ^ auVar81[7] ^ auVar112[7];
      auVar126._0_8_ =
           CONCAT17(bVar110,CONCAT16(bVar109,CONCAT15(bVar108,CONCAT14(bVar107,CONCAT13(bVar106,
                                                  CONCAT12(bVar105,CONCAT11(bVar104,bVar96)))))));
      auVar126[8] = auVar125[8] ^ auVar97[8] ^ auVar81[8] ^ auVar112[8];
      auVar126[9] = auVar125[9] ^ auVar97[9] ^ auVar81[9] ^ auVar112[9];
      auVar126[10] = auVar125[10] ^ auVar97[10] ^ auVar81[10] ^ auVar112[10];
      auVar126[0xb] = auVar125[0xb] ^ auVar97[0xb] ^ auVar81[0xb] ^ auVar112[0xb];
      auVar126[0xc] = auVar125[0xc] ^ auVar97[0xc] ^ auVar81[0xc] ^ auVar112[0xc];
      auVar126[0xd] = auVar125[0xd] ^ auVar97[0xd] ^ auVar81[0xd] ^ auVar112[0xd];
      auVar126[0xe] = auVar125[0xe] ^ auVar97[0xe] ^ auVar81[0xe] ^ auVar112[0xe];
      auVar126[0xf] = auVar125[0xf] ^ auVar97[0xf] ^ auVar81[0xf] ^ auVar112[0xf];
      auVar97 = NEON_pmull(CONCAT17(auVar117[0xf] ^ auVar117[7],
                                    CONCAT16(auVar117[0xe] ^ auVar117[6],
                                             CONCAT15(auVar117[0xd] ^ auVar117[5],
                                                      CONCAT14(auVar117[0xc] ^ auVar117[4],
                                                               CONCAT13(auVar117[0xb] ^ auVar117[3],
                                                                        CONCAT12(auVar117[10] ^
                                                                                 auVar117[2],
                                                                                 CONCAT11(auVar117[9
                                                  ] ^ auVar117[1],auVar117[8] ^ auVar117[0]))))))),
                           CONCAT17(bVar163,CONCAT16(bVar162,CONCAT15(bVar161,CONCAT14(bVar160,
                                                  CONCAT13(bVar159,CONCAT12(bVar158,CONCAT11(bVar157
                                                  ,bVar156))))))),8);
      auVar75 = NEON_aese(auVar75,auVar174);
      auVar75 = NEON_aesmc(auVar75,auVar75);
      bVar131 = auVar134[0] ^ auVar121[0] ^ auVar111[0] ^ auVar133[0];
      bVar137 = auVar134[1] ^ auVar121[1] ^ auVar111[1] ^ auVar133[1];
      bVar138 = auVar134[2] ^ auVar121[2] ^ auVar111[2] ^ auVar133[2];
      bVar139 = auVar134[3] ^ auVar121[3] ^ auVar111[3] ^ auVar133[3];
      bVar140 = auVar134[4] ^ auVar121[4] ^ auVar111[4] ^ auVar133[4];
      bVar141 = auVar134[5] ^ auVar121[5] ^ auVar111[5] ^ auVar133[5];
      bVar142 = auVar134[6] ^ auVar121[6] ^ auVar111[6] ^ auVar133[6];
      bVar143 = auVar134[7] ^ auVar121[7] ^ auVar111[7] ^ auVar133[7];
      bVar144 = auVar134[8] ^ auVar121[8] ^ auVar111[8] ^ auVar133[8];
      bVar145 = auVar134[9] ^ auVar121[9] ^ auVar111[9] ^ auVar133[9];
      bVar146 = auVar134[10] ^ auVar121[10] ^ auVar111[10] ^ auVar133[10];
      bVar147 = auVar134[0xb] ^ auVar121[0xb] ^ auVar111[0xb] ^ auVar133[0xb];
      bVar148 = auVar134[0xc] ^ auVar121[0xc] ^ auVar111[0xc] ^ auVar133[0xc];
      bVar149 = auVar134[0xd] ^ auVar121[0xd] ^ auVar111[0xd] ^ auVar133[0xd];
      bVar150 = auVar134[0xe] ^ auVar121[0xe] ^ auVar111[0xe] ^ auVar133[0xe];
      bVar151 = auVar134[0xf] ^ auVar121[0xf] ^ auVar111[0xf] ^ auVar133[0xf];
      auVar88 = NEON_aese(auVar93,auVar103);
      auVar93 = NEON_aesmc(auVar88,auVar88);
      uVar119 = NEON_shl(0xc2c2c2c2c2c2c2c2,0x38);
      auVar75 = NEON_aese(auVar75,auVar115);
      auVar88 = NEON_aesmc(auVar75,auVar75);
      auVar75 = NEON_aese(auVar93,auVar130);
      auVar81 = NEON_aesmc(auVar75,auVar75);
      if (0xb < uVar66) {
        auVar132 = NEON_aese(auVar132,auVar72);
        auVar132 = NEON_aesmc(auVar132,auVar132);
        auVar75 = NEON_aese(auVar88,auVar78);
        auVar88 = NEON_aesmc(auVar75,auVar75);
        auVar75 = NEON_aese(auVar80,auVar85);
        auVar75 = NEON_aesmc(auVar75,auVar75);
        auVar80 = NEON_aese(auVar81,auVar90);
        auVar93 = NEON_aesmc(auVar80,auVar80);
        auVar132 = NEON_aese(auVar132,auVar73);
        auVar132 = NEON_aesmc(auVar132,auVar132);
        auVar75 = NEON_aese(auVar75,auVar86);
        auVar80 = NEON_aesmc(auVar75,auVar75);
        auVar75 = NEON_aese(auVar88,auVar91);
        auVar88 = NEON_aesmc(auVar75,auVar75);
        auVar75 = NEON_aese(auVar93,auVar12);
        auVar81 = NEON_aesmc(auVar75,auVar75);
        if (uVar66 != 0xc) {
          auVar132 = NEON_aese(auVar132,auVar74);
          auVar132 = NEON_aesmc(auVar132,auVar132);
          auVar75 = NEON_aese(auVar80,auVar79);
          auVar75 = NEON_aesmc(auVar75,auVar75);
          auVar80 = NEON_aese(auVar88,auVar87);
          auVar88 = NEON_aesmc(auVar80,auVar80);
          auVar80 = NEON_aese(auVar81,auVar92);
          auVar93 = NEON_aesmc(auVar80,auVar80);
          auVar132 = NEON_aese(auVar132,auVar13);
          auVar132 = NEON_aesmc(auVar132,auVar132);
          auVar75 = NEON_aese(auVar75,auVar14);
          auVar80 = NEON_aesmc(auVar75,auVar75);
          auVar75 = NEON_aese(auVar88,auVar15);
          auVar88 = NEON_aesmc(auVar75,auVar75);
          auVar75 = NEON_aese(auVar93,auVar16);
          auVar81 = NEON_aesmc(auVar75,auVar75);
        }
      }
      auVar111 = NEON_pmull(auVar126._0_8_,uVar119,8);
      auVar133 = *pauVar57;
      auVar75 = NEON_aese(auVar132,auVar175);
      auVar112 = NEON_ext(auVar126,auVar126,8,1);
      auVar132 = pauVar58[5];
      auVar125._0_8_ =
           CONCAT17(auVar133[7] ^ auVar75[7],
                    CONCAT16(auVar133[6] ^ auVar75[6],
                             CONCAT15(auVar133[5] ^ auVar75[5],
                                      CONCAT14(auVar133[4] ^ auVar75[4],
                                               CONCAT13(auVar133[3] ^ auVar75[3],
                                                        CONCAT12(auVar133[2] ^ auVar75[2],
                                                                 CONCAT11(auVar133[1] ^ auVar75[1],
                                                                          auVar133[0] ^ auVar75[0]))
                                                       )))));
      auVar125[8] = auVar133[8] ^ auVar75[8];
      auVar125[9] = auVar133[9] ^ auVar75[9];
      auVar125[10] = auVar133[10] ^ auVar75[10];
      auVar125[0xb] = auVar133[0xb] ^ auVar75[0xb];
      auVar125[0xc] = auVar133[0xc] ^ auVar75[0xc];
      auVar125[0xd] = auVar133[0xd] ^ auVar75[0xd];
      auVar125[0xe] = auVar133[0xe] ^ auVar75[0xe];
      auVar125[0xf] = auVar133[0xf] ^ auVar75[0xf];
      puVar60[2] = auVar94._0_8_ ^ uVar6;
      puVar60[3] = auVar94._8_8_ ^ uVar7;
      auVar75 = pauVar58[7];
      auVar93 = pauVar58[6];
      auVar134._0_8_ =
           CONCAT17(auVar128[7] ^ auVar98[7] ^ auVar122[7] ^ auVar97[7] ^ bVar143 ^ bVar110 ^
                    auVar111[7] ^ auVar112[7],
                    CONCAT16(auVar128[6] ^ auVar98[6] ^ auVar122[6] ^ auVar97[6] ^ bVar142 ^ bVar109
                             ^ auVar111[6] ^ auVar112[6],
                             CONCAT15(auVar128[5] ^ auVar98[5] ^ auVar122[5] ^ auVar97[5] ^
                                      bVar141 ^ bVar108 ^ auVar111[5] ^ auVar112[5],
                                      CONCAT14(auVar128[4] ^ auVar98[4] ^ auVar122[4] ^ auVar97[4] ^
                                               bVar140 ^ bVar107 ^ auVar111[4] ^ auVar112[4],
                                               CONCAT13(auVar128[3] ^ auVar98[3] ^ auVar122[3] ^
                                                        auVar97[3] ^ bVar139 ^ bVar106 ^ auVar111[3]
                                                        ^ auVar112[3],
                                                        CONCAT12(auVar128[2] ^ auVar98[2] ^
                                                                 auVar122[2] ^ auVar97[2] ^
                                                                 bVar138 ^ bVar105 ^ auVar111[2] ^
                                                                 auVar112[2],
                                                                 CONCAT11(auVar128[1] ^ auVar98[1] ^
                                                                          auVar122[1] ^ auVar97[1] ^
                                                                          bVar137 ^ bVar104 ^
                                                                          auVar111[1] ^ auVar112[1],
                                                                          auVar128[0] ^ auVar98[0] ^
                                                                          auVar122[0] ^ auVar97[0] ^
                                                                          bVar131 ^ bVar96 ^
                                                                          auVar111[0] ^ auVar112[0])
                                                                ))))));
      auVar134[8] = auVar128[8] ^ auVar98[8] ^ auVar122[8] ^ auVar97[8] ^ bVar144 ^ auVar126[8] ^
                    auVar111[8] ^ auVar112[8];
      auVar134[9] = auVar128[9] ^ auVar98[9] ^ auVar122[9] ^ auVar97[9] ^ bVar145 ^ auVar126[9] ^
                    auVar111[9] ^ auVar112[9];
      auVar134[10] = auVar128[10] ^ auVar98[10] ^ auVar122[10] ^ auVar97[10] ^
                     bVar146 ^ auVar126[10] ^ auVar111[10] ^ auVar112[10];
      auVar134[0xb] =
           auVar128[0xb] ^ auVar98[0xb] ^ auVar122[0xb] ^ auVar97[0xb] ^ bVar147 ^ auVar126[0xb] ^
           auVar111[0xb] ^ auVar112[0xb];
      auVar134[0xc] =
           auVar128[0xc] ^ auVar98[0xc] ^ auVar122[0xc] ^ auVar97[0xc] ^ bVar148 ^ auVar126[0xc] ^
           auVar111[0xc] ^ auVar112[0xc];
      auVar134[0xd] =
           auVar128[0xd] ^ auVar98[0xd] ^ auVar122[0xd] ^ auVar97[0xd] ^ bVar149 ^ auVar126[0xd] ^
           auVar111[0xd] ^ auVar112[0xd];
      auVar134[0xe] =
           auVar128[0xe] ^ auVar98[0xe] ^ auVar122[0xe] ^ auVar97[0xe] ^ bVar150 ^ auVar126[0xe] ^
           auVar111[0xe] ^ auVar112[0xe];
      auVar134[0xf] =
           auVar128[0xf] ^ auVar98[0xf] ^ auVar122[0xf] ^ auVar97[0xf] ^ bVar151 ^ auVar126[0xf] ^
           auVar111[0xf] ^ auVar112[0xf];
      auVar80 = NEON_aese(auVar80,auVar175);
      auVar111 = NEON_pmull(auVar134._0_8_,uVar119,8);
      auVar128._0_8_ =
           CONCAT17(auVar132[7] ^ auVar80[7],
                    CONCAT16(auVar132[6] ^ auVar80[6],
                             CONCAT15(auVar132[5] ^ auVar80[5],
                                      CONCAT14(auVar132[4] ^ auVar80[4],
                                               CONCAT13(auVar132[3] ^ auVar80[3],
                                                        CONCAT12(auVar132[2] ^ auVar80[2],
                                                                 CONCAT11(auVar132[1] ^ auVar80[1],
                                                                          auVar132[0] ^ auVar80[0]))
                                                       )))));
      auVar128[8] = auVar132[8] ^ auVar80[8];
      auVar128[9] = auVar132[9] ^ auVar80[9];
      auVar128[10] = auVar132[10] ^ auVar80[10];
      auVar128[0xb] = auVar132[0xb] ^ auVar80[0xb];
      auVar128[0xc] = auVar132[0xc] ^ auVar80[0xc];
      auVar128[0xd] = auVar132[0xd] ^ auVar80[0xd];
      auVar128[0xe] = auVar132[0xe] ^ auVar80[0xe];
      auVar128[0xf] = auVar132[0xf] ^ auVar80[0xf];
      uVar8 = (uVar64 + 2 & 0xff00ff00) >> 8 | (uVar64 + 2 & 0xff00ff) << 8;
      uVar10 = uVar8 >> 0x10 | uVar8 << 0x10;
      auVar80 = NEON_aese(auVar88,auVar175);
      auVar98[0] = auVar93[0] ^ auVar80[0];
      auVar98[1] = auVar93[1] ^ auVar80[1];
      auVar98[2] = auVar93[2] ^ auVar80[2];
      auVar98[3] = auVar93[3] ^ auVar80[3];
      auVar98[4] = auVar93[4] ^ auVar80[4];
      auVar98[5] = auVar93[5] ^ auVar80[5];
      auVar98[6] = auVar93[6] ^ auVar80[6];
      auVar98[7] = auVar93[7] ^ auVar80[7];
      auVar98[8] = auVar93[8] ^ auVar80[8];
      auVar98[9] = auVar93[9] ^ auVar80[9];
      auVar98[10] = auVar93[10] ^ auVar80[10];
      auVar98[0xb] = auVar93[0xb] ^ auVar80[0xb];
      auVar98[0xc] = auVar93[0xc] ^ auVar80[0xc];
      auVar98[0xd] = auVar93[0xd] ^ auVar80[0xd];
      auVar98[0xe] = auVar93[0xe] ^ auVar80[0xe];
      auVar98[0xf] = auVar93[0xf] ^ auVar80[0xf];
      auVar88 = NEON_ext(auVar134,auVar134,8,1);
      uVar8 = (uVar64 + 3 & 0xff00ff00) >> 8 | (uVar64 + 3 & 0xff00ff) << 8;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar64 = uVar64 + 4;
      auVar80 = NEON_aese(auVar81,auVar175);
      auVar81 = NEON_rev64(auVar132,1);
      puVar60[4] = auVar125._0_8_ ^ uVar6;
      puVar60[5] = auVar125._8_8_ ^ uVar7;
      puVar60[6] = auVar128._0_8_ ^ uVar6;
      puVar60[7] = auVar128._8_8_ ^ uVar7;
      auVar97 = NEON_rev64(auVar133,1);
      auVar132[0] = bVar131 ^ auVar111[0] ^ auVar88[0];
      auVar132[1] = bVar137 ^ auVar111[1] ^ auVar88[1];
      auVar132[2] = bVar138 ^ auVar111[2] ^ auVar88[2];
      auVar132[3] = bVar139 ^ auVar111[3] ^ auVar88[3];
      auVar132[4] = bVar140 ^ auVar111[4] ^ auVar88[4];
      auVar132[5] = bVar141 ^ auVar111[5] ^ auVar88[5];
      auVar132[6] = bVar142 ^ auVar111[6] ^ auVar88[6];
      auVar132[7] = bVar143 ^ auVar111[7] ^ auVar88[7];
      auVar132[8] = bVar144 ^ auVar111[8] ^ auVar88[8];
      auVar132[9] = bVar145 ^ auVar111[9] ^ auVar88[9];
      auVar132[10] = bVar146 ^ auVar111[10] ^ auVar88[10];
      auVar132[0xb] = bVar147 ^ auVar111[0xb] ^ auVar88[0xb];
      auVar132[0xc] = bVar148 ^ auVar111[0xc] ^ auVar88[0xc];
      auVar132[0xd] = bVar149 ^ auVar111[0xd] ^ auVar88[0xd];
      auVar132[0xe] = bVar150 ^ auVar111[0xe] ^ auVar88[0xe];
      auVar132[0xf] = bVar151 ^ auVar111[0xf] ^ auVar88[0xf];
      puVar60 = puVar60 + 8;
      pauVar58 = pauVar57;
    }
    auVar135 = NEON_ext(auVar132,auVar132,8,1);
    auVar95._0_8_ =
         CONCAT17(auVar75[7] ^ auVar80[7],
                  CONCAT16(auVar75[6] ^ auVar80[6],
                           CONCAT15(auVar75[5] ^ auVar80[5],
                                    CONCAT14(auVar75[4] ^ auVar80[4],
                                             CONCAT13(auVar75[3] ^ auVar80[3],
                                                      CONCAT12(auVar75[2] ^ auVar80[2],
                                                               CONCAT11(auVar75[1] ^ auVar80[1],
                                                                        auVar75[0] ^ auVar80[0])))))
                          ));
    auVar95[8] = auVar75[8] ^ auVar80[8];
    auVar95[9] = auVar75[9] ^ auVar80[9];
    auVar95[10] = auVar75[10] ^ auVar80[10];
    auVar95[0xb] = auVar75[0xb] ^ auVar80[0xb];
    auVar95[0xc] = auVar75[0xc] ^ auVar80[0xc];
    auVar95[0xd] = auVar75[0xd] ^ auVar80[0xd];
    auVar95[0xe] = auVar75[0xe] ^ auVar80[0xe];
    auVar95[0xf] = auVar75[0xf] ^ auVar80[0xf];
    auVar76 = NEON_aese(auVar88,auVar17);
    auVar76 = NEON_aesmc(auVar76,auVar76);
    auVar82 = NEON_aese(auVar112,auVar18);
    auVar82 = NEON_aesmc(auVar82,auVar82);
    auVar89._8_8_ = uVar59;
    auVar89._0_8_ = uVar120;
    uVar8 = (uVar64 & 0xff00ff00) >> 8 | (uVar64 & 0xff00ff) << 8;
    bVar96 = auVar97[0] ^ auVar135[0];
    bVar104 = auVar97[1] ^ auVar135[1];
    bVar105 = auVar97[2] ^ auVar135[2];
    bVar106 = auVar97[3] ^ auVar135[3];
    bVar107 = auVar97[4] ^ auVar135[4];
    bVar108 = auVar97[5] ^ auVar135[5];
    bVar109 = auVar97[6] ^ auVar135[6];
    bVar110 = auVar97[7] ^ auVar135[7];
    auVar100._0_8_ =
         CONCAT17(bVar110,CONCAT16(bVar109,CONCAT15(bVar108,CONCAT14(bVar107,CONCAT13(bVar106,
                                                  CONCAT12(bVar105,CONCAT11(bVar104,bVar96)))))));
    auVar100[8] = auVar97[8] ^ auVar135[8];
    auVar100[9] = auVar97[9] ^ auVar135[9];
    auVar100[10] = auVar97[10] ^ auVar135[10];
    auVar100[0xb] = auVar97[0xb] ^ auVar135[0xb];
    auVar100[0xc] = auVar97[0xc] ^ auVar135[0xc];
    auVar100[0xd] = auVar97[0xd] ^ auVar135[0xd];
    auVar100[0xe] = auVar97[0xe] ^ auVar135[0xe];
    auVar100[0xf] = auVar97[0xf] ^ auVar135[0xf];
    auVar116 = NEON_rev64(auVar93,1);
    auVar82 = NEON_aese(auVar82,auVar19);
    auVar82 = NEON_aesmc(auVar82,auVar82);
    auVar136 = NEON_pmull(auVar100._0_8_,uVar69,8);
    auVar127 = NEON_pmull2(auVar100,auVar155,8);
    auVar135._8_8_ = uVar63 | (ulong)(uVar8 >> 0x10 | uVar8 << 0x10) << 0x20;
    auVar135._0_8_ = uVar120;
    auVar89 = NEON_aese(auVar89,auVar20);
    auVar89 = NEON_aesmc(auVar89,auVar89);
    auVar76 = NEON_aese(auVar76,auVar21);
    auVar76 = NEON_aesmc(auVar76,auVar76);
    auVar99 = NEON_pmull2(auVar81,auVar154,8);
    auVar89 = NEON_aese(auVar89,auVar22);
    auVar89 = NEON_aesmc(auVar89,auVar89);
    auVar118 = NEON_rev64(auVar75,1);
    auVar135 = NEON_aese(auVar135,auVar23);
    auVar135 = NEON_aesmc(auVar135,auVar135);
    auVar129 = NEON_pmull(CONCAT17(auVar100[0xf] ^ bVar110,
                                   CONCAT16(auVar100[0xe] ^ bVar109,
                                            CONCAT15(auVar100[0xd] ^ bVar108,
                                                     CONCAT14(auVar100[0xc] ^ bVar107,
                                                              CONCAT13(auVar100[0xb] ^ bVar106,
                                                                       CONCAT12(auVar100[10] ^
                                                                                bVar105,CONCAT11(
                                                  auVar100[9] ^ bVar104,auVar100[8] ^ bVar96))))))),
                          uVar173,8);
    auVar123 = NEON_pmull(auVar81._0_8_,uVar67,8);
    auVar135 = NEON_aese(auVar135,auVar24);
    auVar135 = NEON_aesmc(auVar135,auVar135);
    auVar76 = NEON_aese(auVar76,auVar71);
    auVar76 = NEON_aesmc(auVar76,auVar76);
    auVar82 = NEON_aese(auVar82,auVar71);
    auVar82 = NEON_aesmc(auVar82,auVar82);
    auVar89 = NEON_aese(auVar89,auVar71);
    auVar89 = NEON_aesmc(auVar89,auVar89);
    auVar76 = NEON_aese(auVar76,auVar83);
    auVar76 = NEON_aesmc(auVar76,auVar76);
    auVar71 = NEON_aese(auVar135,auVar71);
    auVar135 = NEON_aesmc(auVar71,auVar71);
    auVar113 = NEON_pmull(auVar116._0_8_,uVar70,8);
    auVar71 = NEON_aese(auVar76,auVar84);
    auVar71 = NEON_aesmc(auVar71,auVar71);
    auVar76 = NEON_aese(auVar135,auVar83);
    auVar76 = NEON_aesmc(auVar76,auVar76);
    auVar124._0_8_ =
         CONCAT17(auVar116[0xf] ^ auVar116[7],
                  CONCAT16(auVar116[0xe] ^ auVar116[6],
                           CONCAT15(auVar116[0xd] ^ auVar116[5],
                                    CONCAT14(auVar116[0xc] ^ auVar116[4],
                                             CONCAT13(auVar116[0xb] ^ auVar116[3],
                                                      CONCAT12(auVar116[10] ^ auVar116[2],
                                                               CONCAT11(auVar116[9] ^ auVar116[1],
                                                                        auVar116[8] ^ auVar116[0])))
                                            ))));
    auVar100 = NEON_pmull(CONCAT17(auVar81[0xf] ^ auVar81[7],
                                   CONCAT16(auVar81[0xe] ^ auVar81[6],
                                            CONCAT15(auVar81[0xd] ^ auVar81[5],
                                                     CONCAT14(auVar81[0xc] ^ auVar81[4],
                                                              CONCAT13(auVar81[0xb] ^ auVar81[3],
                                                                       CONCAT12(auVar81[10] ^
                                                                                auVar81[2],
                                                                                CONCAT11(auVar81[9]
                                                                                         ^ auVar81[1
                                                  ],auVar81[8] ^ auVar81[0]))))))),uVar172,8);
    auVar71 = NEON_aese(auVar71,auVar25);
    auVar71 = NEON_aesmc(auVar71,auVar71);
    auVar76 = NEON_aese(auVar76,auVar84);
    auVar76 = NEON_aesmc(auVar76,auVar76);
    auVar114 = NEON_pmull2(auVar118,auVar152,8);
    auVar116 = NEON_pmull2(auVar116,auVar153,8);
    auVar76 = NEON_aese(auVar76,auVar26);
    auVar135 = NEON_aesmc(auVar76,auVar76);
    auVar124._8_8_ = auVar124._0_8_;
    auVar76 = NEON_aese(auVar89,auVar83);
    auVar76 = NEON_aesmc(auVar76,auVar76);
    auVar83 = NEON_aese(auVar82,auVar83);
    auVar83 = NEON_aesmc(auVar83,auVar83);
    auVar89 = NEON_pmull(auVar118._0_8_,uVar68,8);
    auVar76 = NEON_aese(auVar76,auVar84);
    auVar76 = NEON_aesmc(auVar76,auVar76);
    auVar83 = NEON_aese(auVar83,auVar84);
    auVar84 = NEON_aesmc(auVar83,auVar83);
    auVar83[1] = bVar157;
    auVar83[0] = bVar156;
    auVar83[2] = bVar158;
    auVar83[3] = bVar159;
    auVar83[4] = bVar160;
    auVar83[5] = bVar161;
    auVar83[6] = bVar162;
    auVar83[7] = bVar163;
    auVar83[8] = bVar164;
    auVar83[9] = bVar165;
    auVar83[10] = bVar166;
    auVar83[0xb] = bVar167;
    auVar83[0xc] = bVar168;
    auVar83[0xd] = bVar169;
    auVar83[0xe] = bVar170;
    auVar83[0xf] = bVar171;
    auVar124 = NEON_pmull2(auVar124,auVar83,8);
    auVar83 = NEON_aese(auVar76,auVar27);
    auVar76 = NEON_aesmc(auVar83,auVar83);
    auVar83 = NEON_aese(auVar84,auVar28);
    auVar84 = NEON_aesmc(auVar83,auVar83);
    auVar83 = NEON_aese(auVar135,auVar29);
    auVar82 = NEON_aesmc(auVar83,auVar83);
    auVar83 = NEON_aese(auVar76,auVar30);
    auVar76 = NEON_aesmc(auVar83,auVar83);
    auVar83 = NEON_aese(auVar71,auVar31);
    auVar83 = NEON_aesmc(auVar83,auVar83);
    auVar84 = NEON_aese(auVar84,auVar32);
    auVar84 = NEON_aesmc(auVar84,auVar84);
    bVar131 = auVar136[0] ^ auVar123[0] ^ auVar113[0] ^ auVar89[0];
    bVar137 = auVar136[1] ^ auVar123[1] ^ auVar113[1] ^ auVar89[1];
    bVar138 = auVar136[2] ^ auVar123[2] ^ auVar113[2] ^ auVar89[2];
    bVar139 = auVar136[3] ^ auVar123[3] ^ auVar113[3] ^ auVar89[3];
    bVar140 = auVar136[4] ^ auVar123[4] ^ auVar113[4] ^ auVar89[4];
    bVar141 = auVar136[5] ^ auVar123[5] ^ auVar113[5] ^ auVar89[5];
    bVar142 = auVar136[6] ^ auVar123[6] ^ auVar113[6] ^ auVar89[6];
    bVar143 = auVar136[7] ^ auVar123[7] ^ auVar113[7] ^ auVar89[7];
    bVar144 = auVar136[8] ^ auVar123[8] ^ auVar113[8] ^ auVar89[8];
    bVar145 = auVar136[9] ^ auVar123[9] ^ auVar113[9] ^ auVar89[9];
    bVar146 = auVar136[10] ^ auVar123[10] ^ auVar113[10] ^ auVar89[10];
    bVar147 = auVar136[0xb] ^ auVar123[0xb] ^ auVar113[0xb] ^ auVar89[0xb];
    bVar148 = auVar136[0xc] ^ auVar123[0xc] ^ auVar113[0xc] ^ auVar89[0xc];
    bVar149 = auVar136[0xd] ^ auVar123[0xd] ^ auVar113[0xd] ^ auVar89[0xd];
    bVar150 = auVar136[0xe] ^ auVar123[0xe] ^ auVar113[0xe] ^ auVar89[0xe];
    bVar151 = auVar136[0xf] ^ auVar123[0xf] ^ auVar113[0xf] ^ auVar89[0xf];
    auVar89 = NEON_pmull(CONCAT17(auVar118[0xf] ^ auVar118[7],
                                  CONCAT16(auVar118[0xe] ^ auVar118[6],
                                           CONCAT15(auVar118[0xd] ^ auVar118[5],
                                                    CONCAT14(auVar118[0xc] ^ auVar118[4],
                                                             CONCAT13(auVar118[0xb] ^ auVar118[3],
                                                                      CONCAT12(auVar118[10] ^
                                                                               auVar118[2],
                                                                               CONCAT11(auVar118[9]
                                                                                        ^ auVar118[1
                                                  ],auVar118[8] ^ auVar118[0]))))))),
                         CONCAT17(bVar163,CONCAT16(bVar162,CONCAT15(bVar161,CONCAT14(bVar160,
                                                  CONCAT13(bVar159,CONCAT12(bVar158,CONCAT11(bVar157
                                                  ,bVar156))))))),8);
    auVar71 = NEON_aese(auVar82,auVar33);
    auVar71 = NEON_aesmc(auVar71,auVar71);
    bVar96 = auVar127[0] ^ auVar99[0] ^ auVar116[0] ^ auVar114[0];
    bVar104 = auVar127[1] ^ auVar99[1] ^ auVar116[1] ^ auVar114[1];
    bVar105 = auVar127[2] ^ auVar99[2] ^ auVar116[2] ^ auVar114[2];
    bVar106 = auVar127[3] ^ auVar99[3] ^ auVar116[3] ^ auVar114[3];
    bVar107 = auVar127[4] ^ auVar99[4] ^ auVar116[4] ^ auVar114[4];
    bVar108 = auVar127[5] ^ auVar99[5] ^ auVar116[5] ^ auVar114[5];
    bVar109 = auVar127[6] ^ auVar99[6] ^ auVar116[6] ^ auVar114[6];
    bVar110 = auVar127[7] ^ auVar99[7] ^ auVar116[7] ^ auVar114[7];
    auVar113._0_8_ =
         CONCAT17(bVar110,CONCAT16(bVar109,CONCAT15(bVar108,CONCAT14(bVar107,CONCAT13(bVar106,
                                                  CONCAT12(bVar105,CONCAT11(bVar104,bVar96)))))));
    auVar113[8] = auVar127[8] ^ auVar99[8] ^ auVar116[8] ^ auVar114[8];
    auVar113[9] = auVar127[9] ^ auVar99[9] ^ auVar116[9] ^ auVar114[9];
    auVar113[10] = auVar127[10] ^ auVar99[10] ^ auVar116[10] ^ auVar114[10];
    auVar113[0xb] = auVar127[0xb] ^ auVar99[0xb] ^ auVar116[0xb] ^ auVar114[0xb];
    auVar113[0xc] = auVar127[0xc] ^ auVar99[0xc] ^ auVar116[0xc] ^ auVar114[0xc];
    auVar113[0xd] = auVar127[0xd] ^ auVar99[0xd] ^ auVar116[0xd] ^ auVar114[0xd];
    auVar113[0xe] = auVar127[0xe] ^ auVar99[0xe] ^ auVar116[0xe] ^ auVar114[0xe];
    auVar113[0xf] = auVar127[0xf] ^ auVar99[0xf] ^ auVar116[0xf] ^ auVar114[0xf];
    auVar84 = NEON_aese(auVar84,auVar34);
    auVar84 = NEON_aesmc(auVar84,auVar84);
    auVar83 = NEON_aese(auVar83,auVar35);
    auVar83 = NEON_aesmc(auVar83,auVar83);
    auVar71 = NEON_aese(auVar71,auVar36);
    auVar82 = NEON_aesmc(auVar71,auVar71);
    auVar71 = NEON_aese(auVar76,auVar37);
    auVar71 = NEON_aesmc(auVar71,auVar71);
    auVar84 = NEON_aese(auVar84,auVar38);
    auVar84 = NEON_aesmc(auVar84,auVar84);
    auVar83 = NEON_aese(auVar83,auVar39);
    auVar83 = NEON_aesmc(auVar83,auVar83);
    uVar120 = NEON_shl(0xc2c2c2c2c2c2c2c2,0x38);
    auVar71 = NEON_aese(auVar71,auVar40);
    auVar71 = NEON_aesmc(auVar71,auVar71);
    if (0xb < uVar66) {
      auVar84 = NEON_aese(auVar84,auVar41);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar71 = NEON_aese(auVar71,auVar42);
      auVar71 = NEON_aesmc(auVar71,auVar71);
      auVar76 = NEON_aese(auVar82,auVar43);
      auVar76 = NEON_aesmc(auVar76,auVar76);
      auVar83 = NEON_aese(auVar83,auVar44);
      auVar83 = NEON_aesmc(auVar83,auVar83);
      auVar71 = NEON_aese(auVar71,auVar45);
      auVar71 = NEON_aesmc(auVar71,auVar71);
      auVar76 = NEON_aese(auVar76,auVar46);
      auVar82 = NEON_aesmc(auVar76,auVar76);
      auVar83 = NEON_aese(auVar83,auVar47);
      auVar83 = NEON_aesmc(auVar83,auVar83);
      auVar84 = NEON_aese(auVar84,auVar48);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      if (uVar66 != 0xc) {
        auVar71 = NEON_aese(auVar71,auVar49);
        auVar71 = NEON_aesmc(auVar71,auVar71);
        auVar83 = NEON_aese(auVar83,auVar50);
        auVar83 = NEON_aesmc(auVar83,auVar83);
        auVar84 = NEON_aese(auVar84,auVar51);
        auVar84 = NEON_aesmc(auVar84,auVar84);
        auVar71 = NEON_aese(auVar71,auVar52);
        auVar71 = NEON_aesmc(auVar71,auVar71);
        auVar76 = NEON_aese(auVar82,auVar53);
        auVar76 = NEON_aesmc(auVar76,auVar76);
        auVar84 = NEON_aese(auVar84,auVar54);
        auVar84 = NEON_aesmc(auVar84,auVar84);
        auVar83 = NEON_aese(auVar83,auVar55);
        auVar83 = NEON_aesmc(auVar83,auVar83);
        auVar76 = NEON_aese(auVar76,auVar56);
        auVar82 = NEON_aesmc(auVar76,auVar76);
      }
    }
    auVar76 = NEON_pmull(auVar113._0_8_,uVar120,8);
    auVar135 = NEON_ext(auVar113,auVar113,8,1);
    auVar99._0_8_ =
         CONCAT17(auVar129[7] ^ auVar100[7] ^ auVar124[7] ^ auVar89[7] ^ bVar143 ^ bVar110 ^
                  auVar76[7] ^ auVar135[7],
                  CONCAT16(auVar129[6] ^ auVar100[6] ^ auVar124[6] ^ auVar89[6] ^ bVar142 ^ bVar109
                           ^ auVar76[6] ^ auVar135[6],
                           CONCAT15(auVar129[5] ^ auVar100[5] ^ auVar124[5] ^ auVar89[5] ^
                                    bVar141 ^ bVar108 ^ auVar76[5] ^ auVar135[5],
                                    CONCAT14(auVar129[4] ^ auVar100[4] ^ auVar124[4] ^ auVar89[4] ^
                                             bVar140 ^ bVar107 ^ auVar76[4] ^ auVar135[4],
                                             CONCAT13(auVar129[3] ^ auVar100[3] ^ auVar124[3] ^
                                                      auVar89[3] ^ bVar139 ^ bVar106 ^ auVar76[3] ^
                                                      auVar135[3],
                                                      CONCAT12(auVar129[2] ^ auVar100[2] ^
                                                               auVar124[2] ^ auVar89[2] ^
                                                               bVar138 ^ bVar105 ^ auVar76[2] ^
                                                               auVar135[2],
                                                               CONCAT11(auVar129[1] ^ auVar100[1] ^
                                                                        auVar124[1] ^ auVar89[1] ^
                                                                        bVar137 ^ bVar104 ^
                                                                        auVar76[1] ^ auVar135[1],
                                                                        auVar129[0] ^ auVar100[0] ^
                                                                        auVar124[0] ^ auVar89[0] ^
                                                                        bVar131 ^ bVar96 ^
                                                                        auVar76[0] ^ auVar135[0]))))
                                   )));
    auVar99[8] = auVar129[8] ^ auVar100[8] ^ auVar124[8] ^ auVar89[8] ^ bVar144 ^ auVar113[8] ^
                 auVar76[8] ^ auVar135[8];
    auVar99[9] = auVar129[9] ^ auVar100[9] ^ auVar124[9] ^ auVar89[9] ^ bVar145 ^ auVar113[9] ^
                 auVar76[9] ^ auVar135[9];
    auVar99[10] = auVar129[10] ^ auVar100[10] ^ auVar124[10] ^ auVar89[10] ^ bVar146 ^ auVar113[10]
                  ^ auVar76[10] ^ auVar135[10];
    auVar99[0xb] = auVar129[0xb] ^ auVar100[0xb] ^ auVar124[0xb] ^ auVar89[0xb] ^
                   bVar147 ^ auVar113[0xb] ^ auVar76[0xb] ^ auVar135[0xb];
    auVar99[0xc] = auVar129[0xc] ^ auVar100[0xc] ^ auVar124[0xc] ^ auVar89[0xc] ^
                   bVar148 ^ auVar113[0xc] ^ auVar76[0xc] ^ auVar135[0xc];
    auVar99[0xd] = auVar129[0xd] ^ auVar100[0xd] ^ auVar124[0xd] ^ auVar89[0xd] ^
                   bVar149 ^ auVar113[0xd] ^ auVar76[0xd] ^ auVar135[0xd];
    auVar99[0xe] = auVar129[0xe] ^ auVar100[0xe] ^ auVar124[0xe] ^ auVar89[0xe] ^
                   bVar150 ^ auVar113[0xe] ^ auVar76[0xe] ^ auVar135[0xe];
    auVar99[0xf] = auVar129[0xf] ^ auVar100[0xf] ^ auVar124[0xf] ^ auVar89[0xf] ^
                   bVar151 ^ auVar113[0xf] ^ auVar76[0xf] ^ auVar135[0xf];
    uVar8 = uVar64 + 1;
    auVar76 = NEON_pmull(auVar99._0_8_,uVar120,8);
    *puVar60 = auVar98._0_8_ ^ uVar6;
    puVar60[1] = auVar98._8_8_ ^ uVar7;
    auVar89 = NEON_ext(auVar99,auVar99,8,1);
    param_3 = puVar60 + 4;
    puVar60[2] = auVar95._0_8_ ^ uVar6;
    puVar60[3] = auVar95._8_8_ ^ uVar7;
    auVar81 = NEON_aese(auVar84,auVar175);
    auVar75 = NEON_aese(auVar83,auVar175);
    auVar80 = NEON_aese(auVar82,auVar175);
    auVar88 = NEON_aese(auVar71,auVar175);
    auVar132[0] = bVar131 ^ auVar76[0] ^ auVar89[0];
    auVar132[1] = bVar137 ^ auVar76[1] ^ auVar89[1];
    auVar132[2] = bVar138 ^ auVar76[2] ^ auVar89[2];
    auVar132[3] = bVar139 ^ auVar76[3] ^ auVar89[3];
    auVar132[4] = bVar140 ^ auVar76[4] ^ auVar89[4];
    auVar132[5] = bVar141 ^ auVar76[5] ^ auVar89[5];
    auVar132[6] = bVar142 ^ auVar76[6] ^ auVar89[6];
    auVar132[7] = bVar143 ^ auVar76[7] ^ auVar89[7];
    auVar132[8] = bVar144 ^ auVar76[8] ^ auVar89[8];
    auVar132[9] = bVar145 ^ auVar76[9] ^ auVar89[9];
    auVar132[10] = bVar146 ^ auVar76[10] ^ auVar89[10];
    auVar132[0xb] = bVar147 ^ auVar76[0xb] ^ auVar89[0xb];
    auVar132[0xc] = bVar148 ^ auVar76[0xc] ^ auVar89[0xc];
    auVar132[0xd] = bVar149 ^ auVar76[0xd] ^ auVar89[0xd];
    auVar132[0xe] = bVar150 ^ auVar76[0xe] ^ auVar89[0xe];
    auVar132[0xf] = bVar151 ^ auVar76[0xf] ^ auVar89[0xf];
  }
  lVar62 = (long)param_1 + ((param_2 >> 3) - (long)pauVar57);
  auVar83 = *pauVar57;
  pauVar58 = pauVar57 + 1;
  auVar84._0_8_ =
       CONCAT17(auVar83[7] ^ auVar75[7],
                CONCAT16(auVar83[6] ^ auVar75[6],
                         CONCAT15(auVar83[5] ^ auVar75[5],
                                  CONCAT14(auVar83[4] ^ auVar75[4],
                                           CONCAT13(auVar83[3] ^ auVar75[3],
                                                    CONCAT12(auVar83[2] ^ auVar75[2],
                                                             CONCAT11(auVar83[1] ^ auVar75[1],
                                                                      auVar83[0] ^ auVar75[0])))))))
  ;
  auVar84[8] = auVar83[8] ^ auVar75[8];
  auVar84[9] = auVar83[9] ^ auVar75[9];
  auVar84[10] = auVar83[10] ^ auVar75[10];
  auVar84[0xb] = auVar83[0xb] ^ auVar75[0xb];
  auVar84[0xc] = auVar83[0xc] ^ auVar75[0xc];
  auVar84[0xd] = auVar83[0xd] ^ auVar75[0xd];
  auVar84[0xe] = auVar83[0xe] ^ auVar75[0xe];
  auVar84[0xf] = auVar83[0xf] ^ auVar75[0xf];
  auVar71 = NEON_ext(auVar132,auVar132,8,1);
  uVar63 = auVar84._0_8_ ^ uVar6;
  uVar66 = auVar84._8_8_ ^ uVar7;
  if (lVar62 < 0x31) {
    auVar114 = ZEXT816(0);
    auVar118 = ZEXT816(0);
    auVar116 = ZEXT816(0);
    puVar60 = param_3;
    auVar84 = auVar81;
    auVar80 = auVar88;
    uVar64 = uVar8 - 1;
    if (0x20 < lVar62) goto LAB_1002c635c;
    uVar64 = uVar8 - 2;
    puVar61 = param_3;
    auVar123 = auVar116;
    auVar127 = auVar114;
    auVar129 = auVar118;
    if (lVar62 < 0x11) {
      uVar64 = uVar8 - 3;
      goto LAB_1002c63f0;
    }
  }
  else {
    auVar84 = NEON_rev64(auVar83,1);
    auVar83 = *pauVar58;
    pauVar58 = pauVar57 + 2;
    puVar60 = param_3 + 2;
    *param_3 = uVar63;
    param_3[1] = uVar66;
    bVar96 = auVar84[0] ^ auVar71[0];
    bVar104 = auVar84[1] ^ auVar71[1];
    bVar105 = auVar84[2] ^ auVar71[2];
    bVar106 = auVar84[3] ^ auVar71[3];
    bVar107 = auVar84[4] ^ auVar71[4];
    bVar108 = auVar84[5] ^ auVar71[5];
    bVar109 = auVar84[6] ^ auVar71[6];
    bVar110 = auVar84[7] ^ auVar71[7];
    auVar82._0_8_ =
         CONCAT17(bVar110,CONCAT16(bVar109,CONCAT15(bVar108,CONCAT14(bVar107,CONCAT13(bVar106,
                                                  CONCAT12(bVar105,CONCAT11(bVar104,bVar96)))))));
    auVar82[8] = auVar84[8] ^ auVar71[8];
    auVar82[9] = auVar84[9] ^ auVar71[9];
    auVar82[10] = auVar84[10] ^ auVar71[10];
    auVar82[0xb] = auVar84[0xb] ^ auVar71[0xb];
    auVar82[0xc] = auVar84[0xc] ^ auVar71[0xc];
    auVar82[0xd] = auVar84[0xd] ^ auVar71[0xd];
    auVar82[0xe] = auVar84[0xe] ^ auVar71[0xe];
    auVar82[0xf] = auVar84[0xf] ^ auVar71[0xf];
    auVar76._0_8_ =
         CONCAT17(auVar83[7] ^ auVar81[7],
                  CONCAT16(auVar83[6] ^ auVar81[6],
                           CONCAT15(auVar83[5] ^ auVar81[5],
                                    CONCAT14(auVar83[4] ^ auVar81[4],
                                             CONCAT13(auVar83[3] ^ auVar81[3],
                                                      CONCAT12(auVar83[2] ^ auVar81[2],
                                                               CONCAT11(auVar83[1] ^ auVar81[1],
                                                                        auVar83[0] ^ auVar81[0])))))
                          ));
    auVar76[8] = auVar83[8] ^ auVar81[8];
    auVar76[9] = auVar83[9] ^ auVar81[9];
    auVar76[10] = auVar83[10] ^ auVar81[10];
    auVar76[0xb] = auVar83[0xb] ^ auVar81[0xb];
    auVar76[0xc] = auVar83[0xc] ^ auVar81[0xc];
    auVar76[0xd] = auVar83[0xd] ^ auVar81[0xd];
    auVar76[0xe] = auVar83[0xe] ^ auVar81[0xe];
    auVar76[0xf] = auVar83[0xf] ^ auVar81[0xf];
    auVar71 = ZEXT816(0);
    auVar116 = NEON_pmull2(auVar82,auVar155,8);
    auVar114 = NEON_pmull(CONCAT17(auVar82[0xf] ^ bVar110,
                                   CONCAT16(auVar82[0xe] ^ bVar109,
                                            CONCAT15(auVar82[0xd] ^ bVar108,
                                                     CONCAT14(auVar82[0xc] ^ bVar107,
                                                              CONCAT13(auVar82[0xb] ^ bVar106,
                                                                       CONCAT12(auVar82[10] ^
                                                                                bVar105,CONCAT11(
                                                  auVar82[9] ^ bVar104,auVar82[8] ^ bVar96))))))),
                          uVar173,8);
    uVar63 = auVar76._0_8_ ^ uVar6;
    auVar118 = NEON_pmull(auVar82._0_8_,uVar69,8);
    uVar66 = auVar76._8_8_ ^ uVar7;
    auVar84 = auVar88;
    uVar64 = uVar8;
LAB_1002c635c:
    auVar81 = auVar80;
    auVar76 = NEON_rev64(auVar83,1);
    auVar83 = *pauVar58;
    pauVar58 = pauVar58 + 1;
    bVar96 = auVar76[0] ^ auVar71[0];
    bVar104 = auVar76[1] ^ auVar71[1];
    bVar105 = auVar76[2] ^ auVar71[2];
    bVar106 = auVar76[3] ^ auVar71[3];
    bVar107 = auVar76[4] ^ auVar71[4];
    bVar108 = auVar76[5] ^ auVar71[5];
    bVar109 = auVar76[6] ^ auVar71[6];
    bVar110 = auVar76[7] ^ auVar71[7];
    auVar101._0_8_ =
         CONCAT17(bVar110,CONCAT16(bVar109,CONCAT15(bVar108,CONCAT14(bVar107,CONCAT13(bVar106,
                                                  CONCAT12(bVar105,CONCAT11(bVar104,bVar96)))))));
    auVar101[8] = auVar76[8] ^ auVar71[8];
    auVar101[9] = auVar76[9] ^ auVar71[9];
    auVar101[10] = auVar76[10] ^ auVar71[10];
    auVar101[0xb] = auVar76[0xb] ^ auVar71[0xb];
    auVar101[0xc] = auVar76[0xc] ^ auVar71[0xc];
    auVar101[0xd] = auVar76[0xd] ^ auVar71[0xd];
    auVar101[0xe] = auVar76[0xe] ^ auVar71[0xe];
    auVar101[0xf] = auVar76[0xf] ^ auVar71[0xf];
    puVar61 = puVar60 + 2;
    *puVar60 = uVar63;
    puVar60[1] = uVar66;
    auVar136._0_8_ =
         CONCAT17(auVar83[7] ^ auVar84[7],
                  CONCAT16(auVar83[6] ^ auVar84[6],
                           CONCAT15(auVar83[5] ^ auVar84[5],
                                    CONCAT14(auVar83[4] ^ auVar84[4],
                                             CONCAT13(auVar83[3] ^ auVar84[3],
                                                      CONCAT12(auVar83[2] ^ auVar84[2],
                                                               CONCAT11(auVar83[1] ^ auVar84[1],
                                                                        auVar83[0] ^ auVar84[0])))))
                          ));
    auVar136[8] = auVar83[8] ^ auVar84[8];
    auVar136[9] = auVar83[9] ^ auVar84[9];
    auVar136[10] = auVar83[10] ^ auVar84[10];
    auVar136[0xb] = auVar83[0xb] ^ auVar84[0xb];
    auVar136[0xc] = auVar83[0xc] ^ auVar84[0xc];
    auVar136[0xd] = auVar83[0xd] ^ auVar84[0xd];
    auVar136[0xe] = auVar83[0xe] ^ auVar84[0xe];
    auVar136[0xf] = auVar83[0xf] ^ auVar84[0xf];
    auVar71 = NEON_pmull(auVar101._0_8_,uVar67,8);
    auVar84 = NEON_pmull2(auVar101,auVar154,8);
    auVar129[0] = auVar118[0] ^ auVar71[0];
    auVar129[1] = auVar118[1] ^ auVar71[1];
    auVar129[2] = auVar118[2] ^ auVar71[2];
    auVar129[3] = auVar118[3] ^ auVar71[3];
    auVar129[4] = auVar118[4] ^ auVar71[4];
    auVar129[5] = auVar118[5] ^ auVar71[5];
    auVar129[6] = auVar118[6] ^ auVar71[6];
    auVar129[7] = auVar118[7] ^ auVar71[7];
    auVar129[8] = auVar118[8] ^ auVar71[8];
    auVar129[9] = auVar118[9] ^ auVar71[9];
    auVar129[10] = auVar118[10] ^ auVar71[10];
    auVar129[0xb] = auVar118[0xb] ^ auVar71[0xb];
    auVar129[0xc] = auVar118[0xc] ^ auVar71[0xc];
    auVar129[0xd] = auVar118[0xd] ^ auVar71[0xd];
    auVar129[0xe] = auVar118[0xe] ^ auVar71[0xe];
    auVar129[0xf] = auVar118[0xf] ^ auVar71[0xf];
    auVar71 = ZEXT816(0);
    auVar76 = NEON_pmull(CONCAT17(auVar101[0xf] ^ bVar110,
                                  CONCAT16(auVar101[0xe] ^ bVar109,
                                           CONCAT15(auVar101[0xd] ^ bVar108,
                                                    CONCAT14(auVar101[0xc] ^ bVar107,
                                                             CONCAT13(auVar101[0xb] ^ bVar106,
                                                                      CONCAT12(auVar101[10] ^
                                                                               bVar105,CONCAT11(
                                                  auVar101[9] ^ bVar104,auVar101[8] ^ bVar96))))))),
                         uVar172,8);
    auVar123[0] = auVar116[0] ^ auVar84[0];
    auVar123[1] = auVar116[1] ^ auVar84[1];
    auVar123[2] = auVar116[2] ^ auVar84[2];
    auVar123[3] = auVar116[3] ^ auVar84[3];
    auVar123[4] = auVar116[4] ^ auVar84[4];
    auVar123[5] = auVar116[5] ^ auVar84[5];
    auVar123[6] = auVar116[6] ^ auVar84[6];
    auVar123[7] = auVar116[7] ^ auVar84[7];
    auVar123[8] = auVar116[8] ^ auVar84[8];
    auVar123[9] = auVar116[9] ^ auVar84[9];
    auVar123[10] = auVar116[10] ^ auVar84[10];
    auVar123[0xb] = auVar116[0xb] ^ auVar84[0xb];
    auVar123[0xc] = auVar116[0xc] ^ auVar84[0xc];
    auVar123[0xd] = auVar116[0xd] ^ auVar84[0xd];
    auVar123[0xe] = auVar116[0xe] ^ auVar84[0xe];
    auVar123[0xf] = auVar116[0xf] ^ auVar84[0xf];
    uVar63 = auVar136._0_8_ ^ uVar6;
    auVar127[0] = auVar114[0] ^ auVar76[0];
    auVar127[1] = auVar114[1] ^ auVar76[1];
    auVar127[2] = auVar114[2] ^ auVar76[2];
    auVar127[3] = auVar114[3] ^ auVar76[3];
    auVar127[4] = auVar114[4] ^ auVar76[4];
    auVar127[5] = auVar114[5] ^ auVar76[5];
    auVar127[6] = auVar114[6] ^ auVar76[6];
    auVar127[7] = auVar114[7] ^ auVar76[7];
    auVar127[8] = auVar114[8] ^ auVar76[8];
    auVar127[9] = auVar114[9] ^ auVar76[9];
    auVar127[10] = auVar114[10] ^ auVar76[10];
    auVar127[0xb] = auVar114[0xb] ^ auVar76[0xb];
    auVar127[0xc] = auVar114[0xc] ^ auVar76[0xc];
    auVar127[0xd] = auVar114[0xd] ^ auVar76[0xd];
    auVar127[0xe] = auVar114[0xe] ^ auVar76[0xe];
    auVar127[0xf] = auVar114[0xf] ^ auVar76[0xf];
    uVar66 = auVar136._8_8_ ^ uVar7;
  }
  param_3 = puVar61 + 2;
  *puVar61 = uVar63;
  puVar61[1] = uVar66;
  auVar84 = NEON_rev64(auVar83,1);
  auVar83 = *pauVar58;
  bVar96 = auVar84[0] ^ auVar71[0];
  bVar104 = auVar84[1] ^ auVar71[1];
  bVar105 = auVar84[2] ^ auVar71[2];
  bVar106 = auVar84[3] ^ auVar71[3];
  bVar107 = auVar84[4] ^ auVar71[4];
  bVar108 = auVar84[5] ^ auVar71[5];
  bVar109 = auVar84[6] ^ auVar71[6];
  bVar110 = auVar84[7] ^ auVar71[7];
  auVar102._0_8_ =
       CONCAT17(bVar110,CONCAT16(bVar109,CONCAT15(bVar108,CONCAT14(bVar107,CONCAT13(bVar106,CONCAT12
                                                  (bVar105,CONCAT11(bVar104,bVar96)))))));
  auVar102[8] = auVar84[8] ^ auVar71[8];
  auVar102[9] = auVar84[9] ^ auVar71[9];
  auVar102[10] = auVar84[10] ^ auVar71[10];
  auVar102[0xb] = auVar84[0xb] ^ auVar71[0xb];
  auVar102[0xc] = auVar84[0xc] ^ auVar71[0xc];
  auVar102[0xd] = auVar84[0xd] ^ auVar71[0xd];
  auVar102[0xe] = auVar84[0xe] ^ auVar71[0xe];
  auVar102[0xf] = auVar84[0xf] ^ auVar71[0xf];
  auVar71 = ZEXT816(0);
  auVar77._0_8_ =
       CONCAT17(auVar83[7] ^ auVar81[7],
                CONCAT16(auVar83[6] ^ auVar81[6],
                         CONCAT15(auVar83[5] ^ auVar81[5],
                                  CONCAT14(auVar83[4] ^ auVar81[4],
                                           CONCAT13(auVar83[3] ^ auVar81[3],
                                                    CONCAT12(auVar83[2] ^ auVar81[2],
                                                             CONCAT11(auVar83[1] ^ auVar81[1],
                                                                      auVar83[0] ^ auVar81[0])))))))
  ;
  auVar77[8] = auVar83[8] ^ auVar81[8];
  auVar77[9] = auVar83[9] ^ auVar81[9];
  auVar77[10] = auVar83[10] ^ auVar81[10];
  auVar77[0xb] = auVar83[0xb] ^ auVar81[0xb];
  auVar77[0xc] = auVar83[0xc] ^ auVar81[0xc];
  auVar77[0xd] = auVar83[0xd] ^ auVar81[0xd];
  auVar77[0xe] = auVar83[0xe] ^ auVar81[0xe];
  auVar77[0xf] = auVar83[0xf] ^ auVar81[0xf];
  auVar84 = NEON_pmull2(auVar102,auVar153,8);
  auVar174._0_8_ =
       CONCAT17(auVar102[0xf] ^ bVar110,
                CONCAT16(auVar102[0xe] ^ bVar109,
                         CONCAT15(auVar102[0xd] ^ bVar108,
                                  CONCAT14(auVar102[0xc] ^ bVar107,
                                           CONCAT13(auVar102[0xb] ^ bVar106,
                                                    CONCAT12(auVar102[10] ^ bVar105,
                                                             CONCAT11(auVar102[9] ^ bVar104,
                                                                      auVar102[8] ^ bVar96)))))));
  auVar76 = NEON_pmull(auVar102._0_8_,uVar70,8);
  auVar174._8_8_ = auVar174._0_8_;
  auVar11[1] = bVar157;
  auVar11[0] = bVar156;
  auVar11[2] = bVar158;
  auVar11[3] = bVar159;
  auVar11[4] = bVar160;
  auVar11[5] = bVar161;
  auVar11[6] = bVar162;
  auVar11[7] = bVar163;
  auVar11[8] = bVar164;
  auVar11[9] = bVar165;
  auVar11[10] = bVar166;
  auVar11[0xb] = bVar167;
  auVar11[0xc] = bVar168;
  auVar11[0xd] = bVar169;
  auVar11[0xe] = bVar170;
  auVar11[0xf] = bVar171;
  auVar82 = NEON_pmull2(auVar174,auVar11,8);
  uVar63 = auVar77._0_8_ ^ uVar6;
  auVar118[0] = auVar129[0] ^ auVar76[0];
  auVar118[1] = auVar129[1] ^ auVar76[1];
  auVar118[2] = auVar129[2] ^ auVar76[2];
  auVar118[3] = auVar129[3] ^ auVar76[3];
  auVar118[4] = auVar129[4] ^ auVar76[4];
  auVar118[5] = auVar129[5] ^ auVar76[5];
  auVar118[6] = auVar129[6] ^ auVar76[6];
  auVar118[7] = auVar129[7] ^ auVar76[7];
  auVar118[8] = auVar129[8] ^ auVar76[8];
  auVar118[9] = auVar129[9] ^ auVar76[9];
  auVar118[10] = auVar129[10] ^ auVar76[10];
  auVar118[0xb] = auVar129[0xb] ^ auVar76[0xb];
  auVar118[0xc] = auVar129[0xc] ^ auVar76[0xc];
  auVar118[0xd] = auVar129[0xd] ^ auVar76[0xd];
  auVar118[0xe] = auVar129[0xe] ^ auVar76[0xe];
  auVar118[0xf] = auVar129[0xf] ^ auVar76[0xf];
  auVar116[0] = auVar123[0] ^ auVar84[0];
  auVar116[1] = auVar123[1] ^ auVar84[1];
  auVar116[2] = auVar123[2] ^ auVar84[2];
  auVar116[3] = auVar123[3] ^ auVar84[3];
  auVar116[4] = auVar123[4] ^ auVar84[4];
  auVar116[5] = auVar123[5] ^ auVar84[5];
  auVar116[6] = auVar123[6] ^ auVar84[6];
  auVar116[7] = auVar123[7] ^ auVar84[7];
  auVar116[8] = auVar123[8] ^ auVar84[8];
  auVar116[9] = auVar123[9] ^ auVar84[9];
  auVar116[10] = auVar123[10] ^ auVar84[10];
  auVar116[0xb] = auVar123[0xb] ^ auVar84[0xb];
  auVar116[0xc] = auVar123[0xc] ^ auVar84[0xc];
  auVar116[0xd] = auVar123[0xd] ^ auVar84[0xd];
  auVar116[0xe] = auVar123[0xe] ^ auVar84[0xe];
  auVar116[0xf] = auVar123[0xf] ^ auVar84[0xf];
  auVar114[0] = auVar127[0] ^ auVar82[0];
  auVar114[1] = auVar127[1] ^ auVar82[1];
  auVar114[2] = auVar127[2] ^ auVar82[2];
  auVar114[3] = auVar127[3] ^ auVar82[3];
  auVar114[4] = auVar127[4] ^ auVar82[4];
  auVar114[5] = auVar127[5] ^ auVar82[5];
  auVar114[6] = auVar127[6] ^ auVar82[6];
  auVar114[7] = auVar127[7] ^ auVar82[7];
  auVar114[8] = auVar127[8] ^ auVar82[8];
  auVar114[9] = auVar127[9] ^ auVar82[9];
  auVar114[10] = auVar127[10] ^ auVar82[10];
  auVar114[0xb] = auVar127[0xb] ^ auVar82[0xb];
  auVar114[0xc] = auVar127[0xc] ^ auVar82[0xc];
  auVar114[0xd] = auVar127[0xd] ^ auVar82[0xd];
  auVar114[0xe] = auVar127[0xe] ^ auVar82[0xe];
  auVar114[0xf] = auVar127[0xf] ^ auVar82[0xf];
  uVar66 = auVar77._8_8_ ^ uVar7;
LAB_1002c63f0:
  uVar59 = -((param_2 & 0x7f) - 0x80);
  uVar65 = 0xffffffffffffffff >> (uVar59 & 0x3f);
  uVar6 = uVar65;
  uVar7 = 0xffffffffffffffff;
  if (0x3f < (uVar59 & 0x7f)) {
    uVar6 = 0;
    uVar7 = uVar65;
  }
  uVar64 = (uVar64 & 0xff00ff00) >> 8 | (uVar64 & 0xff00ff) << 8;
  auVar115[0] = auVar83[0] & (byte)uVar7;
  auVar115[1] = auVar83[1] & (byte)(uVar7 >> 8);
  auVar115[2] = auVar83[2] & (byte)(uVar7 >> 0x10);
  auVar115[3] = auVar83[3] & (byte)(uVar7 >> 0x18);
  auVar115[4] = auVar83[4] & (byte)(uVar7 >> 0x20);
  auVar115[5] = auVar83[5] & (byte)(uVar7 >> 0x28);
  auVar115[6] = auVar83[6] & (byte)(uVar7 >> 0x30);
  auVar115[7] = auVar83[7] & (byte)(uVar7 >> 0x38);
  auVar115[8] = auVar83[8] & (byte)uVar6;
  auVar115[9] = auVar83[9] & (byte)(uVar6 >> 8);
  auVar115[10] = auVar83[10] & (byte)(uVar6 >> 0x10);
  auVar115[0xb] = auVar83[0xb] & (byte)(uVar6 >> 0x18);
  auVar115[0xc] = auVar83[0xc] & (byte)(uVar6 >> 0x20);
  auVar115[0xd] = auVar83[0xd] & (byte)(uVar6 >> 0x28);
  auVar115[0xe] = auVar83[0xe] & (byte)(uVar6 >> 0x30);
  auVar115[0xf] = auVar83[0xf] & (byte)(uVar6 >> 0x38);
  auVar83 = NEON_rev64(auVar115,1);
  bVar164 = auVar83[0] ^ auVar71[0];
  bVar165 = auVar83[1] ^ auVar71[1];
  bVar166 = auVar83[2] ^ auVar71[2];
  bVar167 = auVar83[3] ^ auVar71[3];
  bVar168 = auVar83[4] ^ auVar71[4];
  bVar169 = auVar83[5] ^ auVar71[5];
  bVar170 = auVar83[6] ^ auVar71[6];
  bVar171 = auVar83[7] ^ auVar71[7];
  auVar103._0_8_ =
       CONCAT17(bVar171,CONCAT16(bVar170,CONCAT15(bVar169,CONCAT14(bVar168,CONCAT13(bVar167,CONCAT12
                                                  (bVar166,CONCAT11(bVar165,bVar164)))))));
  auVar103[8] = auVar83[8] ^ auVar71[8];
  auVar103[9] = auVar83[9] ^ auVar71[9];
  auVar103[10] = auVar83[10] ^ auVar71[10];
  auVar103[0xb] = auVar83[0xb] ^ auVar71[0xb];
  auVar103[0xc] = auVar83[0xc] ^ auVar71[0xc];
  auVar103[0xd] = auVar83[0xd] ^ auVar71[0xd];
  auVar103[0xe] = auVar83[0xe] ^ auVar71[0xe];
  auVar103[0xf] = auVar83[0xf] ^ auVar71[0xf];
  auVar76 = NEON_pmull(auVar103._0_8_,uVar68,8);
  auVar83 = NEON_pmull2(auVar103,auVar152,8);
  auVar84 = NEON_pmull(CONCAT17(auVar103[0xf] ^ bVar171,
                                CONCAT16(auVar103[0xe] ^ bVar170,
                                         CONCAT15(auVar103[0xd] ^ bVar169,
                                                  CONCAT14(auVar103[0xc] ^ bVar168,
                                                           CONCAT13(auVar103[0xb] ^ bVar167,
                                                                    CONCAT12(auVar103[10] ^ bVar166,
                                                                             CONCAT11(auVar103[9] ^
                                                                                      bVar165,
                                                  auVar103[8] ^ bVar164))))))),
                       CONCAT17(bVar163,CONCAT16(bVar162,CONCAT15(bVar161,CONCAT14(bVar160,CONCAT13(
                                                  bVar159,CONCAT12(bVar158,CONCAT11(bVar157,bVar156)
                                                                  )))))),8);
  bVar156 = auVar116[0] ^ auVar83[0];
  bVar157 = auVar116[1] ^ auVar83[1];
  bVar158 = auVar116[2] ^ auVar83[2];
  bVar159 = auVar116[3] ^ auVar83[3];
  bVar160 = auVar116[4] ^ auVar83[4];
  bVar161 = auVar116[5] ^ auVar83[5];
  bVar162 = auVar116[6] ^ auVar83[6];
  bVar163 = auVar116[7] ^ auVar83[7];
  auVar71._0_8_ =
       CONCAT17(bVar163,CONCAT16(bVar162,CONCAT15(bVar161,CONCAT14(bVar160,CONCAT13(bVar159,CONCAT12
                                                  (bVar158,CONCAT11(bVar157,bVar156)))))));
  auVar71[8] = auVar116[8] ^ auVar83[8];
  auVar71[9] = auVar116[9] ^ auVar83[9];
  auVar71[10] = auVar116[10] ^ auVar83[10];
  auVar71[0xb] = auVar116[0xb] ^ auVar83[0xb];
  auVar71[0xc] = auVar116[0xc] ^ auVar83[0xc];
  auVar71[0xd] = auVar116[0xd] ^ auVar83[0xd];
  auVar71[0xe] = auVar116[0xe] ^ auVar83[0xe];
  auVar71[0xf] = auVar116[0xf] ^ auVar83[0xf];
  bVar164 = auVar118[0] ^ auVar76[0];
  bVar165 = auVar118[1] ^ auVar76[1];
  bVar166 = auVar118[2] ^ auVar76[2];
  bVar167 = auVar118[3] ^ auVar76[3];
  bVar168 = auVar118[4] ^ auVar76[4];
  bVar169 = auVar118[5] ^ auVar76[5];
  bVar170 = auVar118[6] ^ auVar76[6];
  bVar171 = auVar118[7] ^ auVar76[7];
  bVar96 = auVar118[8] ^ auVar76[8];
  bVar104 = auVar118[9] ^ auVar76[9];
  bVar105 = auVar118[10] ^ auVar76[10];
  bVar106 = auVar118[0xb] ^ auVar76[0xb];
  bVar107 = auVar118[0xc] ^ auVar76[0xc];
  bVar108 = auVar118[0xd] ^ auVar76[0xd];
  bVar109 = auVar118[0xe] ^ auVar76[0xe];
  bVar110 = auVar118[0xf] ^ auVar76[0xf];
  uVar120 = NEON_shl(0xc2c2c2c2c2c2c2c2,0x38);
  auVar83 = NEON_pmull(auVar71._0_8_,uVar120,8);
  auVar76 = NEON_ext(auVar71,auVar71,8,1);
  auVar130._0_8_ =
       CONCAT17(auVar114[7] ^ auVar84[7] ^ bVar171 ^ bVar163 ^ auVar83[7] ^ auVar76[7],
                CONCAT16(auVar114[6] ^ auVar84[6] ^ bVar170 ^ bVar162 ^ auVar83[6] ^ auVar76[6],
                         CONCAT15(auVar114[5] ^ auVar84[5] ^ bVar169 ^ bVar161 ^ auVar83[5] ^
                                  auVar76[5],
                                  CONCAT14(auVar114[4] ^ auVar84[4] ^ bVar168 ^ bVar160 ^ auVar83[4]
                                           ^ auVar76[4],
                                           CONCAT13(auVar114[3] ^ auVar84[3] ^ bVar167 ^ bVar159 ^
                                                    auVar83[3] ^ auVar76[3],
                                                    CONCAT12(auVar114[2] ^ auVar84[2] ^
                                                             bVar166 ^ bVar158 ^ auVar83[2] ^
                                                             auVar76[2],
                                                             CONCAT11(auVar114[1] ^ auVar84[1] ^
                                                                      bVar165 ^ bVar157 ^ auVar83[1]
                                                                      ^ auVar76[1],
                                                                      auVar114[0] ^ auVar84[0] ^
                                                                      bVar164 ^ bVar156 ^ auVar83[0]
                                                                      ^ auVar76[0])))))));
  auVar130[8] = auVar114[8] ^ auVar84[8] ^ bVar96 ^ auVar71[8] ^ auVar83[8] ^ auVar76[8];
  auVar130[9] = auVar114[9] ^ auVar84[9] ^ bVar104 ^ auVar71[9] ^ auVar83[9] ^ auVar76[9];
  auVar130[10] = auVar114[10] ^ auVar84[10] ^ bVar105 ^ auVar71[10] ^ auVar83[10] ^ auVar76[10];
  auVar130[0xb] =
       auVar114[0xb] ^ auVar84[0xb] ^ bVar106 ^ auVar71[0xb] ^ auVar83[0xb] ^ auVar76[0xb];
  auVar130[0xc] =
       auVar114[0xc] ^ auVar84[0xc] ^ bVar107 ^ auVar71[0xc] ^ auVar83[0xc] ^ auVar76[0xc];
  auVar130[0xd] =
       auVar114[0xd] ^ auVar84[0xd] ^ bVar108 ^ auVar71[0xd] ^ auVar83[0xd] ^ auVar76[0xd];
  auVar130[0xe] =
       auVar114[0xe] ^ auVar84[0xe] ^ bVar109 ^ auVar71[0xe] ^ auVar83[0xe] ^ auVar76[0xe];
  auVar130[0xf] =
       auVar114[0xf] ^ auVar84[0xf] ^ bVar110 ^ auVar71[0xf] ^ auVar83[0xf] ^ auVar76[0xf];
  auVar83 = NEON_pmull(auVar130._0_8_,uVar120,8);
  auVar84 = NEON_ext(auVar130,auVar130,8,1);
  *param_3 = uVar63 & uVar7 | *param_3 & (uVar7 ^ 0xffffffffffffffff);
  param_3[1] = uVar66 & uVar6 | param_3[1] & (uVar6 ^ 0xffffffffffffffff);
  *(uint *)(*param_5 + 0xc) = uVar64 >> 0x10 | uVar64 << 0x10;
  auVar72[0] = bVar164 ^ auVar83[0] ^ auVar84[0];
  auVar72[1] = bVar165 ^ auVar83[1] ^ auVar84[1];
  auVar72[2] = bVar166 ^ auVar83[2] ^ auVar84[2];
  auVar72[3] = bVar167 ^ auVar83[3] ^ auVar84[3];
  auVar72[4] = bVar168 ^ auVar83[4] ^ auVar84[4];
  auVar72[5] = bVar169 ^ auVar83[5] ^ auVar84[5];
  auVar72[6] = bVar170 ^ auVar83[6] ^ auVar84[6];
  auVar72[7] = bVar171 ^ auVar83[7] ^ auVar84[7];
  auVar72[8] = bVar96 ^ auVar83[8] ^ auVar84[8];
  auVar72[9] = bVar104 ^ auVar83[9] ^ auVar84[9];
  auVar72[10] = bVar105 ^ auVar83[10] ^ auVar84[10];
  auVar72[0xb] = bVar106 ^ auVar83[0xb] ^ auVar84[0xb];
  auVar72[0xc] = bVar107 ^ auVar83[0xc] ^ auVar84[0xc];
  auVar72[0xd] = bVar108 ^ auVar83[0xd] ^ auVar84[0xd];
  auVar72[0xe] = bVar109 ^ auVar83[0xe] ^ auVar84[0xe];
  auVar72[0xf] = bVar110 ^ auVar83[0xf] ^ auVar84[0xf];
  auVar83 = NEON_ext(auVar72,auVar72,8,1);
  auVar83 = NEON_rev64(auVar83,1);
  (*param_4)[0] = auVar83[0];
  (*param_4)[1] = auVar83[1];
  (*param_4)[2] = auVar83[2];
  (*param_4)[3] = auVar83[3];
  (*param_4)[4] = auVar83[4];
  (*param_4)[5] = auVar83[5];
  (*param_4)[6] = auVar83[6];
  (*param_4)[7] = auVar83[7];
  (*param_4)[8] = auVar83[8];
  (*param_4)[9] = auVar83[9];
  (*param_4)[10] = auVar83[10];
  (*param_4)[0xb] = auVar83[0xb];
  (*param_4)[0xc] = auVar83[0xc];
  (*param_4)[0xd] = auVar83[0xd];
  (*param_4)[0xe] = auVar83[0xe];
  (*param_4)[0xf] = auVar83[0xf];
  return param_2 >> 3;
}

