// rea decompile_all
// name: FUN_1002c4db0
// address: 0x1002c4db0
// body: available
// range: 0x1002c4db0-0x1002c5933 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002c4db0(ulong *param_1,ulong param_2,undefined1 (*param_3) [16],
                   undefined1 (*param_4) [16],undefined1 (*param_5) [16],unkbyte9 *param_6,
                   undefined1 (*param_7) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  unkbyte9 Var10;
  unkbyte9 Var11;
  unkbyte9 Var12;
  unkbyte9 Var13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  unkbyte9 Var18;
  unkbyte9 Var19;
  unkbyte9 Var20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  unkbyte9 Var23;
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
  undefined1 auVar57 [16];
  ulong *puVar58;
  ulong *puVar59;
  ulong *puVar60;
  undefined1 (*pauVar61) [16];
  long lVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  ulong uVar67;
  uint uVar68;
  ulong uVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  ulong uVar74;
  ulong uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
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
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  byte bVar101;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined8 uVar122;
  undefined8 uVar123;
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  byte bVar138;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  byte bVar154;
  byte bVar155;
  byte bVar156;
  byte bVar157;
  byte bVar158;
  byte bVar159;
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  byte bVar160;
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  byte bVar165;
  byte bVar166;
  byte bVar167;
  byte bVar168;
  byte bVar169;
  byte bVar170;
  byte bVar171;
  byte bVar172;
  byte bVar173;
  byte bVar174;
  byte bVar175;
  byte bVar176;
  byte bVar177;
  byte bVar178;
  byte bVar179;
  byte bVar180;
  undefined8 uVar181;
  undefined8 uVar182;
  undefined1 uVar183;
  undefined1 uVar184;
  undefined1 uVar185;
  undefined1 uVar186;
  undefined1 uVar187;
  undefined1 uVar188;
  undefined1 uVar189;
  undefined1 auVar190 [16];
  
  uVar69 = (ulong)*(uint *)(param_6 + 0xf);
  puVar58 = (ulong *)(param_6 + uVar69);
  uVar64 = *puVar58;
  uVar66 = puVar58[1];
  auVar190 = *(undefined1 (*) [16])(puVar58 + -2);
  uVar123 = *(undefined8 *)*param_5;
  uVar76 = *(undefined8 *)((long)param_6 + 8);
  uVar183 = (undefined1)((ulong)uVar76 >> 8);
  uVar184 = (undefined1)((ulong)uVar76 >> 0x10);
  uVar185 = (undefined1)((ulong)uVar76 >> 0x18);
  uVar186 = (undefined1)((ulong)uVar76 >> 0x20);
  uVar187 = (undefined1)((ulong)uVar76 >> 0x28);
  uVar188 = (undefined1)((ulong)uVar76 >> 0x30);
  uVar189 = (undefined1)((ulong)uVar76 >> 0x38);
  Var23 = *param_6;
  Var20 = *param_6;
  Var19 = *param_6;
  Var18 = *param_6;
  Var13 = *param_6;
  Var12 = *param_6;
  Var11 = *param_6;
  Var10 = *param_6;
  pauVar61 = (undefined1 (*) [16])(param_6 + 7);
  auVar40 = *pauVar61;
  auVar36 = *pauVar61;
  auVar35 = *pauVar61;
  auVar34 = *pauVar61;
  auVar133 = *pauVar61;
  auVar136 = *pauVar61;
  auVar131 = *pauVar61;
  auVar116 = *pauVar61;
  lVar62 = ((param_2 >> 3) - 1 & 0xffffffffffffffc0) + (long)param_1;
  uVar67 = *(ulong *)(*param_5 + 8) & 0xffffffff;
  uVar68 = (uint)(*(ulong *)(*param_5 + 8) >> 0x20);
  uVar68 = (uVar68 & 0xff00ff00) >> 8 | (uVar68 & 0xff00ff) << 8;
  uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
  auVar80[9] = uVar183;
  auVar80._0_9_ = *param_6;
  auVar80[10] = uVar184;
  auVar80[0xb] = uVar185;
  auVar80[0xc] = uVar186;
  auVar80[0xd] = uVar187;
  auVar80[0xe] = uVar188;
  auVar80[0xf] = uVar189;
  auVar80 = NEON_aese(*param_5,auVar80);
  auVar81 = NEON_aesmc(auVar80,auVar80);
  uVar6 = (uVar68 + 1 & 0xff00ff00) >> 8 | (uVar68 + 1 & 0xff00ff) << 8;
  pauVar1 = (undefined1 (*) [16])(param_6 + 1);
  auVar25 = *pauVar1;
  auVar24 = *pauVar1;
  auVar22 = *pauVar1;
  auVar21 = *pauVar1;
  auVar143 = *pauVar1;
  auVar104 = *pauVar1;
  auVar97 = *pauVar1;
  auVar90 = *pauVar1;
  auVar114._8_8_ = uVar67 | (ulong)(uVar6 >> 0x10 | uVar6 << 0x10) << 0x20;
  auVar114._0_8_ = uVar123;
  uVar6 = (uVar68 + 2 & 0xff00ff00) >> 8 | (uVar68 + 2 & 0xff00ff) << 8;
  auVar80 = *(undefined1 (*) [16])(param_6 + 2);
  auVar119._8_8_ = uVar67 | (ulong)(uVar6 >> 0x10 | uVar6 << 0x10) << 0x20;
  auVar119._0_8_ = uVar123;
  uVar6 = (uVar68 + 3 & 0xff00ff00) >> 8 | (uVar68 + 3 & 0xff00ff) << 8;
  auVar81 = NEON_aese(auVar81,*pauVar1);
  auVar82 = NEON_aesmc(auVar81,auVar81);
  auVar98._8_8_ = uVar67 | (ulong)(uVar6 >> 0x10 | uVar6 << 0x10) << 0x20;
  auVar98._0_8_ = uVar123;
  auVar81[9] = uVar183;
  auVar81._0_9_ = *param_6;
  auVar81[10] = uVar184;
  auVar81[0xb] = uVar185;
  auVar81[0xc] = uVar186;
  auVar81[0xd] = uVar187;
  auVar81[0xe] = uVar188;
  auVar81[0xf] = uVar189;
  auVar81 = NEON_aese(auVar114,auVar81);
  auVar86 = NEON_aesmc(auVar81,auVar81);
  auVar81 = *(undefined1 (*) [16])(param_6 + 3);
  auVar82 = NEON_aese(auVar82,auVar80);
  auVar83 = NEON_aesmc(auVar82,auVar82);
  pauVar2 = (undefined1 (*) [16])(param_6 + 6);
  auVar33 = *pauVar2;
  auVar32 = *pauVar2;
  auVar31 = *pauVar2;
  auVar30 = *pauVar2;
  auVar144 = *pauVar2;
  auVar132 = *pauVar2;
  auVar128 = *pauVar2;
  auVar115 = *pauVar2;
  auVar82[9] = uVar183;
  auVar82._0_9_ = *param_6;
  auVar82[10] = uVar184;
  auVar82[0xb] = uVar185;
  auVar82[0xc] = uVar186;
  auVar82[0xd] = uVar187;
  auVar82[0xe] = uVar188;
  auVar82[0xf] = uVar189;
  auVar82 = NEON_aese(auVar119,auVar82);
  auVar91 = NEON_aesmc(auVar82,auVar82);
  pauVar3 = (undefined1 (*) [16])(param_6 + 5);
  auVar29 = *pauVar3;
  auVar28 = *pauVar3;
  auVar27 = *pauVar3;
  auVar26 = *pauVar3;
  auVar127 = *pauVar3;
  auVar121 = *pauVar3;
  auVar119 = *pauVar3;
  auVar114 = *pauVar3;
  auVar82 = NEON_aese(auVar86,*pauVar1);
  auVar87 = NEON_aesmc(auVar82,auVar82);
  auVar163 = NEON_ext(param_7[3],param_7[3],8,1);
  auVar86[9] = uVar183;
  auVar86._0_9_ = *param_6;
  auVar86[10] = uVar184;
  auVar86[0xb] = uVar185;
  auVar86[0xc] = uVar186;
  auVar86[0xd] = uVar187;
  auVar86[0xe] = uVar188;
  auVar86[0xf] = uVar189;
  auVar82 = NEON_aese(auVar98,auVar86);
  auVar98 = NEON_aesmc(auVar82,auVar82);
  auVar82 = NEON_aese(auVar91,*pauVar1);
  auVar91 = NEON_aesmc(auVar82,auVar82);
  auVar82 = *(undefined1 (*) [16])(param_6 + 4);
  auVar86 = NEON_aese(auVar87,auVar80);
  auVar86 = NEON_aesmc(auVar86,auVar86);
  auVar162 = NEON_ext(param_7[2],param_7[2],8,1);
  auVar87 = NEON_aese(auVar98,*pauVar1);
  auVar98 = NEON_aesmc(auVar87,auVar87);
  pauVar1 = (undefined1 (*) [16])(param_6 + 0xc);
  auVar57 = *pauVar1;
  auVar56 = *pauVar1;
  auVar55 = *pauVar1;
  auVar54 = *pauVar1;
  auVar17 = *pauVar1;
  auVar16 = *pauVar1;
  auVar15 = *pauVar1;
  auVar14 = *pauVar1;
  auVar87 = NEON_aese(auVar91,auVar80);
  auVar92 = NEON_aesmc(auVar87,auVar87);
  auVar164 = NEON_ext(param_7[5],param_7[5],8,1);
  auVar86 = NEON_aese(auVar86,auVar81);
  auVar88 = NEON_aesmc(auVar86,auVar86);
  pauVar4 = (undefined1 (*) [16])(param_6 + 0xb);
  auVar53 = *pauVar4;
  auVar52 = *pauVar4;
  auVar51 = *pauVar4;
  auVar50 = *pauVar4;
  auVar145 = *pauVar4;
  auVar137 = *pauVar4;
  auVar134 = *pauVar4;
  auVar117 = *pauVar4;
  auVar86 = NEON_aese(auVar98,auVar80);
  auVar99 = NEON_aesmc(auVar86,auVar86);
  pauVar5 = (undefined1 (*) [16])(param_6 + 8);
  auVar41 = *pauVar5;
  auVar39 = *pauVar5;
  auVar38 = *pauVar5;
  auVar37 = *pauVar5;
  auVar98 = *pauVar5;
  auVar91 = *pauVar5;
  auVar87 = *pauVar5;
  auVar86 = *pauVar5;
  auVar92 = NEON_aese(auVar92,auVar81);
  auVar92 = NEON_aesmc(auVar92,auVar92);
  uVar6 = uVar68 + 4;
  auVar83 = NEON_aese(auVar83,auVar81);
  auVar83 = NEON_aesmc(auVar83,auVar83);
  auVar99 = NEON_aese(auVar99,auVar81);
  auVar99 = NEON_aesmc(auVar99,auVar99);
  auVar139 = NEON_ext(*param_4,*param_4,8,1);
  auVar140 = NEON_rev64(auVar139,1);
  auVar92 = NEON_aese(auVar92,auVar82);
  auVar92 = NEON_aesmc(auVar92,auVar92);
  auVar83 = NEON_aese(auVar83,auVar82);
  auVar83 = NEON_aesmc(auVar83,auVar83);
  auVar88 = NEON_aese(auVar88,auVar82);
  auVar88 = NEON_aesmc(auVar88,auVar88);
  auVar99 = NEON_aese(auVar99,auVar82);
  auVar99 = NEON_aesmc(auVar99,auVar99);
  auVar83 = NEON_aese(auVar83,*pauVar3);
  auVar139 = NEON_aesmc(auVar83,auVar83);
  auVar83 = NEON_aese(auVar88,*pauVar3);
  auVar83 = NEON_aesmc(auVar83,auVar83);
  auVar88 = NEON_aese(auVar99,*pauVar3);
  auVar99 = NEON_aesmc(auVar88,auVar88);
  auVar88 = NEON_aese(auVar92,*pauVar3);
  auVar93 = NEON_aesmc(auVar88,auVar88);
  auVar83 = NEON_aese(auVar83,*pauVar2);
  auVar89 = NEON_aesmc(auVar83,auVar83);
  auVar83 = NEON_aese(auVar99,*pauVar2);
  auVar100 = NEON_aesmc(auVar83,auVar83);
  pauVar3 = (undefined1 (*) [16])(param_6 + 9);
  auVar45 = *pauVar3;
  auVar44 = *pauVar3;
  auVar43 = *pauVar3;
  auVar42 = *pauVar3;
  auVar99 = *pauVar3;
  auVar92 = *pauVar3;
  auVar88 = *pauVar3;
  auVar83 = *pauVar3;
  auVar139 = NEON_aese(auVar139,*pauVar2);
  auVar84 = NEON_aesmc(auVar139,auVar139);
  auVar161 = NEON_ext(*param_7,*param_7,8,1);
  auVar139 = NEON_aese(auVar93,*pauVar2);
  auVar94 = NEON_aesmc(auVar139,auVar139);
  pauVar2 = (undefined1 (*) [16])(param_6 + 10);
  auVar49 = *pauVar2;
  auVar48 = *pauVar2;
  auVar47 = *pauVar2;
  auVar46 = *pauVar2;
  auVar105 = *pauVar2;
  auVar85 = *pauVar2;
  auVar93 = *pauVar2;
  auVar139 = *pauVar2;
  auVar89 = NEON_aese(auVar89,*pauVar61);
  auVar89 = NEON_aesmc(auVar89,auVar89);
  uVar76 = auVar163._0_8_;
  uVar78 = auVar164._0_8_;
  auVar84 = NEON_aese(auVar84,*pauVar61);
  auVar84 = NEON_aesmc(auVar84,auVar84);
  auVar94 = NEON_aese(auVar94,*pauVar61);
  auVar94 = NEON_aesmc(auVar94,auVar94);
  auVar100 = NEON_aese(auVar100,*pauVar61);
  auVar100 = NEON_aesmc(auVar100,auVar100);
  auVar89 = NEON_aese(auVar89,*pauVar5);
  auVar89 = NEON_aesmc(auVar89,auVar89);
  auVar94 = NEON_aese(auVar94,*pauVar5);
  auVar94 = NEON_aesmc(auVar94,auVar94);
  auVar100 = NEON_aese(auVar100,*pauVar5);
  auVar100 = NEON_aesmc(auVar100,auVar100);
  auVar84 = NEON_aese(auVar84,*pauVar5);
  auVar84 = NEON_aesmc(auVar84,auVar84);
  if (0xb < uVar69) {
    auVar89 = NEON_aese(auVar89,*pauVar3);
    auVar89 = NEON_aesmc(auVar89,auVar89);
    auVar94 = NEON_aese(auVar94,*pauVar3);
    auVar94 = NEON_aesmc(auVar94,auVar94);
    auVar100 = NEON_aese(auVar100,*pauVar3);
    auVar100 = NEON_aesmc(auVar100,auVar100);
    auVar84 = NEON_aese(auVar84,*pauVar3);
    auVar84 = NEON_aesmc(auVar84,auVar84);
    auVar89 = NEON_aese(auVar89,*pauVar2);
    auVar89 = NEON_aesmc(auVar89,auVar89);
    auVar94 = NEON_aese(auVar94,*pauVar2);
    auVar94 = NEON_aesmc(auVar94,auVar94);
    auVar100 = NEON_aese(auVar100,*pauVar2);
    auVar100 = NEON_aesmc(auVar100,auVar100);
    auVar84 = NEON_aese(auVar84,*pauVar2);
    auVar84 = NEON_aesmc(auVar84,auVar84);
    if (uVar69 != 0xc) {
      auVar89 = NEON_aese(auVar89,*pauVar4);
      auVar89 = NEON_aesmc(auVar89,auVar89);
      auVar94 = NEON_aese(auVar94,*pauVar4);
      auVar94 = NEON_aesmc(auVar94,auVar94);
      auVar84 = NEON_aese(auVar84,*pauVar4);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar100 = NEON_aese(auVar100,*pauVar4);
      auVar100 = NEON_aesmc(auVar100,auVar100);
      auVar89 = NEON_aese(auVar89,*pauVar1);
      auVar89 = NEON_aesmc(auVar89,auVar89);
      auVar94 = NEON_aese(auVar94,*pauVar1);
      auVar94 = NEON_aesmc(auVar94,auVar94);
      auVar84 = NEON_aese(auVar84,*pauVar1);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar100 = NEON_aese(auVar100,*pauVar1);
      auVar100 = NEON_aesmc(auVar100,auVar100);
    }
  }
  uVar181 = CONCAT17(auVar163[0xf] ^ auVar163[7],
                     CONCAT16(auVar163[0xe] ^ auVar163[6],
                              CONCAT15(auVar163[0xd] ^ auVar163[5],
                                       CONCAT14(auVar163[0xc] ^ auVar163[4],
                                                CONCAT13(auVar163[0xb] ^ auVar163[3],
                                                         CONCAT12(auVar163[10] ^ auVar163[2],
                                                                  CONCAT11(auVar163[9] ^ auVar163[1]
                                                                           ,auVar163[8] ^
                                                                            auVar163[0])))))));
  uVar182 = CONCAT17(auVar164[0xf] ^ auVar164[7],
                     CONCAT16(auVar164[0xe] ^ auVar164[6],
                              CONCAT15(auVar164[0xd] ^ auVar164[5],
                                       CONCAT14(auVar164[0xc] ^ auVar164[4],
                                                CONCAT13(auVar164[0xb] ^ auVar164[3],
                                                         CONCAT12(auVar164[10] ^ auVar164[2],
                                                                  CONCAT11(auVar164[9] ^ auVar164[1]
                                                                           ,auVar164[8] ^
                                                                            auVar164[0])))))));
  auVar95 = NEON_aese(auVar94,auVar190);
  uVar77 = auVar161._0_8_;
  uVar79 = auVar162._0_8_;
  auVar94 = NEON_aese(auVar89,auVar190);
  auVar89 = NEON_aese(auVar84,auVar190);
  auVar84 = NEON_aese(auVar100,auVar190);
  bVar165 = auVar161[8] ^ auVar161[0];
  bVar166 = auVar161[9] ^ auVar161[1];
  bVar167 = auVar161[10] ^ auVar161[2];
  bVar168 = auVar161[0xb] ^ auVar161[3];
  bVar169 = auVar161[0xc] ^ auVar161[4];
  bVar170 = auVar161[0xd] ^ auVar161[5];
  bVar171 = auVar161[0xe] ^ auVar161[6];
  bVar172 = auVar161[0xf] ^ auVar161[7];
  bVar173 = auVar162[8] ^ auVar162[0];
  bVar174 = auVar162[9] ^ auVar162[1];
  bVar175 = auVar162[10] ^ auVar162[2];
  bVar176 = auVar162[0xb] ^ auVar162[3];
  bVar177 = auVar162[0xc] ^ auVar162[4];
  bVar178 = auVar162[0xd] ^ auVar162[5];
  bVar179 = auVar162[0xe] ^ auVar162[6];
  bVar180 = auVar162[0xf] ^ auVar162[7];
  puVar58 = param_1;
  if ((long)param_1 < lVar62) {
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    uVar7 = uVar6 >> 0x10 | uVar6 << 0x10;
    uVar70 = param_1[2] ^ uVar64;
    uVar71 = param_1[3] ^ uVar66;
    uVar63 = *param_1 ^ uVar64;
    uVar65 = param_1[1] ^ uVar66;
    uVar75 = param_1[7] ^ uVar66;
    uVar74 = param_1[6] ^ uVar64;
    uVar72 = param_1[4] ^ uVar64;
    uVar73 = param_1[5] ^ uVar66;
    auVar100[0] = (byte)uVar63 ^ auVar89[0];
    auVar100[1] = (byte)(uVar63 >> 8) ^ auVar89[1];
    auVar100[2] = (byte)(uVar63 >> 0x10) ^ auVar89[2];
    auVar100[3] = (byte)(uVar63 >> 0x18) ^ auVar89[3];
    auVar100[4] = (byte)(uVar63 >> 0x20) ^ auVar89[4];
    auVar100[5] = (byte)(uVar63 >> 0x28) ^ auVar89[5];
    auVar100[6] = (byte)(uVar63 >> 0x30) ^ auVar89[6];
    auVar100[7] = (byte)(uVar63 >> 0x38) ^ auVar89[7];
    auVar100[8] = (byte)uVar65 ^ auVar89[8];
    auVar100[9] = (byte)(uVar65 >> 8) ^ auVar89[9];
    auVar100[10] = (byte)(uVar65 >> 0x10) ^ auVar89[10];
    auVar100[0xb] = (byte)(uVar65 >> 0x18) ^ auVar89[0xb];
    auVar100[0xc] = (byte)(uVar65 >> 0x20) ^ auVar89[0xc];
    auVar100[0xd] = (byte)(uVar65 >> 0x28) ^ auVar89[0xd];
    auVar100[0xe] = (byte)(uVar65 >> 0x30) ^ auVar89[0xe];
    auVar100[0xf] = (byte)(uVar65 >> 0x38) ^ auVar89[0xf];
    uVar6 = (uVar68 + 5 & 0xff00ff00) >> 8 | (uVar68 + 5 & 0xff00ff) << 8;
    uVar8 = uVar6 >> 0x10 | uVar6 << 0x10;
    auVar89[0] = (byte)uVar70 ^ auVar94[0];
    auVar89[1] = (byte)(uVar70 >> 8) ^ auVar94[1];
    auVar89[2] = (byte)(uVar70 >> 0x10) ^ auVar94[2];
    auVar89[3] = (byte)(uVar70 >> 0x18) ^ auVar94[3];
    auVar89[4] = (byte)(uVar70 >> 0x20) ^ auVar94[4];
    auVar89[5] = (byte)(uVar70 >> 0x28) ^ auVar94[5];
    auVar89[6] = (byte)(uVar70 >> 0x30) ^ auVar94[6];
    auVar89[7] = (byte)(uVar70 >> 0x38) ^ auVar94[7];
    auVar89[8] = (byte)uVar71 ^ auVar94[8];
    auVar89[9] = (byte)(uVar71 >> 8) ^ auVar94[9];
    auVar89[10] = (byte)(uVar71 >> 0x10) ^ auVar94[10];
    auVar89[0xb] = (byte)(uVar71 >> 0x18) ^ auVar94[0xb];
    auVar89[0xc] = (byte)(uVar71 >> 0x20) ^ auVar94[0xc];
    auVar89[0xd] = (byte)(uVar71 >> 0x28) ^ auVar94[0xd];
    auVar89[0xe] = (byte)(uVar71 >> 0x30) ^ auVar94[0xe];
    auVar89[0xf] = (byte)(uVar71 >> 0x38) ^ auVar94[0xf];
    uVar6 = (uVar68 + 6 & 0xff00ff00) >> 8 | (uVar68 + 6 & 0xff00ff) << 8;
    uVar9 = uVar6 >> 0x10 | uVar6 << 0x10;
    (*param_3)[0] = auVar100[0];
    (*param_3)[1] = auVar100[1];
    (*param_3)[2] = auVar100[2];
    (*param_3)[3] = auVar100[3];
    (*param_3)[4] = auVar100[4];
    (*param_3)[5] = auVar100[5];
    (*param_3)[6] = auVar100[6];
    (*param_3)[7] = auVar100[7];
    (*param_3)[8] = auVar100[8];
    (*param_3)[9] = auVar100[9];
    (*param_3)[10] = auVar100[10];
    (*param_3)[0xb] = auVar100[0xb];
    (*param_3)[0xc] = auVar100[0xc];
    (*param_3)[0xd] = auVar100[0xd];
    (*param_3)[0xe] = auVar100[0xe];
    (*param_3)[0xf] = auVar100[0xf];
    auVar94[0] = (byte)uVar72 ^ auVar95[0];
    auVar94[1] = (byte)(uVar72 >> 8) ^ auVar95[1];
    auVar94[2] = (byte)(uVar72 >> 0x10) ^ auVar95[2];
    auVar94[3] = (byte)(uVar72 >> 0x18) ^ auVar95[3];
    auVar94[4] = (byte)(uVar72 >> 0x20) ^ auVar95[4];
    auVar94[5] = (byte)(uVar72 >> 0x28) ^ auVar95[5];
    auVar94[6] = (byte)(uVar72 >> 0x30) ^ auVar95[6];
    auVar94[7] = (byte)(uVar72 >> 0x38) ^ auVar95[7];
    auVar94[8] = (byte)uVar73 ^ auVar95[8];
    auVar94[9] = (byte)(uVar73 >> 8) ^ auVar95[9];
    auVar94[10] = (byte)(uVar73 >> 0x10) ^ auVar95[10];
    auVar94[0xb] = (byte)(uVar73 >> 0x18) ^ auVar95[0xb];
    auVar94[0xc] = (byte)(uVar73 >> 0x20) ^ auVar95[0xc];
    auVar94[0xd] = (byte)(uVar73 >> 0x28) ^ auVar95[0xd];
    auVar94[0xe] = (byte)(uVar73 >> 0x30) ^ auVar95[0xe];
    auVar94[0xf] = (byte)(uVar73 >> 0x38) ^ auVar95[0xf];
    param_3[1][0] = auVar89[0];
    param_3[1][1] = auVar89[1];
    param_3[1][2] = auVar89[2];
    param_3[1][3] = auVar89[3];
    param_3[1][4] = auVar89[4];
    param_3[1][5] = auVar89[5];
    param_3[1][6] = auVar89[6];
    param_3[1][7] = auVar89[7];
    param_3[1][8] = auVar89[8];
    param_3[1][9] = auVar89[9];
    param_3[1][10] = auVar89[10];
    param_3[1][0xb] = auVar89[0xb];
    param_3[1][0xc] = auVar89[0xc];
    param_3[1][0xd] = auVar89[0xd];
    param_3[1][0xe] = auVar89[0xe];
    param_3[1][0xf] = auVar89[0xf];
    uVar68 = uVar68 + 7;
    param_3[2][0] = auVar94[0];
    param_3[2][1] = auVar94[1];
    param_3[2][2] = auVar94[2];
    param_3[2][3] = auVar94[3];
    param_3[2][4] = auVar94[4];
    param_3[2][5] = auVar94[5];
    param_3[2][6] = auVar94[6];
    param_3[2][7] = auVar94[7];
    param_3[2][8] = auVar94[8];
    param_3[2][9] = auVar94[9];
    param_3[2][10] = auVar94[10];
    param_3[2][0xb] = auVar94[0xb];
    param_3[2][0xc] = auVar94[0xc];
    param_3[2][0xd] = auVar94[0xd];
    param_3[2][0xe] = auVar94[0xe];
    param_3[2][0xf] = auVar94[0xf];
    uVar6 = (uVar68 & 0xff00ff00) >> 8 | (uVar68 & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    auVar95[0] = (byte)uVar74 ^ auVar84[0];
    auVar95[1] = (byte)(uVar74 >> 8) ^ auVar84[1];
    auVar95[2] = (byte)(uVar74 >> 0x10) ^ auVar84[2];
    auVar95[3] = (byte)(uVar74 >> 0x18) ^ auVar84[3];
    auVar95[4] = (byte)(uVar74 >> 0x20) ^ auVar84[4];
    auVar95[5] = (byte)(uVar74 >> 0x28) ^ auVar84[5];
    auVar95[6] = (byte)(uVar74 >> 0x30) ^ auVar84[6];
    auVar95[7] = (byte)(uVar74 >> 0x38) ^ auVar84[7];
    auVar95[8] = (byte)uVar75 ^ auVar84[8];
    auVar95[9] = (byte)(uVar75 >> 8) ^ auVar84[9];
    auVar95[10] = (byte)(uVar75 >> 0x10) ^ auVar84[10];
    auVar95[0xb] = (byte)(uVar75 >> 0x18) ^ auVar84[0xb];
    auVar95[0xc] = (byte)(uVar75 >> 0x20) ^ auVar84[0xc];
    auVar95[0xd] = (byte)(uVar75 >> 0x28) ^ auVar84[0xd];
    auVar95[0xe] = (byte)(uVar75 >> 0x30) ^ auVar84[0xe];
    auVar95[0xf] = (byte)(uVar75 >> 0x38) ^ auVar84[0xf];
    param_3[3][0] = auVar95[0];
    param_3[3][1] = auVar95[1];
    param_3[3][2] = auVar95[2];
    param_3[3][3] = auVar95[3];
    param_3[3][4] = auVar95[4];
    param_3[3][5] = auVar95[5];
    param_3[3][6] = auVar95[6];
    param_3[3][7] = auVar95[7];
    param_3[3][8] = auVar95[8];
    param_3[3][9] = auVar95[9];
    param_3[3][10] = auVar95[10];
    param_3[3][0xb] = auVar95[0xb];
    param_3[3][0xc] = auVar95[0xc];
    param_3[3][0xd] = auVar95[0xd];
    param_3[3][0xe] = auVar95[0xe];
    param_3[3][0xf] = auVar95[0xf];
    pauVar61 = param_3;
    puVar60 = param_1;
    while( true ) {
      puVar58 = puVar60 + 8;
      auVar141._8_8_ = uVar67 | (ulong)uVar9 << 0x20;
      auVar141._0_8_ = uVar123;
      auVar96._8_8_ = uVar67 | (ulong)uVar8 << 0x20;
      auVar96._0_8_ = uVar123;
      auVar84._8_8_ = uVar67 | (ulong)uVar7 << 0x20;
      auVar84._0_8_ = uVar123;
      param_3 = pauVar61 + 4;
      uVar63 = uVar67 | (ulong)uVar6 << 0x20;
      if (lVar62 <= (long)puVar58) break;
      auVar103[9] = uVar183;
      auVar103._0_9_ = Var10;
      auVar103[10] = uVar184;
      auVar103[0xb] = uVar185;
      auVar103[0xc] = uVar186;
      auVar103[0xd] = uVar187;
      auVar103[0xe] = uVar188;
      auVar103[0xf] = uVar189;
      auVar84 = NEON_aese(auVar84,auVar103);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar102 = NEON_rev64(auVar100,1);
      auVar113[9] = uVar183;
      auVar113._0_9_ = Var11;
      auVar113[10] = uVar184;
      auVar113[0xb] = uVar185;
      auVar113[0xc] = uVar186;
      auVar113[0xd] = uVar187;
      auVar113[0xe] = uVar188;
      auVar113[0xf] = uVar189;
      auVar100 = NEON_aese(auVar96,auVar113);
      auVar100 = NEON_aesmc(auVar100,auVar100);
      auVar118[9] = uVar183;
      auVar118._0_9_ = Var12;
      auVar118[10] = uVar184;
      auVar118[0xb] = uVar185;
      auVar118[0xc] = uVar186;
      auVar118[0xd] = uVar187;
      auVar118[0xe] = uVar188;
      auVar118[0xf] = uVar189;
      auVar96 = NEON_aese(auVar141,auVar118);
      auVar96 = NEON_aesmc(auVar96,auVar96);
      auVar141 = NEON_ext(auVar140,auVar140,8,1);
      auVar140 = NEON_aese(auVar84,auVar90);
      auVar140 = NEON_aesmc(auVar140,auVar140);
      auVar124._8_8_ = uVar63;
      auVar124._0_8_ = uVar123;
      auVar84 = NEON_aese(auVar100,auVar97);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar100 = NEON_aese(auVar96,auVar104);
      auVar100 = NEON_aesmc(auVar100,auVar100);
      auVar140 = NEON_aese(auVar140,auVar80);
      auVar140 = NEON_aesmc(auVar140,auVar140);
      bVar101 = auVar102[0] ^ auVar141[0];
      bVar106 = auVar102[1] ^ auVar141[1];
      bVar107 = auVar102[2] ^ auVar141[2];
      bVar108 = auVar102[3] ^ auVar141[3];
      bVar109 = auVar102[4] ^ auVar141[4];
      bVar110 = auVar102[5] ^ auVar141[5];
      bVar111 = auVar102[6] ^ auVar141[6];
      bVar112 = auVar102[7] ^ auVar141[7];
      auVar126._0_8_ =
           CONCAT17(bVar112,CONCAT16(bVar111,CONCAT15(bVar110,CONCAT14(bVar109,CONCAT13(bVar108,
                                                  CONCAT12(bVar107,CONCAT11(bVar106,bVar101)))))));
      auVar126[8] = auVar102[8] ^ auVar141[8];
      auVar126[9] = auVar102[9] ^ auVar141[9];
      auVar126[10] = auVar102[10] ^ auVar141[10];
      auVar126[0xb] = auVar102[0xb] ^ auVar141[0xb];
      auVar126[0xc] = auVar102[0xc] ^ auVar141[0xc];
      auVar126[0xd] = auVar102[0xd] ^ auVar141[0xd];
      auVar126[0xe] = auVar102[0xe] ^ auVar141[0xe];
      auVar126[0xf] = auVar102[0xf] ^ auVar141[0xf];
      auVar84 = NEON_aese(auVar84,auVar80);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar120[9] = uVar183;
      auVar120._0_9_ = Var13;
      auVar120[10] = uVar184;
      auVar120[0xb] = uVar185;
      auVar120[0xc] = uVar186;
      auVar120[0xd] = uVar187;
      auVar120[0xe] = uVar188;
      auVar120[0xf] = uVar189;
      auVar96 = NEON_aese(auVar124,auVar120);
      auVar96 = NEON_aesmc(auVar96,auVar96);
      uVar71 = puVar60[0xe] ^ uVar64;
      auVar140 = NEON_aese(auVar140,auVar81);
      auVar140 = NEON_aesmc(auVar140,auVar140);
      auVar129 = NEON_pmull2(auVar126,auVar164,8);
      uVar70 = puVar60[0xd] ^ uVar66;
      auVar96 = NEON_aese(auVar96,auVar143);
      auVar96 = NEON_aesmc(auVar96,auVar96);
      auVar102 = NEON_rev64(auVar89,1);
      auVar140 = NEON_aese(auVar140,auVar82);
      auVar140 = NEON_aesmc(auVar140,auVar140);
      auVar142 = NEON_pmull(auVar126._0_8_,uVar78,8);
      auVar89 = NEON_aese(auVar100,auVar80);
      auVar89 = NEON_aesmc(auVar89,auVar89);
      auVar140 = NEON_aese(auVar140,auVar114);
      auVar140 = NEON_aesmc(auVar140,auVar140);
      auVar120 = NEON_rev64(auVar95,1);
      auVar141 = NEON_pmull2(auVar102,auVar163,8);
      auVar135 = NEON_pmull(CONCAT17(auVar126[0xf] ^ bVar112,
                                     CONCAT16(auVar126[0xe] ^ bVar111,
                                              CONCAT15(auVar126[0xd] ^ bVar110,
                                                       CONCAT14(auVar126[0xc] ^ bVar109,
                                                                CONCAT13(auVar126[0xb] ^ bVar108,
                                                                         CONCAT12(auVar126[10] ^
                                                                                  bVar107,CONCAT11(
                                                  auVar126[9] ^ bVar106,auVar126[8] ^ bVar101)))))))
                            ,uVar182,8);
      auVar100 = NEON_rev64(auVar94,1);
      auVar124 = NEON_pmull(auVar102._0_8_,uVar76,8);
      auVar84 = NEON_aese(auVar84,auVar81);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar94 = NEON_aese(auVar96,auVar80);
      auVar94 = NEON_aesmc(auVar94,auVar94);
      auVar89 = NEON_aese(auVar89,auVar81);
      auVar89 = NEON_aesmc(auVar89,auVar89);
      auVar84 = NEON_aese(auVar84,auVar82);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar94 = NEON_aese(auVar94,auVar81);
      auVar94 = NEON_aesmc(auVar94,auVar94);
      auVar89 = NEON_aese(auVar89,auVar82);
      auVar89 = NEON_aesmc(auVar89,auVar89);
      auVar140 = NEON_aese(auVar140,auVar115);
      auVar140 = NEON_aesmc(auVar140,auVar140);
      auVar125._0_8_ =
           CONCAT17(auVar100[0xf] ^ auVar100[7],
                    CONCAT16(auVar100[0xe] ^ auVar100[6],
                             CONCAT15(auVar100[0xd] ^ auVar100[5],
                                      CONCAT14(auVar100[0xc] ^ auVar100[4],
                                               CONCAT13(auVar100[0xb] ^ auVar100[3],
                                                        CONCAT12(auVar100[10] ^ auVar100[2],
                                                                 CONCAT11(auVar100[9] ^ auVar100[1],
                                                                          auVar100[8] ^ auVar100[0])
                                                                ))))));
      auVar94 = NEON_aese(auVar94,auVar82);
      auVar94 = NEON_aesmc(auVar94,auVar94);
      auVar96 = NEON_pmull(CONCAT17(auVar102[0xf] ^ auVar102[7],
                                    CONCAT16(auVar102[0xe] ^ auVar102[6],
                                             CONCAT15(auVar102[0xd] ^ auVar102[5],
                                                      CONCAT14(auVar102[0xc] ^ auVar102[4],
                                                               CONCAT13(auVar102[0xb] ^ auVar102[3],
                                                                        CONCAT12(auVar102[10] ^
                                                                                 auVar102[2],
                                                                                 CONCAT11(auVar102[9
                                                  ] ^ auVar102[1],auVar102[8] ^ auVar102[0]))))))),
                           uVar181,8);
      auVar140 = NEON_aese(auVar140,auVar116);
      auVar140 = NEON_aesmc(auVar140,auVar140);
      auVar94 = NEON_aese(auVar94,auVar119);
      auVar94 = NEON_aesmc(auVar94,auVar94);
      auVar125._8_8_ = auVar125._0_8_;
      auVar84 = NEON_aese(auVar84,auVar121);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar140 = NEON_aese(auVar140,auVar86);
      auVar140 = NEON_aesmc(auVar140,auVar140);
      auVar89 = NEON_aese(auVar89,auVar127);
      auVar89 = NEON_aesmc(auVar89,auVar89);
      auVar84 = NEON_aese(auVar84,auVar128);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar103 = NEON_pmull2(auVar100,auVar162,8);
      auVar113 = NEON_pmull(auVar100._0_8_,uVar79,8);
      auVar84 = NEON_aese(auVar84,auVar131);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar118 = NEON_pmull(auVar120._0_8_,uVar77,8);
      auVar94 = NEON_aese(auVar94,auVar132);
      auVar100 = NEON_aesmc(auVar94,auVar94);
      auVar84 = NEON_aese(auVar84,auVar87);
      auVar84 = NEON_aesmc(auVar84,auVar84);
      auVar89 = NEON_aese(auVar89,auVar144);
      auVar89 = NEON_aesmc(auVar89,auVar89);
      auVar102[1] = bVar166;
      auVar102[0] = bVar165;
      auVar102[2] = bVar167;
      auVar102[3] = bVar168;
      auVar102[4] = bVar169;
      auVar102[5] = bVar170;
      auVar102[6] = bVar171;
      auVar102[7] = bVar172;
      auVar102[8] = bVar173;
      auVar102[9] = bVar174;
      auVar102[10] = bVar175;
      auVar102[0xb] = bVar176;
      auVar102[0xc] = bVar177;
      auVar102[0xd] = bVar178;
      auVar102[0xe] = bVar179;
      auVar102[0xf] = bVar180;
      auVar126 = NEON_pmull2(auVar125,auVar102,8);
      auVar102 = NEON_pmull2(auVar120,auVar161,8);
      auVar89 = NEON_aese(auVar89,auVar136);
      auVar89 = NEON_aesmc(auVar89,auVar89);
      uVar63 = puVar60[10] ^ uVar64;
      auVar89 = NEON_aese(auVar89,auVar91);
      auVar94 = NEON_aesmc(auVar89,auVar89);
      auVar89 = NEON_aese(auVar100,auVar133);
      auVar89 = NEON_aesmc(auVar89,auVar89);
      uVar65 = puVar60[0xc] ^ uVar64;
      auVar89 = NEON_aese(auVar89,auVar98);
      auVar95 = NEON_aesmc(auVar89,auVar89);
      auVar89 = NEON_pmull(CONCAT17(auVar120[0xf] ^ auVar120[7],
                                    CONCAT16(auVar120[0xe] ^ auVar120[6],
                                             CONCAT15(auVar120[0xd] ^ auVar120[5],
                                                      CONCAT14(auVar120[0xc] ^ auVar120[4],
                                                               CONCAT13(auVar120[0xb] ^ auVar120[3],
                                                                        CONCAT12(auVar120[10] ^
                                                                                 auVar120[2],
                                                                                 CONCAT11(auVar120[9
                                                  ] ^ auVar120[1],auVar120[8] ^ auVar120[0]))))))),
                           CONCAT17(bVar172,CONCAT16(bVar171,CONCAT15(bVar170,CONCAT14(bVar169,
                                                  CONCAT13(bVar168,CONCAT12(bVar167,CONCAT11(bVar166
                                                  ,bVar165))))))),8);
      bVar101 = auVar129[0] ^ auVar141[0] ^ auVar103[0] ^ auVar102[0];
      bVar106 = auVar129[1] ^ auVar141[1] ^ auVar103[1] ^ auVar102[1];
      bVar107 = auVar129[2] ^ auVar141[2] ^ auVar103[2] ^ auVar102[2];
      bVar108 = auVar129[3] ^ auVar141[3] ^ auVar103[3] ^ auVar102[3];
      bVar109 = auVar129[4] ^ auVar141[4] ^ auVar103[4] ^ auVar102[4];
      bVar110 = auVar129[5] ^ auVar141[5] ^ auVar103[5] ^ auVar102[5];
      bVar111 = auVar129[6] ^ auVar141[6] ^ auVar103[6] ^ auVar102[6];
      bVar112 = auVar129[7] ^ auVar141[7] ^ auVar103[7] ^ auVar102[7];
      auVar130._0_8_ =
           CONCAT17(bVar112,CONCAT16(bVar111,CONCAT15(bVar110,CONCAT14(bVar109,CONCAT13(bVar108,
                                                  CONCAT12(bVar107,CONCAT11(bVar106,bVar101)))))));
      auVar130[8] = auVar129[8] ^ auVar141[8] ^ auVar103[8] ^ auVar102[8];
      auVar130[9] = auVar129[9] ^ auVar141[9] ^ auVar103[9] ^ auVar102[9];
      auVar130[10] = auVar129[10] ^ auVar141[10] ^ auVar103[10] ^ auVar102[10];
      auVar130[0xb] = auVar129[0xb] ^ auVar141[0xb] ^ auVar103[0xb] ^ auVar102[0xb];
      auVar130[0xc] = auVar129[0xc] ^ auVar141[0xc] ^ auVar103[0xc] ^ auVar102[0xc];
      auVar130[0xd] = auVar129[0xd] ^ auVar141[0xd] ^ auVar103[0xd] ^ auVar102[0xd];
      auVar130[0xe] = auVar129[0xe] ^ auVar141[0xe] ^ auVar103[0xe] ^ auVar102[0xe];
      auVar130[0xf] = auVar129[0xf] ^ auVar141[0xf] ^ auVar103[0xf] ^ auVar102[0xf];
      if (0xb < uVar69) {
        auVar84 = NEON_aese(auVar84,auVar83);
        auVar84 = NEON_aesmc(auVar84,auVar84);
        auVar140 = NEON_aese(auVar140,auVar88);
        auVar140 = NEON_aesmc(auVar140,auVar140);
        auVar94 = NEON_aese(auVar94,auVar92);
        auVar94 = NEON_aesmc(auVar94,auVar94);
        auVar100 = NEON_aese(auVar95,auVar99);
        auVar100 = NEON_aesmc(auVar100,auVar100);
        auVar140 = NEON_aese(auVar140,auVar139);
        auVar140 = NEON_aesmc(auVar140,auVar140);
        auVar84 = NEON_aese(auVar84,auVar93);
        auVar84 = NEON_aesmc(auVar84,auVar84);
        auVar94 = NEON_aese(auVar94,auVar85);
        auVar94 = NEON_aesmc(auVar94,auVar94);
        auVar100 = NEON_aese(auVar100,auVar105);
        auVar95 = NEON_aesmc(auVar100,auVar100);
        if (uVar69 != 0xc) {
          auVar140 = NEON_aese(auVar140,auVar117);
          auVar140 = NEON_aesmc(auVar140,auVar140);
          auVar84 = NEON_aese(auVar84,auVar134);
          auVar84 = NEON_aesmc(auVar84,auVar84);
          auVar94 = NEON_aese(auVar94,auVar137);
          auVar94 = NEON_aesmc(auVar94,auVar94);
          auVar100 = NEON_aese(auVar95,auVar145);
          auVar100 = NEON_aesmc(auVar100,auVar100);
          auVar84 = NEON_aese(auVar84,auVar14);
          auVar84 = NEON_aesmc(auVar84,auVar84);
          auVar140 = NEON_aese(auVar140,auVar15);
          auVar140 = NEON_aesmc(auVar140,auVar140);
          auVar94 = NEON_aese(auVar94,auVar16);
          auVar94 = NEON_aesmc(auVar94,auVar94);
          auVar100 = NEON_aese(auVar100,auVar17);
          auVar95 = NEON_aesmc(auVar100,auVar100);
        }
      }
      uVar122 = NEON_shl(0xc2c2c2c2c2c2c2c2,0x38);
      bVar138 = auVar142[0] ^ auVar124[0] ^ auVar113[0] ^ auVar118[0];
      bVar146 = auVar142[1] ^ auVar124[1] ^ auVar113[1] ^ auVar118[1];
      bVar147 = auVar142[2] ^ auVar124[2] ^ auVar113[2] ^ auVar118[2];
      bVar148 = auVar142[3] ^ auVar124[3] ^ auVar113[3] ^ auVar118[3];
      bVar149 = auVar142[4] ^ auVar124[4] ^ auVar113[4] ^ auVar118[4];
      bVar150 = auVar142[5] ^ auVar124[5] ^ auVar113[5] ^ auVar118[5];
      bVar151 = auVar142[6] ^ auVar124[6] ^ auVar113[6] ^ auVar118[6];
      bVar152 = auVar142[7] ^ auVar124[7] ^ auVar113[7] ^ auVar118[7];
      bVar153 = auVar142[8] ^ auVar124[8] ^ auVar113[8] ^ auVar118[8];
      bVar154 = auVar142[9] ^ auVar124[9] ^ auVar113[9] ^ auVar118[9];
      bVar155 = auVar142[10] ^ auVar124[10] ^ auVar113[10] ^ auVar118[10];
      bVar156 = auVar142[0xb] ^ auVar124[0xb] ^ auVar113[0xb] ^ auVar118[0xb];
      bVar157 = auVar142[0xc] ^ auVar124[0xc] ^ auVar113[0xc] ^ auVar118[0xc];
      bVar158 = auVar142[0xd] ^ auVar124[0xd] ^ auVar113[0xd] ^ auVar118[0xd];
      bVar159 = auVar142[0xe] ^ auVar124[0xe] ^ auVar113[0xe] ^ auVar118[0xe];
      bVar160 = auVar142[0xf] ^ auVar124[0xf] ^ auVar113[0xf] ^ auVar118[0xf];
      auVar100 = NEON_pmull(auVar130._0_8_,uVar122,8);
      uVar6 = (uVar68 + 1 & 0xff00ff00) >> 8 | (uVar68 + 1 & 0xff00ff) << 8;
      uVar7 = uVar6 >> 0x10 | uVar6 << 0x10;
      auVar141 = NEON_ext(auVar130,auVar130,8,1);
      uVar72 = *puVar58 ^ uVar64;
      uVar73 = puVar60[9] ^ uVar66;
      uVar74 = puVar60[0xb] ^ uVar66;
      uVar75 = puVar60[0xf] ^ uVar66;
      auVar140 = NEON_aese(auVar140,auVar190);
      auVar129._0_8_ =
           CONCAT17(auVar135[7] ^ auVar96[7] ^ auVar126[7] ^ auVar89[7] ^ bVar152 ^ bVar112 ^
                    auVar141[7] ^ auVar100[7],
                    CONCAT16(auVar135[6] ^ auVar96[6] ^ auVar126[6] ^ auVar89[6] ^ bVar151 ^ bVar111
                             ^ auVar141[6] ^ auVar100[6],
                             CONCAT15(auVar135[5] ^ auVar96[5] ^ auVar126[5] ^ auVar89[5] ^
                                      bVar150 ^ bVar110 ^ auVar141[5] ^ auVar100[5],
                                      CONCAT14(auVar135[4] ^ auVar96[4] ^ auVar126[4] ^ auVar89[4] ^
                                               bVar149 ^ bVar109 ^ auVar141[4] ^ auVar100[4],
                                               CONCAT13(auVar135[3] ^ auVar96[3] ^ auVar126[3] ^
                                                        auVar89[3] ^ bVar148 ^ bVar108 ^
                                                        auVar141[3] ^ auVar100[3],
                                                        CONCAT12(auVar135[2] ^ auVar96[2] ^
                                                                 auVar126[2] ^ auVar89[2] ^
                                                                 bVar147 ^ bVar107 ^
                                                                 auVar141[2] ^ auVar100[2],
                                                                 CONCAT11(auVar135[1] ^ auVar96[1] ^
                                                                          auVar126[1] ^ auVar89[1] ^
                                                                          bVar146 ^ bVar106 ^
                                                                          auVar141[1] ^ auVar100[1],
                                                                          auVar135[0] ^ auVar96[0] ^
                                                                          auVar126[0] ^ auVar89[0] ^
                                                                          bVar138 ^ bVar101 ^
                                                                          auVar141[0] ^ auVar100[0])
                                                                ))))));
      auVar129[8] = auVar135[8] ^ auVar96[8] ^ auVar126[8] ^ auVar89[8] ^ bVar153 ^ auVar130[8] ^
                    auVar141[8] ^ auVar100[8];
      auVar129[9] = auVar135[9] ^ auVar96[9] ^ auVar126[9] ^ auVar89[9] ^ bVar154 ^ auVar130[9] ^
                    auVar141[9] ^ auVar100[9];
      auVar129[10] = auVar135[10] ^ auVar96[10] ^ auVar126[10] ^ auVar89[10] ^
                     bVar155 ^ auVar130[10] ^ auVar141[10] ^ auVar100[10];
      auVar129[0xb] =
           auVar135[0xb] ^ auVar96[0xb] ^ auVar126[0xb] ^ auVar89[0xb] ^ bVar156 ^ auVar130[0xb] ^
           auVar141[0xb] ^ auVar100[0xb];
      auVar129[0xc] =
           auVar135[0xc] ^ auVar96[0xc] ^ auVar126[0xc] ^ auVar89[0xc] ^ bVar157 ^ auVar130[0xc] ^
           auVar141[0xc] ^ auVar100[0xc];
      auVar129[0xd] =
           auVar135[0xd] ^ auVar96[0xd] ^ auVar126[0xd] ^ auVar89[0xd] ^ bVar158 ^ auVar130[0xd] ^
           auVar141[0xd] ^ auVar100[0xd];
      auVar129[0xe] =
           auVar135[0xe] ^ auVar96[0xe] ^ auVar126[0xe] ^ auVar89[0xe] ^ bVar159 ^ auVar130[0xe] ^
           auVar141[0xe] ^ auVar100[0xe];
      auVar129[0xf] =
           auVar135[0xf] ^ auVar96[0xf] ^ auVar126[0xf] ^ auVar89[0xf] ^ bVar160 ^ auVar130[0xf] ^
           auVar141[0xf] ^ auVar100[0xf];
      auVar84 = NEON_aese(auVar84,auVar190);
      auVar96 = NEON_pmull(auVar129._0_8_,uVar122,8);
      auVar100[0] = (byte)uVar72 ^ auVar140[0];
      auVar100[1] = (byte)(uVar72 >> 8) ^ auVar140[1];
      auVar100[2] = (byte)(uVar72 >> 0x10) ^ auVar140[2];
      auVar100[3] = (byte)(uVar72 >> 0x18) ^ auVar140[3];
      auVar100[4] = (byte)(uVar72 >> 0x20) ^ auVar140[4];
      auVar100[5] = (byte)(uVar72 >> 0x28) ^ auVar140[5];
      auVar100[6] = (byte)(uVar72 >> 0x30) ^ auVar140[6];
      auVar100[7] = (byte)(uVar72 >> 0x38) ^ auVar140[7];
      auVar100[8] = (byte)uVar73 ^ auVar140[8];
      auVar100[9] = (byte)(uVar73 >> 8) ^ auVar140[9];
      auVar100[10] = (byte)(uVar73 >> 0x10) ^ auVar140[10];
      auVar100[0xb] = (byte)(uVar73 >> 0x18) ^ auVar140[0xb];
      auVar100[0xc] = (byte)(uVar73 >> 0x20) ^ auVar140[0xc];
      auVar100[0xd] = (byte)(uVar73 >> 0x28) ^ auVar140[0xd];
      auVar100[0xe] = (byte)(uVar73 >> 0x30) ^ auVar140[0xe];
      auVar100[0xf] = (byte)(uVar73 >> 0x38) ^ auVar140[0xf];
      uVar6 = (uVar68 + 2 & 0xff00ff00) >> 8 | (uVar68 + 2 & 0xff00ff) << 8;
      uVar8 = uVar6 >> 0x10 | uVar6 << 0x10;
      auVar89[0] = (byte)uVar63 ^ auVar84[0];
      auVar89[1] = (byte)(uVar63 >> 8) ^ auVar84[1];
      auVar89[2] = (byte)(uVar63 >> 0x10) ^ auVar84[2];
      auVar89[3] = (byte)(uVar63 >> 0x18) ^ auVar84[3];
      auVar89[4] = (byte)(uVar63 >> 0x20) ^ auVar84[4];
      auVar89[5] = (byte)(uVar63 >> 0x28) ^ auVar84[5];
      auVar89[6] = (byte)(uVar63 >> 0x30) ^ auVar84[6];
      auVar89[7] = (byte)(uVar63 >> 0x38) ^ auVar84[7];
      auVar89[8] = (byte)uVar74 ^ auVar84[8];
      auVar89[9] = (byte)(uVar74 >> 8) ^ auVar84[9];
      auVar89[10] = (byte)(uVar74 >> 0x10) ^ auVar84[10];
      auVar89[0xb] = (byte)(uVar74 >> 0x18) ^ auVar84[0xb];
      auVar89[0xc] = (byte)(uVar74 >> 0x20) ^ auVar84[0xc];
      auVar89[0xd] = (byte)(uVar74 >> 0x28) ^ auVar84[0xd];
      auVar89[0xe] = (byte)(uVar74 >> 0x30) ^ auVar84[0xe];
      auVar89[0xf] = (byte)(uVar74 >> 0x38) ^ auVar84[0xf];
      auVar140 = NEON_aese(auVar94,auVar190);
      uVar6 = (uVar68 + 3 & 0xff00ff00) >> 8 | (uVar68 + 3 & 0xff00ff) << 8;
      uVar9 = uVar6 >> 0x10 | uVar6 << 0x10;
      (*param_3)[0] = auVar100[0];
      pauVar61[4][1] = auVar100[1];
      pauVar61[4][2] = auVar100[2];
      pauVar61[4][3] = auVar100[3];
      pauVar61[4][4] = auVar100[4];
      pauVar61[4][5] = auVar100[5];
      pauVar61[4][6] = auVar100[6];
      pauVar61[4][7] = auVar100[7];
      pauVar61[4][8] = auVar100[8];
      pauVar61[4][9] = auVar100[9];
      pauVar61[4][10] = auVar100[10];
      pauVar61[4][0xb] = auVar100[0xb];
      pauVar61[4][0xc] = auVar100[0xc];
      pauVar61[4][0xd] = auVar100[0xd];
      pauVar61[4][0xe] = auVar100[0xe];
      pauVar61[4][0xf] = auVar100[0xf];
      auVar141 = NEON_ext(auVar129,auVar129,8,1);
      pauVar61[5][0] = auVar89[0];
      pauVar61[5][1] = auVar89[1];
      pauVar61[5][2] = auVar89[2];
      pauVar61[5][3] = auVar89[3];
      pauVar61[5][4] = auVar89[4];
      pauVar61[5][5] = auVar89[5];
      pauVar61[5][6] = auVar89[6];
      pauVar61[5][7] = auVar89[7];
      pauVar61[5][8] = auVar89[8];
      pauVar61[5][9] = auVar89[9];
      pauVar61[5][10] = auVar89[10];
      pauVar61[5][0xb] = auVar89[0xb];
      pauVar61[5][0xc] = auVar89[0xc];
      pauVar61[5][0xd] = auVar89[0xd];
      pauVar61[5][0xe] = auVar89[0xe];
      pauVar61[5][0xf] = auVar89[0xf];
      uVar68 = uVar68 + 4;
      auVar84 = NEON_aese(auVar95,auVar190);
      auVar94[0] = (byte)uVar65 ^ auVar140[0];
      auVar94[1] = (byte)(uVar65 >> 8) ^ auVar140[1];
      auVar94[2] = (byte)(uVar65 >> 0x10) ^ auVar140[2];
      auVar94[3] = (byte)(uVar65 >> 0x18) ^ auVar140[3];
      auVar94[4] = (byte)(uVar65 >> 0x20) ^ auVar140[4];
      auVar94[5] = (byte)(uVar65 >> 0x28) ^ auVar140[5];
      auVar94[6] = (byte)(uVar65 >> 0x30) ^ auVar140[6];
      auVar94[7] = (byte)(uVar65 >> 0x38) ^ auVar140[7];
      auVar94[8] = (byte)uVar70 ^ auVar140[8];
      auVar94[9] = (byte)(uVar70 >> 8) ^ auVar140[9];
      auVar94[10] = (byte)(uVar70 >> 0x10) ^ auVar140[10];
      auVar94[0xb] = (byte)(uVar70 >> 0x18) ^ auVar140[0xb];
      auVar94[0xc] = (byte)(uVar70 >> 0x20) ^ auVar140[0xc];
      auVar94[0xd] = (byte)(uVar70 >> 0x28) ^ auVar140[0xd];
      auVar94[0xe] = (byte)(uVar70 >> 0x30) ^ auVar140[0xe];
      auVar94[0xf] = (byte)(uVar70 >> 0x38) ^ auVar140[0xf];
      pauVar61[6][0] = auVar94[0];
      pauVar61[6][1] = auVar94[1];
      pauVar61[6][2] = auVar94[2];
      pauVar61[6][3] = auVar94[3];
      pauVar61[6][4] = auVar94[4];
      pauVar61[6][5] = auVar94[5];
      pauVar61[6][6] = auVar94[6];
      pauVar61[6][7] = auVar94[7];
      pauVar61[6][8] = auVar94[8];
      pauVar61[6][9] = auVar94[9];
      pauVar61[6][10] = auVar94[10];
      pauVar61[6][0xb] = auVar94[0xb];
      pauVar61[6][0xc] = auVar94[0xc];
      pauVar61[6][0xd] = auVar94[0xd];
      pauVar61[6][0xe] = auVar94[0xe];
      pauVar61[6][0xf] = auVar94[0xf];
      uVar6 = (uVar68 & 0xff00ff00) >> 8 | (uVar68 & 0xff00ff) << 8;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      auVar140[0] = bVar138 ^ auVar96[0] ^ auVar141[0];
      auVar140[1] = bVar146 ^ auVar96[1] ^ auVar141[1];
      auVar140[2] = bVar147 ^ auVar96[2] ^ auVar141[2];
      auVar140[3] = bVar148 ^ auVar96[3] ^ auVar141[3];
      auVar140[4] = bVar149 ^ auVar96[4] ^ auVar141[4];
      auVar140[5] = bVar150 ^ auVar96[5] ^ auVar141[5];
      auVar140[6] = bVar151 ^ auVar96[6] ^ auVar141[6];
      auVar140[7] = bVar152 ^ auVar96[7] ^ auVar141[7];
      auVar140[8] = bVar153 ^ auVar96[8] ^ auVar141[8];
      auVar140[9] = bVar154 ^ auVar96[9] ^ auVar141[9];
      auVar140[10] = bVar155 ^ auVar96[10] ^ auVar141[10];
      auVar140[0xb] = bVar156 ^ auVar96[0xb] ^ auVar141[0xb];
      auVar140[0xc] = bVar157 ^ auVar96[0xc] ^ auVar141[0xc];
      auVar140[0xd] = bVar158 ^ auVar96[0xd] ^ auVar141[0xd];
      auVar140[0xe] = bVar159 ^ auVar96[0xe] ^ auVar141[0xe];
      auVar140[0xf] = bVar160 ^ auVar96[0xf] ^ auVar141[0xf];
      auVar95[0] = (byte)uVar71 ^ auVar84[0];
      auVar95[1] = (byte)(uVar71 >> 8) ^ auVar84[1];
      auVar95[2] = (byte)(uVar71 >> 0x10) ^ auVar84[2];
      auVar95[3] = (byte)(uVar71 >> 0x18) ^ auVar84[3];
      auVar95[4] = (byte)(uVar71 >> 0x20) ^ auVar84[4];
      auVar95[5] = (byte)(uVar71 >> 0x28) ^ auVar84[5];
      auVar95[6] = (byte)(uVar71 >> 0x30) ^ auVar84[6];
      auVar95[7] = (byte)(uVar71 >> 0x38) ^ auVar84[7];
      auVar95[8] = (byte)uVar75 ^ auVar84[8];
      auVar95[9] = (byte)(uVar75 >> 8) ^ auVar84[9];
      auVar95[10] = (byte)(uVar75 >> 0x10) ^ auVar84[10];
      auVar95[0xb] = (byte)(uVar75 >> 0x18) ^ auVar84[0xb];
      auVar95[0xc] = (byte)(uVar75 >> 0x20) ^ auVar84[0xc];
      auVar95[0xd] = (byte)(uVar75 >> 0x28) ^ auVar84[0xd];
      auVar95[0xe] = (byte)(uVar75 >> 0x30) ^ auVar84[0xe];
      auVar95[0xf] = (byte)(uVar75 >> 0x38) ^ auVar84[0xf];
      pauVar61[7][0] = auVar95[0];
      pauVar61[7][1] = auVar95[1];
      pauVar61[7][2] = auVar95[2];
      pauVar61[7][3] = auVar95[3];
      pauVar61[7][4] = auVar95[4];
      pauVar61[7][5] = auVar95[5];
      pauVar61[7][6] = auVar95[6];
      pauVar61[7][7] = auVar95[7];
      pauVar61[7][8] = auVar95[8];
      pauVar61[7][9] = auVar95[9];
      pauVar61[7][10] = auVar95[10];
      pauVar61[7][0xb] = auVar95[0xb];
      pauVar61[7][0xc] = auVar95[0xc];
      pauVar61[7][0xd] = auVar95[0xd];
      pauVar61[7][0xe] = auVar95[0xe];
      pauVar61[7][0xf] = auVar95[0xf];
      pauVar61 = param_3;
      puVar60 = puVar58;
    }
    auVar97[9] = uVar183;
    auVar97._0_9_ = Var18;
    auVar97[10] = uVar184;
    auVar97[0xb] = uVar185;
    auVar97[0xc] = uVar186;
    auVar97[0xd] = uVar187;
    auVar97[0xe] = uVar188;
    auVar97[0xf] = uVar189;
    auVar86 = NEON_aese(auVar96,auVar97);
    auVar90 = NEON_aesmc(auVar86,auVar86);
    auVar119 = NEON_rev64(auVar94,1);
    auVar104[9] = uVar183;
    auVar104._0_9_ = Var19;
    auVar104[10] = uVar184;
    auVar104[0xb] = uVar185;
    auVar104[0xc] = uVar186;
    auVar104[0xd] = uVar187;
    auVar104[0xe] = uVar188;
    auVar104[0xf] = uVar189;
    auVar86 = NEON_aese(auVar141,auVar104);
    auVar97 = NEON_aesmc(auVar86,auVar86);
    auVar143[9] = uVar183;
    auVar143._0_9_ = Var20;
    auVar143[10] = uVar184;
    auVar143[0xb] = uVar185;
    auVar143[0xc] = uVar186;
    auVar143[0xd] = uVar187;
    auVar143[0xe] = uVar188;
    auVar143[0xf] = uVar189;
    auVar86 = NEON_aese(auVar84,auVar143);
    auVar86 = NEON_aesmc(auVar86,auVar86);
    auVar104 = NEON_rev64(auVar100,1);
    auVar116._8_8_ = uVar63;
    auVar116._0_8_ = uVar123;
    auVar143 = NEON_ext(auVar140,auVar140,8,1);
    auVar97 = NEON_aese(auVar97,auVar21);
    auVar97 = NEON_aesmc(auVar97,auVar97);
    auVar86 = NEON_aese(auVar86,auVar22);
    auVar86 = NEON_aesmc(auVar86,auVar86);
    bVar101 = auVar104[0] ^ auVar143[0];
    bVar106 = auVar104[1] ^ auVar143[1];
    bVar107 = auVar104[2] ^ auVar143[2];
    bVar108 = auVar104[3] ^ auVar143[3];
    bVar109 = auVar104[4] ^ auVar143[4];
    bVar110 = auVar104[5] ^ auVar143[5];
    bVar111 = auVar104[6] ^ auVar143[6];
    bVar112 = auVar104[7] ^ auVar143[7];
    auVar121._0_8_ =
         CONCAT17(bVar112,CONCAT16(bVar111,CONCAT15(bVar110,CONCAT14(bVar109,CONCAT13(bVar108,
                                                  CONCAT12(bVar107,CONCAT11(bVar106,bVar101)))))));
    auVar121[8] = auVar104[8] ^ auVar143[8];
    auVar121[9] = auVar104[9] ^ auVar143[9];
    auVar121[10] = auVar104[10] ^ auVar143[10];
    auVar121[0xb] = auVar104[0xb] ^ auVar143[0xb];
    auVar121[0xc] = auVar104[0xc] ^ auVar143[0xc];
    auVar121[0xd] = auVar104[0xd] ^ auVar143[0xd];
    auVar121[0xe] = auVar104[0xe] ^ auVar143[0xe];
    auVar121[0xf] = auVar104[0xf] ^ auVar143[0xf];
    auVar114 = NEON_rev64(auVar89,1);
    auVar97 = NEON_aese(auVar97,auVar80);
    auVar97 = NEON_aesmc(auVar97,auVar97);
    auVar115[9] = uVar183;
    auVar115._0_9_ = Var23;
    auVar115[10] = uVar184;
    auVar115[0xb] = uVar185;
    auVar115[0xc] = uVar186;
    auVar115[0xd] = uVar187;
    auVar115[0xe] = uVar188;
    auVar115[0xf] = uVar189;
    auVar104 = NEON_aese(auVar116,auVar115);
    auVar104 = NEON_aesmc(auVar104,auVar104);
    auVar90 = NEON_aese(auVar90,auVar24);
    auVar90 = NEON_aesmc(auVar90,auVar90);
    auVar144 = NEON_pmull(auVar121._0_8_,uVar78,8);
    auVar131 = NEON_pmull2(auVar121,auVar164,8);
    auVar97 = NEON_aese(auVar97,auVar81);
    auVar97 = NEON_aesmc(auVar97,auVar97);
    auVar90 = NEON_aese(auVar90,auVar80);
    auVar90 = NEON_aesmc(auVar90,auVar90);
    auVar86 = NEON_aese(auVar86,auVar80);
    auVar86 = NEON_aesmc(auVar86,auVar86);
    auVar104 = NEON_aese(auVar104,auVar25);
    auVar104 = NEON_aesmc(auVar104,auVar104);
    auVar90 = NEON_aese(auVar90,auVar81);
    auVar90 = NEON_aesmc(auVar90,auVar90);
    auVar87 = NEON_pmull(CONCAT17(auVar121[0xf] ^ bVar112,
                                  CONCAT16(auVar121[0xe] ^ bVar111,
                                           CONCAT15(auVar121[0xd] ^ bVar110,
                                                    CONCAT14(auVar121[0xc] ^ bVar109,
                                                             CONCAT13(auVar121[0xb] ^ bVar108,
                                                                      CONCAT12(auVar121[10] ^
                                                                               bVar107,CONCAT11(
                                                  auVar121[9] ^ bVar106,auVar121[8] ^ bVar101)))))))
                         ,uVar182,8);
    auVar143 = NEON_pmull2(auVar114,auVar163,8);
    auVar127 = NEON_pmull(auVar114._0_8_,uVar76,8);
    auVar80 = NEON_aese(auVar104,auVar80);
    auVar104 = NEON_aesmc(auVar80,auVar80);
    auVar80 = NEON_aese(auVar86,auVar81);
    auVar80 = NEON_aesmc(auVar80,auVar80);
    auVar81 = NEON_aese(auVar104,auVar81);
    auVar81 = NEON_aesmc(auVar81,auVar81);
    auVar80 = NEON_aese(auVar80,auVar82);
    auVar80 = NEON_aesmc(auVar80,auVar80);
    auVar121 = NEON_rev64(auVar95,1);
    auVar81 = NEON_aese(auVar81,auVar82);
    auVar81 = NEON_aesmc(auVar81,auVar81);
    auVar114 = NEON_pmull(CONCAT17(auVar114[0xf] ^ auVar114[7],
                                   CONCAT16(auVar114[0xe] ^ auVar114[6],
                                            CONCAT15(auVar114[0xd] ^ auVar114[5],
                                                     CONCAT14(auVar114[0xc] ^ auVar114[4],
                                                              CONCAT13(auVar114[0xb] ^ auVar114[3],
                                                                       CONCAT12(auVar114[10] ^
                                                                                auVar114[2],
                                                                                CONCAT11(auVar114[9]
                                                                                         ^ auVar114[
                                                  1],auVar114[8] ^ auVar114[0]))))))),uVar181,8);
    auVar128._0_8_ =
         CONCAT17(auVar119[0xf] ^ auVar119[7],
                  CONCAT16(auVar119[0xe] ^ auVar119[6],
                           CONCAT15(auVar119[0xd] ^ auVar119[5],
                                    CONCAT14(auVar119[0xc] ^ auVar119[4],
                                             CONCAT13(auVar119[0xb] ^ auVar119[3],
                                                      CONCAT12(auVar119[10] ^ auVar119[2],
                                                               CONCAT11(auVar119[9] ^ auVar119[1],
                                                                        auVar119[8] ^ auVar119[0])))
                                            ))));
    uVar6 = uVar68 + 1;
    auVar115 = NEON_pmull(auVar119._0_8_,uVar79,8);
    auVar81 = NEON_aese(auVar81,auVar26);
    auVar104 = NEON_aesmc(auVar81,auVar81);
    auVar81 = NEON_aese(auVar97,auVar82);
    auVar81 = NEON_aesmc(auVar81,auVar81);
    auVar97 = NEON_pmull2(auVar119,auVar162,8);
    auVar128._8_8_ = auVar128._0_8_;
    auVar81 = NEON_aese(auVar81,auVar27);
    auVar86 = NEON_aesmc(auVar81,auVar81);
    auVar81 = NEON_aese(auVar90,auVar82);
    auVar81 = NEON_aesmc(auVar81,auVar81);
    auVar90[1] = bVar166;
    auVar90[0] = bVar165;
    auVar90[2] = bVar167;
    auVar90[3] = bVar168;
    auVar90[4] = bVar169;
    auVar90[5] = bVar170;
    auVar90[6] = bVar171;
    auVar90[7] = bVar172;
    auVar90[8] = bVar173;
    auVar90[9] = bVar174;
    auVar90[10] = bVar175;
    auVar90[0xb] = bVar176;
    auVar90[0xc] = bVar177;
    auVar90[0xd] = bVar178;
    auVar90[0xe] = bVar179;
    auVar90[0xf] = bVar180;
    auVar119 = NEON_pmull2(auVar128,auVar90,8);
    auVar116 = NEON_pmull2(auVar121,auVar161,8);
    auVar81 = NEON_aese(auVar81,auVar28);
    auVar81 = NEON_aesmc(auVar81,auVar81);
    auVar90 = NEON_pmull(CONCAT17(auVar121[0xf] ^ auVar121[7],
                                  CONCAT16(auVar121[0xe] ^ auVar121[6],
                                           CONCAT15(auVar121[0xd] ^ auVar121[5],
                                                    CONCAT14(auVar121[0xc] ^ auVar121[4],
                                                             CONCAT13(auVar121[0xb] ^ auVar121[3],
                                                                      CONCAT12(auVar121[10] ^
                                                                               auVar121[2],
                                                                               CONCAT11(auVar121[9]
                                                                                        ^ auVar121[1
                                                  ],auVar121[8] ^ auVar121[0]))))))),
                         CONCAT17(bVar172,CONCAT16(bVar171,CONCAT15(bVar170,CONCAT14(bVar169,
                                                  CONCAT13(bVar168,CONCAT12(bVar167,CONCAT11(bVar166
                                                  ,bVar165))))))),8);
    auVar80 = NEON_aese(auVar80,auVar29);
    auVar80 = NEON_aesmc(auVar80,auVar80);
    auVar81 = NEON_aese(auVar81,auVar30);
    auVar81 = NEON_aesmc(auVar81,auVar81);
    auVar82 = NEON_aese(auVar86,auVar31);
    auVar82 = NEON_aesmc(auVar82,auVar82);
    auVar80 = NEON_aese(auVar80,auVar32);
    auVar80 = NEON_aesmc(auVar80,auVar80);
    auVar86 = NEON_aese(auVar104,auVar33);
    auVar86 = NEON_aesmc(auVar86,auVar86);
    auVar81 = NEON_aese(auVar81,auVar34);
    auVar81 = NEON_aesmc(auVar81,auVar81);
    bVar101 = auVar131[0] ^ auVar143[0] ^ auVar97[0] ^ auVar116[0];
    bVar106 = auVar131[1] ^ auVar143[1] ^ auVar97[1] ^ auVar116[1];
    bVar107 = auVar131[2] ^ auVar143[2] ^ auVar97[2] ^ auVar116[2];
    bVar108 = auVar131[3] ^ auVar143[3] ^ auVar97[3] ^ auVar116[3];
    bVar109 = auVar131[4] ^ auVar143[4] ^ auVar97[4] ^ auVar116[4];
    bVar110 = auVar131[5] ^ auVar143[5] ^ auVar97[5] ^ auVar116[5];
    bVar111 = auVar131[6] ^ auVar143[6] ^ auVar97[6] ^ auVar116[6];
    bVar112 = auVar131[7] ^ auVar143[7] ^ auVar97[7] ^ auVar116[7];
    auVar132._0_8_ =
         CONCAT17(bVar112,CONCAT16(bVar111,CONCAT15(bVar110,CONCAT14(bVar109,CONCAT13(bVar108,
                                                  CONCAT12(bVar107,CONCAT11(bVar106,bVar101)))))));
    auVar132[8] = auVar131[8] ^ auVar143[8] ^ auVar97[8] ^ auVar116[8];
    auVar132[9] = auVar131[9] ^ auVar143[9] ^ auVar97[9] ^ auVar116[9];
    auVar132[10] = auVar131[10] ^ auVar143[10] ^ auVar97[10] ^ auVar116[10];
    auVar132[0xb] = auVar131[0xb] ^ auVar143[0xb] ^ auVar97[0xb] ^ auVar116[0xb];
    auVar132[0xc] = auVar131[0xc] ^ auVar143[0xc] ^ auVar97[0xc] ^ auVar116[0xc];
    auVar132[0xd] = auVar131[0xd] ^ auVar143[0xd] ^ auVar97[0xd] ^ auVar116[0xd];
    auVar132[0xe] = auVar131[0xe] ^ auVar143[0xe] ^ auVar97[0xe] ^ auVar116[0xe];
    auVar132[0xf] = auVar131[0xf] ^ auVar143[0xf] ^ auVar97[0xf] ^ auVar116[0xf];
    auVar80 = NEON_aese(auVar80,auVar35);
    auVar80 = NEON_aesmc(auVar80,auVar80);
    auVar86 = NEON_aese(auVar86,auVar36);
    auVar86 = NEON_aesmc(auVar86,auVar86);
    uVar123 = NEON_shl(0xc2c2c2c2c2c2c2c2,0x38);
    auVar81 = NEON_aese(auVar81,auVar37);
    auVar81 = NEON_aesmc(auVar81,auVar81);
    auVar97 = NEON_pmull(auVar121._0_8_,uVar77,8);
    auVar86 = NEON_aese(auVar86,auVar38);
    auVar86 = NEON_aesmc(auVar86,auVar86);
    auVar80 = NEON_aese(auVar80,auVar39);
    auVar80 = NEON_aesmc(auVar80,auVar80);
    bVar138 = auVar144[0] ^ auVar127[0] ^ auVar115[0] ^ auVar97[0];
    bVar146 = auVar144[1] ^ auVar127[1] ^ auVar115[1] ^ auVar97[1];
    bVar147 = auVar144[2] ^ auVar127[2] ^ auVar115[2] ^ auVar97[2];
    bVar148 = auVar144[3] ^ auVar127[3] ^ auVar115[3] ^ auVar97[3];
    bVar149 = auVar144[4] ^ auVar127[4] ^ auVar115[4] ^ auVar97[4];
    bVar150 = auVar144[5] ^ auVar127[5] ^ auVar115[5] ^ auVar97[5];
    bVar151 = auVar144[6] ^ auVar127[6] ^ auVar115[6] ^ auVar97[6];
    bVar152 = auVar144[7] ^ auVar127[7] ^ auVar115[7] ^ auVar97[7];
    bVar153 = auVar144[8] ^ auVar127[8] ^ auVar115[8] ^ auVar97[8];
    bVar154 = auVar144[9] ^ auVar127[9] ^ auVar115[9] ^ auVar97[9];
    bVar155 = auVar144[10] ^ auVar127[10] ^ auVar115[10] ^ auVar97[10];
    bVar156 = auVar144[0xb] ^ auVar127[0xb] ^ auVar115[0xb] ^ auVar97[0xb];
    bVar157 = auVar144[0xc] ^ auVar127[0xc] ^ auVar115[0xc] ^ auVar97[0xc];
    bVar158 = auVar144[0xd] ^ auVar127[0xd] ^ auVar115[0xd] ^ auVar97[0xd];
    bVar159 = auVar144[0xe] ^ auVar127[0xe] ^ auVar115[0xe] ^ auVar97[0xe];
    bVar160 = auVar144[0xf] ^ auVar127[0xf] ^ auVar115[0xf] ^ auVar97[0xf];
    auVar82 = NEON_aese(auVar82,auVar40);
    auVar82 = NEON_aesmc(auVar82,auVar82);
    auVar82 = NEON_aese(auVar82,auVar41);
    auVar82 = NEON_aesmc(auVar82,auVar82);
    auVar97 = NEON_pmull(auVar132._0_8_,uVar123,8);
    auVar104 = NEON_ext(auVar132,auVar132,8,1);
    if (0xb < uVar69) {
      auVar81 = NEON_aese(auVar81,auVar42);
      auVar81 = NEON_aesmc(auVar81,auVar81);
      auVar86 = NEON_aese(auVar86,auVar43);
      auVar86 = NEON_aesmc(auVar86,auVar86);
      auVar80 = NEON_aese(auVar80,auVar44);
      auVar80 = NEON_aesmc(auVar80,auVar80);
      auVar82 = NEON_aese(auVar82,auVar45);
      auVar82 = NEON_aesmc(auVar82,auVar82);
      auVar86 = NEON_aese(auVar86,auVar46);
      auVar86 = NEON_aesmc(auVar86,auVar86);
      auVar81 = NEON_aese(auVar81,auVar47);
      auVar81 = NEON_aesmc(auVar81,auVar81);
      auVar80 = NEON_aese(auVar80,auVar48);
      auVar80 = NEON_aesmc(auVar80,auVar80);
      auVar82 = NEON_aese(auVar82,auVar49);
      auVar82 = NEON_aesmc(auVar82,auVar82);
      if (uVar69 != 0xc) {
        auVar81 = NEON_aese(auVar81,auVar50);
        auVar81 = NEON_aesmc(auVar81,auVar81);
        auVar80 = NEON_aese(auVar80,auVar51);
        auVar80 = NEON_aesmc(auVar80,auVar80);
        auVar86 = NEON_aese(auVar86,auVar52);
        auVar86 = NEON_aesmc(auVar86,auVar86);
        auVar82 = NEON_aese(auVar82,auVar53);
        auVar82 = NEON_aesmc(auVar82,auVar82);
        auVar81 = NEON_aese(auVar81,auVar54);
        auVar81 = NEON_aesmc(auVar81,auVar81);
        auVar80 = NEON_aese(auVar80,auVar55);
        auVar80 = NEON_aesmc(auVar80,auVar80);
        auVar86 = NEON_aese(auVar86,auVar56);
        auVar86 = NEON_aesmc(auVar86,auVar86);
        auVar82 = NEON_aese(auVar82,auVar57);
        auVar82 = NEON_aesmc(auVar82,auVar82);
      }
    }
    auVar127._0_8_ =
         CONCAT17(auVar87[7] ^ auVar114[7] ^ auVar119[7] ^ auVar90[7] ^ bVar112 ^ bVar152 ^
                  auVar97[7] ^ auVar104[7],
                  CONCAT16(auVar87[6] ^ auVar114[6] ^ auVar119[6] ^ auVar90[6] ^ bVar111 ^ bVar151 ^
                           auVar97[6] ^ auVar104[6],
                           CONCAT15(auVar87[5] ^ auVar114[5] ^ auVar119[5] ^ auVar90[5] ^ bVar110 ^
                                    bVar150 ^ auVar97[5] ^ auVar104[5],
                                    CONCAT14(auVar87[4] ^ auVar114[4] ^ auVar119[4] ^ auVar90[4] ^
                                             bVar109 ^ bVar149 ^ auVar97[4] ^ auVar104[4],
                                             CONCAT13(auVar87[3] ^ auVar114[3] ^ auVar119[3] ^
                                                      auVar90[3] ^ bVar108 ^ bVar148 ^ auVar97[3] ^
                                                      auVar104[3],
                                                      CONCAT12(auVar87[2] ^ auVar114[2] ^
                                                               auVar119[2] ^ auVar90[2] ^ bVar107 ^
                                                               bVar147 ^ auVar97[2] ^ auVar104[2],
                                                               CONCAT11(auVar87[1] ^ auVar114[1] ^
                                                                        auVar119[1] ^ auVar90[1] ^
                                                                        bVar106 ^ bVar146 ^
                                                                        auVar97[1] ^ auVar104[1],
                                                                        auVar87[0] ^ auVar114[0] ^
                                                                        auVar119[0] ^ auVar90[0] ^
                                                                        bVar101 ^ bVar138 ^
                                                                        auVar97[0] ^ auVar104[0]))))
                                   )));
    auVar127[8] = auVar87[8] ^ auVar114[8] ^ auVar119[8] ^ auVar90[8] ^ auVar132[8] ^ bVar153 ^
                  auVar97[8] ^ auVar104[8];
    auVar127[9] = auVar87[9] ^ auVar114[9] ^ auVar119[9] ^ auVar90[9] ^ auVar132[9] ^ bVar154 ^
                  auVar97[9] ^ auVar104[9];
    auVar127[10] = auVar87[10] ^ auVar114[10] ^ auVar119[10] ^ auVar90[10] ^ auVar132[10] ^ bVar155
                   ^ auVar97[10] ^ auVar104[10];
    auVar127[0xb] =
         auVar87[0xb] ^ auVar114[0xb] ^ auVar119[0xb] ^ auVar90[0xb] ^ auVar132[0xb] ^ bVar156 ^
         auVar97[0xb] ^ auVar104[0xb];
    auVar127[0xc] =
         auVar87[0xc] ^ auVar114[0xc] ^ auVar119[0xc] ^ auVar90[0xc] ^ auVar132[0xc] ^ bVar157 ^
         auVar97[0xc] ^ auVar104[0xc];
    auVar127[0xd] =
         auVar87[0xd] ^ auVar114[0xd] ^ auVar119[0xd] ^ auVar90[0xd] ^ auVar132[0xd] ^ bVar158 ^
         auVar97[0xd] ^ auVar104[0xd];
    auVar127[0xe] =
         auVar87[0xe] ^ auVar114[0xe] ^ auVar119[0xe] ^ auVar90[0xe] ^ auVar132[0xe] ^ bVar159 ^
         auVar97[0xe] ^ auVar104[0xe];
    auVar127[0xf] =
         auVar87[0xf] ^ auVar114[0xf] ^ auVar119[0xf] ^ auVar90[0xf] ^ auVar132[0xf] ^ bVar160 ^
         auVar97[0xf] ^ auVar104[0xf];
    auVar90 = NEON_pmull(auVar127._0_8_,uVar123,8);
    auVar97 = NEON_ext(auVar127,auVar127,8,1);
    auVar94 = NEON_aese(auVar81,auVar190);
    auVar84 = NEON_aese(auVar86,auVar190);
    auVar89 = NEON_aese(auVar80,auVar190);
    auVar95 = NEON_aese(auVar82,auVar190);
    auVar140[0] = bVar138 ^ auVar90[0] ^ auVar97[0];
    auVar140[1] = bVar146 ^ auVar90[1] ^ auVar97[1];
    auVar140[2] = bVar147 ^ auVar90[2] ^ auVar97[2];
    auVar140[3] = bVar148 ^ auVar90[3] ^ auVar97[3];
    auVar140[4] = bVar149 ^ auVar90[4] ^ auVar97[4];
    auVar140[5] = bVar150 ^ auVar90[5] ^ auVar97[5];
    auVar140[6] = bVar151 ^ auVar90[6] ^ auVar97[6];
    auVar140[7] = bVar152 ^ auVar90[7] ^ auVar97[7];
    auVar140[8] = bVar153 ^ auVar90[8] ^ auVar97[8];
    auVar140[9] = bVar154 ^ auVar90[9] ^ auVar97[9];
    auVar140[10] = bVar155 ^ auVar90[10] ^ auVar97[10];
    auVar140[0xb] = bVar156 ^ auVar90[0xb] ^ auVar97[0xb];
    auVar140[0xc] = bVar157 ^ auVar90[0xc] ^ auVar97[0xc];
    auVar140[0xd] = bVar158 ^ auVar90[0xd] ^ auVar97[0xd];
    auVar140[0xe] = bVar159 ^ auVar90[0xe] ^ auVar97[0xe];
    auVar140[0xf] = bVar160 ^ auVar90[0xf] ^ auVar97[0xf];
  }
  auVar80 = NEON_ext(auVar140,auVar140,8,1);
  lVar62 = (long)param_1 + ((param_2 >> 3) - (long)puVar58);
  puVar60 = puVar58 + 2;
  uVar67 = *puVar58 ^ uVar64;
  uVar69 = puVar58[1] ^ uVar66;
  auVar131[0] = (byte)uVar67 ^ auVar89[0];
  auVar131[1] = (byte)(uVar67 >> 8) ^ auVar89[1];
  auVar131[2] = (byte)(uVar67 >> 0x10) ^ auVar89[2];
  auVar131[3] = (byte)(uVar67 >> 0x18) ^ auVar89[3];
  auVar131[4] = (byte)(uVar67 >> 0x20) ^ auVar89[4];
  auVar131[5] = (byte)(uVar67 >> 0x28) ^ auVar89[5];
  auVar131[6] = (byte)(uVar67 >> 0x30) ^ auVar89[6];
  auVar131[7] = (byte)(uVar67 >> 0x38) ^ auVar89[7];
  auVar131[8] = (byte)uVar69 ^ auVar89[8];
  auVar131[9] = (byte)(uVar69 >> 8) ^ auVar89[9];
  auVar131[10] = (byte)(uVar69 >> 0x10) ^ auVar89[10];
  auVar131[0xb] = (byte)(uVar69 >> 0x18) ^ auVar89[0xb];
  auVar131[0xc] = (byte)(uVar69 >> 0x20) ^ auVar89[0xc];
  auVar131[0xd] = (byte)(uVar69 >> 0x28) ^ auVar89[0xd];
  auVar131[0xe] = (byte)(uVar69 >> 0x30) ^ auVar89[0xe];
  auVar131[0xf] = (byte)(uVar69 >> 0x38) ^ auVar89[0xf];
  if (lVar62 < 0x31) {
    auVar91 = ZEXT816(0);
    auVar144 = ZEXT816(0);
    auVar136 = ZEXT816(0);
    puVar59 = puVar60;
    auVar81 = auVar94;
    auVar84 = auVar95;
    uVar68 = uVar6 - 1;
    if (0x20 < lVar62) goto LAB_1002c57cc;
    uVar68 = uVar6 - 2;
    auVar133 = auVar144;
    auVar83 = auVar136;
    auVar88 = auVar91;
    if (lVar62 < 0x11) {
      uVar68 = uVar6 - 3;
      goto LAB_1002c5860;
    }
  }
  else {
    (*param_3)[0] = auVar131[0];
    (*param_3)[1] = auVar131[1];
    (*param_3)[2] = auVar131[2];
    (*param_3)[3] = auVar131[3];
    (*param_3)[4] = auVar131[4];
    (*param_3)[5] = auVar131[5];
    (*param_3)[6] = auVar131[6];
    (*param_3)[7] = auVar131[7];
    (*param_3)[8] = auVar131[8];
    (*param_3)[9] = auVar131[9];
    (*param_3)[10] = auVar131[10];
    (*param_3)[0xb] = auVar131[0xb];
    (*param_3)[0xc] = auVar131[0xc];
    (*param_3)[0xd] = auVar131[0xd];
    (*param_3)[0xe] = auVar131[0xe];
    (*param_3)[0xf] = auVar131[0xf];
    param_3 = param_3 + 1;
    puVar59 = puVar58 + 4;
    auVar81 = NEON_rev64(auVar131,1);
    uVar67 = *puVar60 ^ uVar64;
    bVar101 = auVar81[0] ^ auVar80[0];
    bVar106 = auVar81[1] ^ auVar80[1];
    bVar107 = auVar81[2] ^ auVar80[2];
    bVar108 = auVar81[3] ^ auVar80[3];
    bVar109 = auVar81[4] ^ auVar80[4];
    bVar110 = auVar81[5] ^ auVar80[5];
    bVar111 = auVar81[6] ^ auVar80[6];
    bVar112 = auVar81[7] ^ auVar80[7];
    auVar87._0_8_ =
         CONCAT17(bVar112,CONCAT16(bVar111,CONCAT15(bVar110,CONCAT14(bVar109,CONCAT13(bVar108,
                                                  CONCAT12(bVar107,CONCAT11(bVar106,bVar101)))))));
    auVar87[8] = auVar81[8] ^ auVar80[8];
    auVar87[9] = auVar81[9] ^ auVar80[9];
    auVar87[10] = auVar81[10] ^ auVar80[10];
    auVar87[0xb] = auVar81[0xb] ^ auVar80[0xb];
    auVar87[0xc] = auVar81[0xc] ^ auVar80[0xc];
    auVar87[0xd] = auVar81[0xd] ^ auVar80[0xd];
    auVar87[0xe] = auVar81[0xe] ^ auVar80[0xe];
    auVar87[0xf] = auVar81[0xf] ^ auVar80[0xf];
    uVar69 = puVar58[3] ^ uVar66;
    auVar80 = ZEXT816(0);
    auVar91 = NEON_pmull(auVar87._0_8_,uVar78,8);
    auVar144 = NEON_pmull2(auVar87,auVar164,8);
    auVar136 = NEON_pmull(CONCAT17(auVar87[0xf] ^ bVar112,
                                   CONCAT16(auVar87[0xe] ^ bVar111,
                                            CONCAT15(auVar87[0xd] ^ bVar110,
                                                     CONCAT14(auVar87[0xc] ^ bVar109,
                                                              CONCAT13(auVar87[0xb] ^ bVar108,
                                                                       CONCAT12(auVar87[10] ^
                                                                                bVar107,CONCAT11(
                                                  auVar87[9] ^ bVar106,auVar87[8] ^ bVar101))))))),
                          uVar182,8);
    auVar131[0] = (byte)uVar67 ^ auVar94[0];
    auVar131[1] = (byte)(uVar67 >> 8) ^ auVar94[1];
    auVar131[2] = (byte)(uVar67 >> 0x10) ^ auVar94[2];
    auVar131[3] = (byte)(uVar67 >> 0x18) ^ auVar94[3];
    auVar131[4] = (byte)(uVar67 >> 0x20) ^ auVar94[4];
    auVar131[5] = (byte)(uVar67 >> 0x28) ^ auVar94[5];
    auVar131[6] = (byte)(uVar67 >> 0x30) ^ auVar94[6];
    auVar131[7] = (byte)(uVar67 >> 0x38) ^ auVar94[7];
    auVar131[8] = (byte)uVar69 ^ auVar94[8];
    auVar131[9] = (byte)(uVar69 >> 8) ^ auVar94[9];
    auVar131[10] = (byte)(uVar69 >> 0x10) ^ auVar94[10];
    auVar131[0xb] = (byte)(uVar69 >> 0x18) ^ auVar94[0xb];
    auVar131[0xc] = (byte)(uVar69 >> 0x20) ^ auVar94[0xc];
    auVar131[0xd] = (byte)(uVar69 >> 0x28) ^ auVar94[0xd];
    auVar131[0xe] = (byte)(uVar69 >> 0x30) ^ auVar94[0xe];
    auVar131[0xf] = (byte)(uVar69 >> 0x38) ^ auVar94[0xf];
    auVar81 = auVar95;
    uVar68 = uVar6;
LAB_1002c57cc:
    auVar94 = auVar84;
    (*param_3)[0] = auVar131[0];
    (*param_3)[1] = auVar131[1];
    (*param_3)[2] = auVar131[2];
    (*param_3)[3] = auVar131[3];
    (*param_3)[4] = auVar131[4];
    (*param_3)[5] = auVar131[5];
    (*param_3)[6] = auVar131[6];
    (*param_3)[7] = auVar131[7];
    (*param_3)[8] = auVar131[8];
    (*param_3)[9] = auVar131[9];
    (*param_3)[10] = auVar131[10];
    (*param_3)[0xb] = auVar131[0xb];
    (*param_3)[0xc] = auVar131[0xc];
    (*param_3)[0xd] = auVar131[0xd];
    (*param_3)[0xe] = auVar131[0xe];
    (*param_3)[0xf] = auVar131[0xf];
    param_3 = param_3 + 1;
    puVar60 = puVar59 + 2;
    auVar82 = NEON_rev64(auVar131,1);
    uVar67 = *puVar59 ^ uVar64;
    bVar101 = auVar82[0] ^ auVar80[0];
    bVar106 = auVar82[1] ^ auVar80[1];
    bVar107 = auVar82[2] ^ auVar80[2];
    bVar108 = auVar82[3] ^ auVar80[3];
    bVar109 = auVar82[4] ^ auVar80[4];
    bVar110 = auVar82[5] ^ auVar80[5];
    bVar111 = auVar82[6] ^ auVar80[6];
    bVar112 = auVar82[7] ^ auVar80[7];
    auVar92._0_8_ =
         CONCAT17(bVar112,CONCAT16(bVar111,CONCAT15(bVar110,CONCAT14(bVar109,CONCAT13(bVar108,
                                                  CONCAT12(bVar107,CONCAT11(bVar106,bVar101)))))));
    auVar92[8] = auVar82[8] ^ auVar80[8];
    auVar92[9] = auVar82[9] ^ auVar80[9];
    auVar92[10] = auVar82[10] ^ auVar80[10];
    auVar92[0xb] = auVar82[0xb] ^ auVar80[0xb];
    auVar92[0xc] = auVar82[0xc] ^ auVar80[0xc];
    auVar92[0xd] = auVar82[0xd] ^ auVar80[0xd];
    auVar92[0xe] = auVar82[0xe] ^ auVar80[0xe];
    auVar92[0xf] = auVar82[0xf] ^ auVar80[0xf];
    uVar69 = puVar59[1] ^ uVar66;
    auVar80 = ZEXT816(0);
    auVar82 = NEON_pmull2(auVar92,auVar163,8);
    auVar86 = NEON_pmull(auVar92._0_8_,uVar76,8);
    auVar131[0] = (byte)uVar67 ^ auVar81[0];
    auVar131[1] = (byte)(uVar67 >> 8) ^ auVar81[1];
    auVar131[2] = (byte)(uVar67 >> 0x10) ^ auVar81[2];
    auVar131[3] = (byte)(uVar67 >> 0x18) ^ auVar81[3];
    auVar131[4] = (byte)(uVar67 >> 0x20) ^ auVar81[4];
    auVar131[5] = (byte)(uVar67 >> 0x28) ^ auVar81[5];
    auVar131[6] = (byte)(uVar67 >> 0x30) ^ auVar81[6];
    auVar131[7] = (byte)(uVar67 >> 0x38) ^ auVar81[7];
    auVar131[8] = (byte)uVar69 ^ auVar81[8];
    auVar131[9] = (byte)(uVar69 >> 8) ^ auVar81[9];
    auVar131[10] = (byte)(uVar69 >> 0x10) ^ auVar81[10];
    auVar131[0xb] = (byte)(uVar69 >> 0x18) ^ auVar81[0xb];
    auVar131[0xc] = (byte)(uVar69 >> 0x20) ^ auVar81[0xc];
    auVar131[0xd] = (byte)(uVar69 >> 0x28) ^ auVar81[0xd];
    auVar131[0xe] = (byte)(uVar69 >> 0x30) ^ auVar81[0xe];
    auVar131[0xf] = (byte)(uVar69 >> 0x38) ^ auVar81[0xf];
    auVar133[0] = auVar144[0] ^ auVar82[0];
    auVar133[1] = auVar144[1] ^ auVar82[1];
    auVar133[2] = auVar144[2] ^ auVar82[2];
    auVar133[3] = auVar144[3] ^ auVar82[3];
    auVar133[4] = auVar144[4] ^ auVar82[4];
    auVar133[5] = auVar144[5] ^ auVar82[5];
    auVar133[6] = auVar144[6] ^ auVar82[6];
    auVar133[7] = auVar144[7] ^ auVar82[7];
    auVar133[8] = auVar144[8] ^ auVar82[8];
    auVar133[9] = auVar144[9] ^ auVar82[9];
    auVar133[10] = auVar144[10] ^ auVar82[10];
    auVar133[0xb] = auVar144[0xb] ^ auVar82[0xb];
    auVar133[0xc] = auVar144[0xc] ^ auVar82[0xc];
    auVar133[0xd] = auVar144[0xd] ^ auVar82[0xd];
    auVar133[0xe] = auVar144[0xe] ^ auVar82[0xe];
    auVar133[0xf] = auVar144[0xf] ^ auVar82[0xf];
    auVar81 = NEON_pmull(CONCAT17(auVar92[0xf] ^ bVar112,
                                  CONCAT16(auVar92[0xe] ^ bVar111,
                                           CONCAT15(auVar92[0xd] ^ bVar110,
                                                    CONCAT14(auVar92[0xc] ^ bVar109,
                                                             CONCAT13(auVar92[0xb] ^ bVar108,
                                                                      CONCAT12(auVar92[10] ^ bVar107
                                                                               ,CONCAT11(auVar92[9]
                                                                                         ^ bVar106,
                                                                                         auVar92[8]
                                                                                         ^ bVar101))
                                                                     ))))),uVar181,8);
    auVar88[0] = auVar91[0] ^ auVar86[0];
    auVar88[1] = auVar91[1] ^ auVar86[1];
    auVar88[2] = auVar91[2] ^ auVar86[2];
    auVar88[3] = auVar91[3] ^ auVar86[3];
    auVar88[4] = auVar91[4] ^ auVar86[4];
    auVar88[5] = auVar91[5] ^ auVar86[5];
    auVar88[6] = auVar91[6] ^ auVar86[6];
    auVar88[7] = auVar91[7] ^ auVar86[7];
    auVar88[8] = auVar91[8] ^ auVar86[8];
    auVar88[9] = auVar91[9] ^ auVar86[9];
    auVar88[10] = auVar91[10] ^ auVar86[10];
    auVar88[0xb] = auVar91[0xb] ^ auVar86[0xb];
    auVar88[0xc] = auVar91[0xc] ^ auVar86[0xc];
    auVar88[0xd] = auVar91[0xd] ^ auVar86[0xd];
    auVar88[0xe] = auVar91[0xe] ^ auVar86[0xe];
    auVar88[0xf] = auVar91[0xf] ^ auVar86[0xf];
    auVar83[0] = auVar136[0] ^ auVar81[0];
    auVar83[1] = auVar136[1] ^ auVar81[1];
    auVar83[2] = auVar136[2] ^ auVar81[2];
    auVar83[3] = auVar136[3] ^ auVar81[3];
    auVar83[4] = auVar136[4] ^ auVar81[4];
    auVar83[5] = auVar136[5] ^ auVar81[5];
    auVar83[6] = auVar136[6] ^ auVar81[6];
    auVar83[7] = auVar136[7] ^ auVar81[7];
    auVar83[8] = auVar136[8] ^ auVar81[8];
    auVar83[9] = auVar136[9] ^ auVar81[9];
    auVar83[10] = auVar136[10] ^ auVar81[10];
    auVar83[0xb] = auVar136[0xb] ^ auVar81[0xb];
    auVar83[0xc] = auVar136[0xc] ^ auVar81[0xc];
    auVar83[0xd] = auVar136[0xd] ^ auVar81[0xd];
    auVar83[0xe] = auVar136[0xe] ^ auVar81[0xe];
    auVar83[0xf] = auVar136[0xf] ^ auVar81[0xf];
  }
  (*param_3)[0] = auVar131[0];
  (*param_3)[1] = auVar131[1];
  (*param_3)[2] = auVar131[2];
  (*param_3)[3] = auVar131[3];
  (*param_3)[4] = auVar131[4];
  (*param_3)[5] = auVar131[5];
  (*param_3)[6] = auVar131[6];
  (*param_3)[7] = auVar131[7];
  (*param_3)[8] = auVar131[8];
  (*param_3)[9] = auVar131[9];
  (*param_3)[10] = auVar131[10];
  (*param_3)[0xb] = auVar131[0xb];
  (*param_3)[0xc] = auVar131[0xc];
  (*param_3)[0xd] = auVar131[0xd];
  (*param_3)[0xe] = auVar131[0xe];
  (*param_3)[0xf] = auVar131[0xf];
  param_3 = param_3 + 1;
  auVar81 = NEON_rev64(auVar131,1);
  bVar101 = auVar81[0] ^ auVar80[0];
  bVar106 = auVar81[1] ^ auVar80[1];
  bVar107 = auVar81[2] ^ auVar80[2];
  bVar108 = auVar81[3] ^ auVar80[3];
  bVar109 = auVar81[4] ^ auVar80[4];
  bVar110 = auVar81[5] ^ auVar80[5];
  bVar111 = auVar81[6] ^ auVar80[6];
  bVar112 = auVar81[7] ^ auVar80[7];
  auVar139._0_8_ =
       CONCAT17(bVar112,CONCAT16(bVar111,CONCAT15(bVar110,CONCAT14(bVar109,CONCAT13(bVar108,CONCAT12
                                                  (bVar107,CONCAT11(bVar106,bVar101)))))));
  auVar139[8] = auVar81[8] ^ auVar80[8];
  auVar139[9] = auVar81[9] ^ auVar80[9];
  auVar139[10] = auVar81[10] ^ auVar80[10];
  auVar139[0xb] = auVar81[0xb] ^ auVar80[0xb];
  auVar139[0xc] = auVar81[0xc] ^ auVar80[0xc];
  auVar139[0xd] = auVar81[0xd] ^ auVar80[0xd];
  auVar139[0xe] = auVar81[0xe] ^ auVar80[0xe];
  auVar139[0xf] = auVar81[0xf] ^ auVar80[0xf];
  auVar80 = ZEXT816(0);
  uVar64 = *puVar60 ^ uVar64;
  auVar81 = NEON_pmull2(auVar139,auVar162,8);
  uVar66 = puVar60[1] ^ uVar66;
  auVar93._0_8_ =
       CONCAT17(auVar139[0xf] ^ bVar112,
                CONCAT16(auVar139[0xe] ^ bVar111,
                         CONCAT15(auVar139[0xd] ^ bVar110,
                                  CONCAT14(auVar139[0xc] ^ bVar109,
                                           CONCAT13(auVar139[0xb] ^ bVar108,
                                                    CONCAT12(auVar139[10] ^ bVar107,
                                                             CONCAT11(auVar139[9] ^ bVar106,
                                                                      auVar139[8] ^ bVar101)))))));
  auVar144[0] = auVar133[0] ^ auVar81[0];
  auVar144[1] = auVar133[1] ^ auVar81[1];
  auVar144[2] = auVar133[2] ^ auVar81[2];
  auVar144[3] = auVar133[3] ^ auVar81[3];
  auVar144[4] = auVar133[4] ^ auVar81[4];
  auVar144[5] = auVar133[5] ^ auVar81[5];
  auVar144[6] = auVar133[6] ^ auVar81[6];
  auVar144[7] = auVar133[7] ^ auVar81[7];
  auVar144[8] = auVar133[8] ^ auVar81[8];
  auVar144[9] = auVar133[9] ^ auVar81[9];
  auVar144[10] = auVar133[10] ^ auVar81[10];
  auVar144[0xb] = auVar133[0xb] ^ auVar81[0xb];
  auVar144[0xc] = auVar133[0xc] ^ auVar81[0xc];
  auVar144[0xd] = auVar133[0xd] ^ auVar81[0xd];
  auVar144[0xe] = auVar133[0xe] ^ auVar81[0xe];
  auVar144[0xf] = auVar133[0xf] ^ auVar81[0xf];
  auVar93._8_8_ = auVar93._0_8_;
  auVar99[1] = bVar166;
  auVar99[0] = bVar165;
  auVar99[2] = bVar167;
  auVar99[3] = bVar168;
  auVar99[4] = bVar169;
  auVar99[5] = bVar170;
  auVar99[6] = bVar171;
  auVar99[7] = bVar172;
  auVar99[8] = bVar173;
  auVar99[9] = bVar174;
  auVar99[10] = bVar175;
  auVar99[0xb] = bVar176;
  auVar99[0xc] = bVar177;
  auVar99[0xd] = bVar178;
  auVar99[0xe] = bVar179;
  auVar99[0xf] = bVar180;
  auVar82 = NEON_pmull2(auVar93,auVar99,8);
  auVar81 = NEON_pmull(auVar139._0_8_,uVar79,8);
  auVar131[0] = (byte)uVar64 ^ auVar94[0];
  auVar131[1] = (byte)(uVar64 >> 8) ^ auVar94[1];
  auVar131[2] = (byte)(uVar64 >> 0x10) ^ auVar94[2];
  auVar131[3] = (byte)(uVar64 >> 0x18) ^ auVar94[3];
  auVar131[4] = (byte)(uVar64 >> 0x20) ^ auVar94[4];
  auVar131[5] = (byte)(uVar64 >> 0x28) ^ auVar94[5];
  auVar131[6] = (byte)(uVar64 >> 0x30) ^ auVar94[6];
  auVar131[7] = (byte)(uVar64 >> 0x38) ^ auVar94[7];
  auVar131[8] = (byte)uVar66 ^ auVar94[8];
  auVar131[9] = (byte)(uVar66 >> 8) ^ auVar94[9];
  auVar131[10] = (byte)(uVar66 >> 0x10) ^ auVar94[10];
  auVar131[0xb] = (byte)(uVar66 >> 0x18) ^ auVar94[0xb];
  auVar131[0xc] = (byte)(uVar66 >> 0x20) ^ auVar94[0xc];
  auVar131[0xd] = (byte)(uVar66 >> 0x28) ^ auVar94[0xd];
  auVar131[0xe] = (byte)(uVar66 >> 0x30) ^ auVar94[0xe];
  auVar131[0xf] = (byte)(uVar66 >> 0x38) ^ auVar94[0xf];
  auVar136[0] = auVar83[0] ^ auVar82[0];
  auVar136[1] = auVar83[1] ^ auVar82[1];
  auVar136[2] = auVar83[2] ^ auVar82[2];
  auVar136[3] = auVar83[3] ^ auVar82[3];
  auVar136[4] = auVar83[4] ^ auVar82[4];
  auVar136[5] = auVar83[5] ^ auVar82[5];
  auVar136[6] = auVar83[6] ^ auVar82[6];
  auVar136[7] = auVar83[7] ^ auVar82[7];
  auVar136[8] = auVar83[8] ^ auVar82[8];
  auVar136[9] = auVar83[9] ^ auVar82[9];
  auVar136[10] = auVar83[10] ^ auVar82[10];
  auVar136[0xb] = auVar83[0xb] ^ auVar82[0xb];
  auVar136[0xc] = auVar83[0xc] ^ auVar82[0xc];
  auVar136[0xd] = auVar83[0xd] ^ auVar82[0xd];
  auVar136[0xe] = auVar83[0xe] ^ auVar82[0xe];
  auVar136[0xf] = auVar83[0xf] ^ auVar82[0xf];
  auVar91[0] = auVar88[0] ^ auVar81[0];
  auVar91[1] = auVar88[1] ^ auVar81[1];
  auVar91[2] = auVar88[2] ^ auVar81[2];
  auVar91[3] = auVar88[3] ^ auVar81[3];
  auVar91[4] = auVar88[4] ^ auVar81[4];
  auVar91[5] = auVar88[5] ^ auVar81[5];
  auVar91[6] = auVar88[6] ^ auVar81[6];
  auVar91[7] = auVar88[7] ^ auVar81[7];
  auVar91[8] = auVar88[8] ^ auVar81[8];
  auVar91[9] = auVar88[9] ^ auVar81[9];
  auVar91[10] = auVar88[10] ^ auVar81[10];
  auVar91[0xb] = auVar88[0xb] ^ auVar81[0xb];
  auVar91[0xc] = auVar88[0xc] ^ auVar81[0xc];
  auVar91[0xd] = auVar88[0xd] ^ auVar81[0xd];
  auVar91[0xe] = auVar88[0xe] ^ auVar81[0xe];
  auVar91[0xf] = auVar88[0xf] ^ auVar81[0xf];
LAB_1002c5860:
  uVar67 = -((param_2 & 0x7f) - 0x80);
  uVar69 = 0xffffffffffffffff >> (uVar67 & 0x3f);
  uVar64 = uVar69;
  uVar66 = 0xffffffffffffffff;
  if (0x3f < (uVar67 & 0x7f)) {
    uVar64 = 0;
    uVar66 = uVar69;
  }
  auVar85._8_8_ = uVar64;
  auVar85._0_8_ = uVar66;
  auVar117[0] = auVar131[0] & (byte)uVar66;
  auVar117[1] = auVar131[1] & (byte)(uVar66 >> 8);
  auVar117[2] = auVar131[2] & (byte)(uVar66 >> 0x10);
  auVar117[3] = auVar131[3] & (byte)(uVar66 >> 0x18);
  auVar117[4] = auVar131[4] & (byte)(uVar66 >> 0x20);
  auVar117[5] = auVar131[5] & (byte)(uVar66 >> 0x28);
  auVar117[6] = auVar131[6] & (byte)(uVar66 >> 0x30);
  auVar117[7] = auVar131[7] & (byte)(uVar66 >> 0x38);
  auVar117[8] = auVar131[8] & (byte)uVar64;
  auVar117[9] = auVar131[9] & (byte)(uVar64 >> 8);
  auVar117[10] = auVar131[10] & (byte)(uVar64 >> 0x10);
  auVar117[0xb] = auVar131[0xb] & (byte)(uVar64 >> 0x18);
  auVar117[0xc] = auVar131[0xc] & (byte)(uVar64 >> 0x20);
  auVar117[0xd] = auVar131[0xd] & (byte)(uVar64 >> 0x28);
  auVar117[0xe] = auVar131[0xe] & (byte)(uVar64 >> 0x30);
  auVar117[0xf] = auVar131[0xf] & (byte)(uVar64 >> 0x38);
  auVar81 = NEON_rev64(auVar117,1);
  bVar173 = auVar81[0] ^ auVar80[0];
  bVar174 = auVar81[1] ^ auVar80[1];
  bVar175 = auVar81[2] ^ auVar80[2];
  bVar176 = auVar81[3] ^ auVar80[3];
  bVar177 = auVar81[4] ^ auVar80[4];
  bVar178 = auVar81[5] ^ auVar80[5];
  bVar179 = auVar81[6] ^ auVar80[6];
  bVar180 = auVar81[7] ^ auVar80[7];
  auVar105._0_8_ =
       CONCAT17(bVar180,CONCAT16(bVar179,CONCAT15(bVar178,CONCAT14(bVar177,CONCAT13(bVar176,CONCAT12
                                                  (bVar175,CONCAT11(bVar174,bVar173)))))));
  auVar105[8] = auVar81[8] ^ auVar80[8];
  auVar105[9] = auVar81[9] ^ auVar80[9];
  auVar105[10] = auVar81[10] ^ auVar80[10];
  auVar105[0xb] = auVar81[0xb] ^ auVar80[0xb];
  auVar105[0xc] = auVar81[0xc] ^ auVar80[0xc];
  auVar105[0xd] = auVar81[0xd] ^ auVar80[0xd];
  auVar105[0xe] = auVar81[0xe] ^ auVar80[0xe];
  auVar105[0xf] = auVar81[0xf] ^ auVar80[0xf];
  auVar117 = auVar117 ^ (auVar117 ^ *param_3) & ~auVar85;
  auVar80 = NEON_pmull2(auVar105,auVar161,8);
  uVar68 = (uVar68 & 0xff00ff00) >> 8 | (uVar68 & 0xff00ff) << 8;
  auVar82 = NEON_pmull(auVar105._0_8_,uVar77,8);
  bVar101 = auVar144[0] ^ auVar80[0];
  bVar106 = auVar144[1] ^ auVar80[1];
  bVar107 = auVar144[2] ^ auVar80[2];
  bVar108 = auVar144[3] ^ auVar80[3];
  bVar109 = auVar144[4] ^ auVar80[4];
  bVar110 = auVar144[5] ^ auVar80[5];
  bVar111 = auVar144[6] ^ auVar80[6];
  bVar112 = auVar144[7] ^ auVar80[7];
  auVar134._0_8_ =
       CONCAT17(bVar112,CONCAT16(bVar111,CONCAT15(bVar110,CONCAT14(bVar109,CONCAT13(bVar108,CONCAT12
                                                  (bVar107,CONCAT11(bVar106,bVar101)))))));
  auVar134[8] = auVar144[8] ^ auVar80[8];
  auVar134[9] = auVar144[9] ^ auVar80[9];
  auVar134[10] = auVar144[10] ^ auVar80[10];
  auVar134[0xb] = auVar144[0xb] ^ auVar80[0xb];
  auVar134[0xc] = auVar144[0xc] ^ auVar80[0xc];
  auVar134[0xd] = auVar144[0xd] ^ auVar80[0xd];
  auVar134[0xe] = auVar144[0xe] ^ auVar80[0xe];
  auVar134[0xf] = auVar144[0xf] ^ auVar80[0xf];
  auVar81 = NEON_pmull(CONCAT17(auVar105[0xf] ^ bVar180,
                                CONCAT16(auVar105[0xe] ^ bVar179,
                                         CONCAT15(auVar105[0xd] ^ bVar178,
                                                  CONCAT14(auVar105[0xc] ^ bVar177,
                                                           CONCAT13(auVar105[0xb] ^ bVar176,
                                                                    CONCAT12(auVar105[10] ^ bVar175,
                                                                             CONCAT11(auVar105[9] ^
                                                                                      bVar174,
                                                  auVar105[8] ^ bVar173))))))),
                       CONCAT17(bVar172,CONCAT16(bVar171,CONCAT15(bVar170,CONCAT14(bVar169,CONCAT13(
                                                  bVar168,CONCAT12(bVar167,CONCAT11(bVar166,bVar165)
                                                                  )))))),8);
  bVar165 = auVar91[0] ^ auVar82[0];
  bVar166 = auVar91[1] ^ auVar82[1];
  bVar167 = auVar91[2] ^ auVar82[2];
  bVar168 = auVar91[3] ^ auVar82[3];
  bVar169 = auVar91[4] ^ auVar82[4];
  bVar170 = auVar91[5] ^ auVar82[5];
  bVar171 = auVar91[6] ^ auVar82[6];
  bVar172 = auVar91[7] ^ auVar82[7];
  bVar173 = auVar91[8] ^ auVar82[8];
  bVar174 = auVar91[9] ^ auVar82[9];
  bVar175 = auVar91[10] ^ auVar82[10];
  bVar176 = auVar91[0xb] ^ auVar82[0xb];
  bVar177 = auVar91[0xc] ^ auVar82[0xc];
  bVar178 = auVar91[0xd] ^ auVar82[0xd];
  bVar179 = auVar91[0xe] ^ auVar82[0xe];
  bVar180 = auVar91[0xf] ^ auVar82[0xf];
  uVar123 = NEON_shl(0xc2c2c2c2c2c2c2c2,0x38);
  auVar80 = NEON_pmull(auVar134._0_8_,uVar123,8);
  auVar82 = NEON_ext(auVar134,auVar134,8,1);
  auVar137._0_8_ =
       CONCAT17(auVar136[7] ^ auVar81[7] ^ bVar172 ^ bVar112 ^ auVar80[7] ^ auVar82[7],
                CONCAT16(auVar136[6] ^ auVar81[6] ^ bVar171 ^ bVar111 ^ auVar80[6] ^ auVar82[6],
                         CONCAT15(auVar136[5] ^ auVar81[5] ^ bVar170 ^ bVar110 ^ auVar80[5] ^
                                  auVar82[5],
                                  CONCAT14(auVar136[4] ^ auVar81[4] ^ bVar169 ^ bVar109 ^ auVar80[4]
                                           ^ auVar82[4],
                                           CONCAT13(auVar136[3] ^ auVar81[3] ^ bVar168 ^ bVar108 ^
                                                    auVar80[3] ^ auVar82[3],
                                                    CONCAT12(auVar136[2] ^ auVar81[2] ^
                                                             bVar167 ^ bVar107 ^ auVar80[2] ^
                                                             auVar82[2],
                                                             CONCAT11(auVar136[1] ^ auVar81[1] ^
                                                                      bVar166 ^ bVar106 ^ auVar80[1]
                                                                      ^ auVar82[1],
                                                                      auVar136[0] ^ auVar81[0] ^
                                                                      bVar165 ^ bVar101 ^ auVar80[0]
                                                                      ^ auVar82[0])))))));
  auVar137[8] = auVar136[8] ^ auVar81[8] ^ bVar173 ^ auVar134[8] ^ auVar80[8] ^ auVar82[8];
  auVar137[9] = auVar136[9] ^ auVar81[9] ^ bVar174 ^ auVar134[9] ^ auVar80[9] ^ auVar82[9];
  auVar137[10] = auVar136[10] ^ auVar81[10] ^ bVar175 ^ auVar134[10] ^ auVar80[10] ^ auVar82[10];
  auVar137[0xb] =
       auVar136[0xb] ^ auVar81[0xb] ^ bVar176 ^ auVar134[0xb] ^ auVar80[0xb] ^ auVar82[0xb];
  auVar137[0xc] =
       auVar136[0xc] ^ auVar81[0xc] ^ bVar177 ^ auVar134[0xc] ^ auVar80[0xc] ^ auVar82[0xc];
  auVar137[0xd] =
       auVar136[0xd] ^ auVar81[0xd] ^ bVar178 ^ auVar134[0xd] ^ auVar80[0xd] ^ auVar82[0xd];
  auVar137[0xe] =
       auVar136[0xe] ^ auVar81[0xe] ^ bVar179 ^ auVar134[0xe] ^ auVar80[0xe] ^ auVar82[0xe];
  auVar137[0xf] =
       auVar136[0xf] ^ auVar81[0xf] ^ bVar180 ^ auVar134[0xf] ^ auVar80[0xf] ^ auVar82[0xf];
  auVar80 = NEON_pmull(auVar137._0_8_,uVar123,8);
  auVar81 = NEON_ext(auVar137,auVar137,8,1);
  *(uint *)(*param_5 + 0xc) = uVar68 >> 0x10 | uVar68 << 0x10;
  (*param_3)[0] = auVar117[0];
  (*param_3)[1] = auVar117[1];
  (*param_3)[2] = auVar117[2];
  (*param_3)[3] = auVar117[3];
  (*param_3)[4] = auVar117[4];
  (*param_3)[5] = auVar117[5];
  (*param_3)[6] = auVar117[6];
  (*param_3)[7] = auVar117[7];
  (*param_3)[8] = auVar117[8];
  (*param_3)[9] = auVar117[9];
  (*param_3)[10] = auVar117[10];
  (*param_3)[0xb] = auVar117[0xb];
  (*param_3)[0xc] = auVar117[0xc];
  (*param_3)[0xd] = auVar117[0xd];
  (*param_3)[0xe] = auVar117[0xe];
  (*param_3)[0xf] = auVar117[0xf];
  auVar145[0] = bVar165 ^ auVar80[0] ^ auVar81[0];
  auVar145[1] = bVar166 ^ auVar80[1] ^ auVar81[1];
  auVar145[2] = bVar167 ^ auVar80[2] ^ auVar81[2];
  auVar145[3] = bVar168 ^ auVar80[3] ^ auVar81[3];
  auVar145[4] = bVar169 ^ auVar80[4] ^ auVar81[4];
  auVar145[5] = bVar170 ^ auVar80[5] ^ auVar81[5];
  auVar145[6] = bVar171 ^ auVar80[6] ^ auVar81[6];
  auVar145[7] = bVar172 ^ auVar80[7] ^ auVar81[7];
  auVar145[8] = bVar173 ^ auVar80[8] ^ auVar81[8];
  auVar145[9] = bVar174 ^ auVar80[9] ^ auVar81[9];
  auVar145[10] = bVar175 ^ auVar80[10] ^ auVar81[10];
  auVar145[0xb] = bVar176 ^ auVar80[0xb] ^ auVar81[0xb];
  auVar145[0xc] = bVar177 ^ auVar80[0xc] ^ auVar81[0xc];
  auVar145[0xd] = bVar178 ^ auVar80[0xd] ^ auVar81[0xd];
  auVar145[0xe] = bVar179 ^ auVar80[0xe] ^ auVar81[0xe];
  auVar145[0xf] = bVar180 ^ auVar80[0xf] ^ auVar81[0xf];
  auVar80 = NEON_ext(auVar145,auVar145,8,1);
  auVar80 = NEON_rev64(auVar80,1);
  (*param_4)[0] = auVar80[0];
  (*param_4)[1] = auVar80[1];
  (*param_4)[2] = auVar80[2];
  (*param_4)[3] = auVar80[3];
  (*param_4)[4] = auVar80[4];
  (*param_4)[5] = auVar80[5];
  (*param_4)[6] = auVar80[6];
  (*param_4)[7] = auVar80[7];
  (*param_4)[8] = auVar80[8];
  (*param_4)[9] = auVar80[9];
  (*param_4)[10] = auVar80[10];
  (*param_4)[0xb] = auVar80[0xb];
  (*param_4)[0xc] = auVar80[0xc];
  (*param_4)[0xd] = auVar80[0xd];
  (*param_4)[0xe] = auVar80[0xe];
  (*param_4)[0xf] = auVar80[0xf];
  return param_2 >> 3;
}

