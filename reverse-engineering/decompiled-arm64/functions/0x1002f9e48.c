// rea decompile_all
// name: FUN_1002f9e48
// address: 0x1002f9e48
// body: available
// range: 0x1002f9e48-0x1002fa34f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f9e48(undefined8 *param_1,undefined8 *param_2,unkbyte10 *param_3,undefined8 *param_4,
                  ulong param_5)

{
  unkbyte10 *pVar1;
  long lVar2;
  long lVar3;
  unkbyte10 *pVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  short sVar53;
  short sVar54;
  short sVar55;
  short sVar56;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  short sVar77;
  short sVar78;
  short sVar79;
  short sVar80;
  short sVar81;
  short sVar82;
  short sVar83;
  short sVar84;
  short sVar85;
  short sVar93;
  short sVar94;
  short sVar95;
  short sVar96;
  short sVar97;
  short sVar98;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  short sVar99;
  short sVar100;
  short sVar107;
  short sVar108;
  short sVar109;
  short sVar110;
  short sVar111;
  short sVar112;
  short sVar113;
  short sVar114;
  short sVar115;
  short sVar116;
  short sVar117;
  short sVar118;
  short sVar119;
  short sVar120;
  short sVar121;
  short sVar122;
  short sVar123;
  short sVar124;
  short sVar125;
  short sVar126;
  short sVar127;
  short sVar128;
  short sVar129;
  short sVar130;
  short sVar131;
  short sVar132;
  short sVar133;
  short sVar134;
  short sVar135;
  short sVar136;
  short sVar137;
  short sVar138;
  short sVar139;
  short sVar140;
  short sVar141;
  short sVar142;
  short sVar143;
  short sVar144;
  short sVar145;
  short sVar146;
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  short sVar147;
  short sVar148;
  short sVar149;
  short sVar150;
  short sVar151;
  short sVar152;
  short sVar153;
  short sVar154;
  short sVar155;
  short sVar156;
  short sVar157;
  short sVar158;
  short sVar159;
  short sVar160;
  short sVar161;
  short sVar162;
  short sVar163;
  short sVar164;
  short sVar165;
  short sVar166;
  short sVar167;
  short sVar168;
  short sVar169;
  short sVar170;
  short sVar171;
  short sVar172;
  short sVar173;
  short sVar174;
  short sVar175;
  short sVar176;
  short sVar177;
  short sVar178;
  short sVar179;
  short sVar180;
  short sVar181;
  short sVar182;
  short sVar183;
  short sVar184;
  short sVar185;
  short sVar186;
  short sVar187;
  short sVar188;
  short sVar189;
  short sVar190;
  short sVar191;
  short sVar192;
  short sVar193;
  short sVar194;
  short sVar195;
  short sVar196;
  short sVar197;
  short sVar198;
  short sVar199;
  short sVar200;
  short sVar201;
  short sVar202;
  short sVar203;
  short sVar204;
  short sVar205;
  short sVar206;
  short sVar207;
  short sVar208;
  short sVar209;
  short sVar210;
  short sVar211;
  short sVar212;
  short sVar213;
  short sVar214;
  short sVar215;
  short sVar216;
  short sVar217;
  short sVar218;
  short sVar219;
  short sVar220;
  short sVar221;
  short sVar222;
  short sVar223;
  short sVar224;
  short sVar225;
  short sVar226;
  short sVar227;
  short sVar228;
  short sVar229;
  short sVar230;
  short sVar231;
  short sVar232;
  short sVar233;
  short sVar234;
  short sVar235;
  short sVar236;
  short sVar237;
  short sVar238;
  short sVar239;
  short sVar240;
  short sVar241;
  short sVar242;
  short sVar243;
  short sVar244;
  short sVar245;
  short sVar246;
  short sVar247;
  short sVar248;
  short sVar249;
  short sVar250;
  short sVar251;
  short sVar252;
  short sVar253;
  short sVar254;
  short sVar255;
  short sVar256;
  short sVar257;
  short sVar258;
  short sVar259;
  short sVar260;
  short sVar261;
  short sVar262;
  short sVar263;
  short sVar264;
  short sVar265;
  short sVar266;
  short sVar267;
  short sVar268;
  short sVar269;
  short sVar270;
  short sVar271;
  short sVar272;
  short sVar273;
  short sVar274;
  short sVar275;
  short sVar276;
  short sVar277;
  short sVar278;
  short sVar279;
  short sVar280;
  short sVar281;
  short sVar282;
  short sVar283;
  short sVar284;
  short sVar285;
  short sVar286;
  short sVar287;
  short sVar288;
  short sVar289;
  short sVar290;
  short sVar291;
  short sVar292;
  short sVar293;
  short sVar294;
  short sVar295;
  short sVar296;
  short sVar297;
  short sVar298;
  short sVar299;
  short sVar300;
  short sVar301;
  short sVar302;
  short sVar303;
  short sVar304;
  short sVar305;
  short sVar306;
  short sVar307;
  short sVar308;
  short sVar309;
  short sVar310;
  short sVar311;
  short sVar312;
  short sVar313;
  short sVar314;
  short sVar315;
  short sVar316;
  short sVar317;
  short sVar318;
  short sVar319;
  short sVar320;
  short sVar321;
  
  if (param_5 == 3) {
    uVar14 = *(undefined8 *)((long)param_3 + 8);
    sVar31 = (short)uVar14;
    sVar34 = (short)((ulong)uVar14 >> 0x10);
    sVar37 = (short)((ulong)uVar14 >> 0x20);
    sVar40 = (short)((ulong)uVar14 >> 0x30);
    uVar14 = *(undefined8 *)param_3;
    sVar20 = (short)uVar14;
    sVar23 = (short)((ulong)uVar14 >> 0x10);
    sVar26 = (short)((ulong)uVar14 >> 0x20);
    sVar29 = (short)((ulong)uVar14 >> 0x30);
    pVar1 = param_3 + 1;
    uVar14 = *(undefined8 *)((long)param_3 + 0x18);
    sVar53 = (short)uVar14;
    sVar56 = (short)((ulong)uVar14 >> 0x10);
    sVar59 = (short)((ulong)uVar14 >> 0x20);
    sVar62 = (short)((ulong)uVar14 >> 0x30);
    uVar14 = *(undefined8 *)pVar1;
    sVar42 = (short)uVar14;
    sVar45 = (short)((ulong)uVar14 >> 0x10);
    sVar48 = (short)((ulong)uVar14 >> 0x20);
    sVar51 = (short)((ulong)uVar14 >> 0x30);
    auVar69 = *(undefined1 (*) [16])(param_3 + 2);
    uVar18 = param_4[1];
    uVar14 = *param_4;
    sVar21 = *(short *)(param_4 + 2);
    sVar24 = *(short *)((long)param_4 + 0x12);
    sVar27 = *(short *)((long)param_4 + 0x14);
    sVar32 = *(short *)((long)param_4 + 0x16);
    sVar35 = *(short *)(param_4 + 3);
    sVar38 = *(short *)((long)param_4 + 0x1a);
    sVar43 = *(short *)((long)param_4 + 0x1c);
    sVar46 = *(short *)((long)param_4 + 0x1e);
    sVar77 = (short)uVar14;
    sVar100 = auVar69._0_2_;
    sVar107 = auVar69._2_2_;
    sVar112 = auVar69._4_2_;
    sVar119 = auVar69._6_2_;
    sVar126 = auVar69._8_2_;
    sVar133 = auVar69._10_2_;
    sVar140 = auVar69._12_2_;
    sVar147 = auVar69._14_2_;
    sVar49 = *(short *)(param_4 + 4);
    sVar54 = *(short *)((long)param_4 + 0x22);
    sVar57 = *(short *)((long)param_4 + 0x24);
    sVar60 = *(short *)((long)param_4 + 0x26);
    sVar63 = *(short *)(param_4 + 5);
    sVar64 = *(short *)((long)param_4 + 0x2a);
    sVar65 = *(short *)((long)param_4 + 0x2c);
    sVar66 = *(short *)((long)param_4 + 0x2e);
    auVar73 = ZEXT816(0);
    auVar74 = NEON_ext(auVar69,auVar73,0xe,1);
    auVar71._10_2_ = sVar56;
    auVar71._0_10_ = *pVar1;
    auVar71._12_2_ = sVar59;
    auVar71._14_2_ = sVar62;
    auVar71 = NEON_ext(auVar71,auVar69,0xe,1);
    auVar69._10_2_ = sVar34;
    auVar69._0_10_ = *param_3;
    auVar69._12_2_ = sVar37;
    auVar69._14_2_ = sVar40;
    auVar72._10_2_ = sVar56;
    auVar72._0_10_ = *pVar1;
    auVar72._12_2_ = sVar59;
    auVar72._14_2_ = sVar62;
    auVar72 = NEON_ext(auVar69,auVar72,0xe,1);
    auVar70._10_2_ = sVar34;
    auVar70._0_10_ = *param_3;
    auVar70._12_2_ = sVar37;
    auVar70._14_2_ = sVar40;
    auVar75 = NEON_ext(auVar73,auVar70,0xe,1);
    sVar78 = (short)((ulong)uVar14 >> 0x10);
    sVar314 = auVar75._0_2_;
    sVar315 = auVar75._2_2_;
    sVar316 = auVar75._4_2_;
    sVar317 = auVar75._6_2_;
    sVar318 = auVar75._8_2_;
    sVar319 = auVar75._10_2_;
    sVar320 = auVar75._12_2_;
    sVar321 = auVar75._14_2_;
    sVar266 = auVar72._0_2_;
    sVar272 = auVar72._2_2_;
    sVar278 = auVar72._4_2_;
    sVar284 = auVar72._6_2_;
    sVar290 = auVar72._8_2_;
    sVar296 = auVar72._10_2_;
    sVar302 = auVar72._12_2_;
    sVar308 = auVar72._14_2_;
    sVar210 = auVar71._0_2_;
    sVar217 = auVar71._2_2_;
    sVar224 = auVar71._4_2_;
    sVar231 = auVar71._6_2_;
    sVar238 = auVar71._8_2_;
    sVar245 = auVar71._10_2_;
    sVar252 = auVar71._12_2_;
    sVar259 = auVar71._14_2_;
    sVar154 = auVar74._0_2_;
    sVar161 = auVar74._2_2_;
    sVar168 = auVar74._4_2_;
    sVar175 = auVar74._6_2_;
    sVar182 = auVar74._8_2_;
    sVar189 = auVar74._10_2_;
    sVar196 = auVar74._12_2_;
    sVar203 = auVar74._14_2_;
    auVar69 = NEON_ext(auVar71,auVar74,0xe,1);
    auVar70 = NEON_ext(auVar72,auVar71,0xe,1);
    auVar71 = NEON_ext(auVar75,auVar72,0xe,1);
    auVar72 = NEON_ext(auVar73,auVar75,0xe,1);
    sVar79 = (short)((ulong)uVar14 >> 0x20);
    sVar267 = auVar72._0_2_;
    sVar273 = auVar72._2_2_;
    sVar279 = auVar72._4_2_;
    sVar285 = auVar72._6_2_;
    sVar291 = auVar72._8_2_;
    sVar297 = auVar72._10_2_;
    sVar303 = auVar72._12_2_;
    sVar309 = auVar72._14_2_;
    sVar211 = auVar71._0_2_;
    sVar218 = auVar71._2_2_;
    sVar225 = auVar71._4_2_;
    sVar232 = auVar71._6_2_;
    sVar239 = auVar71._8_2_;
    sVar246 = auVar71._10_2_;
    sVar253 = auVar71._12_2_;
    sVar260 = auVar71._14_2_;
    sVar155 = auVar70._0_2_;
    sVar162 = auVar70._2_2_;
    sVar169 = auVar70._4_2_;
    sVar176 = auVar70._6_2_;
    sVar183 = auVar70._8_2_;
    sVar190 = auVar70._10_2_;
    sVar197 = auVar70._12_2_;
    sVar204 = auVar70._14_2_;
    sVar41 = auVar69._0_2_;
    sVar58 = auVar69._2_2_;
    sVar113 = auVar69._4_2_;
    sVar120 = auVar69._6_2_;
    sVar127 = auVar69._8_2_;
    sVar134 = auVar69._10_2_;
    sVar141 = auVar69._12_2_;
    sVar148 = auVar69._14_2_;
    auVar69 = NEON_ext(auVar70,auVar69,0xe,1);
    auVar70 = NEON_ext(auVar71,auVar70,0xe,1);
    auVar71 = NEON_ext(auVar72,auVar71,0xe,1);
    auVar72 = NEON_ext(auVar73,auVar72,0xe,1);
    sVar80 = (short)((ulong)uVar14 >> 0x30);
    sVar268 = auVar72._0_2_;
    sVar274 = auVar72._2_2_;
    sVar280 = auVar72._4_2_;
    sVar286 = auVar72._6_2_;
    sVar292 = auVar72._8_2_;
    sVar298 = auVar72._10_2_;
    sVar304 = auVar72._12_2_;
    sVar310 = auVar72._14_2_;
    sVar212 = auVar71._0_2_;
    sVar219 = auVar71._2_2_;
    sVar226 = auVar71._4_2_;
    sVar233 = auVar71._6_2_;
    sVar240 = auVar71._8_2_;
    sVar247 = auVar71._10_2_;
    sVar254 = auVar71._12_2_;
    sVar261 = auVar71._14_2_;
    sVar156 = auVar70._0_2_;
    sVar163 = auVar70._2_2_;
    sVar170 = auVar70._4_2_;
    sVar177 = auVar70._6_2_;
    sVar184 = auVar70._8_2_;
    sVar191 = auVar70._10_2_;
    sVar198 = auVar70._12_2_;
    sVar205 = auVar70._14_2_;
    sVar44 = auVar69._0_2_;
    sVar61 = auVar69._2_2_;
    sVar114 = auVar69._4_2_;
    sVar121 = auVar69._6_2_;
    sVar128 = auVar69._8_2_;
    sVar135 = auVar69._10_2_;
    sVar142 = auVar69._12_2_;
    sVar149 = auVar69._14_2_;
    auVar69 = NEON_ext(auVar70,auVar69,0xe,1);
    auVar70 = NEON_ext(auVar71,auVar70,0xe,1);
    auVar71 = NEON_ext(auVar72,auVar71,0xe,1);
    auVar74 = NEON_ext(auVar73,auVar72,0xe,1);
    sVar81 = (short)uVar18;
    sVar269 = auVar74._0_2_;
    sVar275 = auVar74._2_2_;
    sVar281 = auVar74._4_2_;
    sVar287 = auVar74._6_2_;
    sVar293 = auVar74._8_2_;
    sVar299 = auVar74._10_2_;
    sVar305 = auVar74._12_2_;
    sVar311 = auVar74._14_2_;
    sVar213 = auVar71._0_2_;
    sVar220 = auVar71._2_2_;
    sVar227 = auVar71._4_2_;
    sVar234 = auVar71._6_2_;
    sVar241 = auVar71._8_2_;
    sVar248 = auVar71._10_2_;
    sVar255 = auVar71._12_2_;
    sVar262 = auVar71._14_2_;
    sVar157 = auVar70._0_2_;
    sVar164 = auVar70._2_2_;
    sVar171 = auVar70._4_2_;
    sVar178 = auVar70._6_2_;
    sVar185 = auVar70._8_2_;
    sVar192 = auVar70._10_2_;
    sVar199 = auVar70._12_2_;
    sVar206 = auVar70._14_2_;
    sVar47 = auVar69._0_2_;
    sVar108 = auVar69._2_2_;
    sVar115 = auVar69._4_2_;
    sVar122 = auVar69._6_2_;
    sVar129 = auVar69._8_2_;
    sVar136 = auVar69._10_2_;
    sVar143 = auVar69._12_2_;
    sVar150 = auVar69._14_2_;
    auVar69 = NEON_ext(auVar70,auVar69,0xe,1);
    auVar70 = NEON_ext(auVar71,auVar70,0xe,1);
    auVar72 = NEON_ext(auVar74,auVar71,0xe,1);
    auVar74 = NEON_ext(auVar73,auVar74,0xe,1);
    sVar82 = (short)((ulong)uVar18 >> 0x10);
    sVar270 = auVar74._0_2_;
    sVar276 = auVar74._2_2_;
    sVar282 = auVar74._4_2_;
    sVar288 = auVar74._6_2_;
    sVar294 = auVar74._8_2_;
    sVar300 = auVar74._10_2_;
    sVar306 = auVar74._12_2_;
    sVar312 = auVar74._14_2_;
    sVar214 = auVar72._0_2_;
    sVar221 = auVar72._2_2_;
    sVar228 = auVar72._4_2_;
    sVar235 = auVar72._6_2_;
    sVar242 = auVar72._8_2_;
    sVar249 = auVar72._10_2_;
    sVar256 = auVar72._12_2_;
    sVar263 = auVar72._14_2_;
    sVar158 = auVar70._0_2_;
    sVar165 = auVar70._2_2_;
    sVar172 = auVar70._4_2_;
    sVar179 = auVar70._6_2_;
    sVar186 = auVar70._8_2_;
    sVar193 = auVar70._10_2_;
    sVar200 = auVar70._12_2_;
    sVar207 = auVar70._14_2_;
    sVar50 = auVar69._0_2_;
    sVar109 = auVar69._2_2_;
    sVar116 = auVar69._4_2_;
    sVar123 = auVar69._6_2_;
    sVar130 = auVar69._8_2_;
    sVar137 = auVar69._10_2_;
    sVar144 = auVar69._12_2_;
    sVar151 = auVar69._14_2_;
    auVar69 = NEON_ext(auVar70,auVar69,0xe,1);
    auVar71 = NEON_ext(auVar72,auVar70,0xe,1);
    auVar72 = NEON_ext(auVar74,auVar72,0xe,1);
    auVar74 = NEON_ext(auVar73,auVar74,0xe,1);
    sVar83 = (short)((ulong)uVar18 >> 0x20);
    sVar271 = auVar74._0_2_;
    sVar277 = auVar74._2_2_;
    sVar283 = auVar74._4_2_;
    sVar289 = auVar74._6_2_;
    sVar295 = auVar74._8_2_;
    sVar301 = auVar74._10_2_;
    sVar307 = auVar74._12_2_;
    sVar313 = auVar74._14_2_;
    sVar215 = auVar72._0_2_;
    sVar222 = auVar72._2_2_;
    sVar229 = auVar72._4_2_;
    sVar236 = auVar72._6_2_;
    sVar243 = auVar72._8_2_;
    sVar250 = auVar72._10_2_;
    sVar257 = auVar72._12_2_;
    sVar264 = auVar72._14_2_;
    sVar159 = auVar71._0_2_;
    sVar166 = auVar71._2_2_;
    sVar173 = auVar71._4_2_;
    sVar180 = auVar71._6_2_;
    sVar187 = auVar71._8_2_;
    sVar194 = auVar71._10_2_;
    sVar201 = auVar71._12_2_;
    sVar208 = auVar71._14_2_;
    sVar52 = auVar69._0_2_;
    sVar110 = auVar69._2_2_;
    sVar117 = auVar69._4_2_;
    sVar124 = auVar69._6_2_;
    sVar131 = auVar69._8_2_;
    sVar138 = auVar69._10_2_;
    sVar145 = auVar69._12_2_;
    sVar152 = auVar69._14_2_;
    auVar70 = NEON_ext(auVar71,auVar69,0xe,1);
    auVar71 = NEON_ext(auVar72,auVar71,0xe,1);
    auVar72 = NEON_ext(auVar74,auVar72,0xe,1);
    auVar69 = NEON_ext(auVar73,auVar74,0xe,1);
    sVar84 = (short)((ulong)uVar18 >> 0x30);
    sVar85 = auVar69._0_2_;
    sVar93 = auVar69._2_2_;
    sVar94 = auVar69._4_2_;
    sVar95 = auVar69._6_2_;
    sVar96 = auVar69._8_2_;
    sVar97 = auVar69._10_2_;
    sVar98 = auVar69._12_2_;
    sVar99 = auVar69._14_2_;
    sVar216 = auVar72._0_2_;
    sVar223 = auVar72._2_2_;
    sVar230 = auVar72._4_2_;
    sVar237 = auVar72._6_2_;
    sVar244 = auVar72._8_2_;
    sVar251 = auVar72._10_2_;
    sVar258 = auVar72._12_2_;
    sVar265 = auVar72._14_2_;
    sVar160 = auVar71._0_2_;
    sVar167 = auVar71._2_2_;
    sVar174 = auVar71._4_2_;
    sVar181 = auVar71._6_2_;
    sVar188 = auVar71._8_2_;
    sVar195 = auVar71._10_2_;
    sVar202 = auVar71._12_2_;
    sVar209 = auVar71._14_2_;
    sVar55 = auVar70._0_2_;
    sVar111 = auVar70._2_2_;
    sVar118 = auVar70._4_2_;
    sVar125 = auVar70._6_2_;
    sVar132 = auVar70._8_2_;
    sVar139 = auVar70._10_2_;
    sVar146 = auVar70._12_2_;
    sVar153 = auVar70._14_2_;
    uVar14 = CONCAT26(sVar119 * sVar21 + sVar51 * sVar49 + sVar175 * sVar78 + sVar231 * sVar24 +
                      sVar284 * sVar54 + sVar120 * sVar79 + sVar176 * sVar27 + sVar232 * sVar57 +
                      sVar121 * sVar80 + sVar177 * sVar32 + sVar233 * sVar60 + sVar122 * sVar81 +
                      sVar178 * sVar35 + sVar234 * sVar63 + sVar123 * sVar82 + sVar179 * sVar38 +
                      sVar235 * sVar64 + sVar124 * sVar83 + sVar180 * sVar43 + sVar236 * sVar65 +
                      sVar125 * sVar84 + sVar181 * sVar46 + sVar237 * sVar66,
                      CONCAT24(sVar112 * sVar21 + sVar48 * sVar49 + sVar168 * sVar78 +
                               sVar224 * sVar24 + sVar278 * sVar54 + sVar113 * sVar79 +
                               sVar169 * sVar27 + sVar225 * sVar57 + sVar114 * sVar80 +
                               sVar170 * sVar32 + sVar226 * sVar60 + sVar115 * sVar81 +
                               sVar171 * sVar35 + sVar227 * sVar63 + sVar116 * sVar82 +
                               sVar172 * sVar38 + sVar228 * sVar64 + sVar117 * sVar83 +
                               sVar173 * sVar43 + sVar229 * sVar65 + sVar118 * sVar84 +
                               sVar174 * sVar46 + sVar230 * sVar66,
                               CONCAT22(sVar107 * sVar21 + sVar45 * sVar49 + sVar161 * sVar78 +
                                        sVar217 * sVar24 + sVar272 * sVar54 + sVar58 * sVar79 +
                                        sVar162 * sVar27 + sVar218 * sVar57 + sVar61 * sVar80 +
                                        sVar163 * sVar32 + sVar219 * sVar60 + sVar108 * sVar81 +
                                        sVar164 * sVar35 + sVar220 * sVar63 + sVar109 * sVar82 +
                                        sVar165 * sVar38 + sVar221 * sVar64 + sVar110 * sVar83 +
                                        sVar166 * sVar43 + sVar222 * sVar65 + sVar111 * sVar84 +
                                        sVar167 * sVar46 + sVar223 * sVar66,
                                        sVar100 * sVar21 + sVar42 * sVar49 + sVar154 * sVar78 +
                                        sVar210 * sVar24 + sVar266 * sVar54 + sVar41 * sVar79 +
                                        sVar155 * sVar27 + sVar211 * sVar57 + sVar44 * sVar80 +
                                        sVar156 * sVar32 + sVar212 * sVar60 + sVar47 * sVar81 +
                                        sVar157 * sVar35 + sVar213 * sVar63 + sVar50 * sVar82 +
                                        sVar158 * sVar38 + sVar214 * sVar64 + sVar52 * sVar83 +
                                        sVar159 * sVar43 + sVar215 * sVar65 + sVar55 * sVar84 +
                                        sVar160 * sVar46 + sVar216 * sVar66)));
    uVar18 = CONCAT26(sVar147 * sVar21 + sVar62 * sVar49 + sVar203 * sVar78 + sVar259 * sVar24 +
                      sVar308 * sVar54 + sVar148 * sVar79 + sVar204 * sVar27 + sVar260 * sVar57 +
                      sVar149 * sVar80 + sVar205 * sVar32 + sVar261 * sVar60 + sVar150 * sVar81 +
                      sVar206 * sVar35 + sVar262 * sVar63 + sVar151 * sVar82 + sVar207 * sVar38 +
                      sVar263 * sVar64 + sVar152 * sVar83 + sVar208 * sVar43 + sVar264 * sVar65 +
                      sVar153 * sVar84 + sVar209 * sVar46 + sVar265 * sVar66,
                      CONCAT24(sVar140 * sVar21 + sVar59 * sVar49 + sVar196 * sVar78 +
                               sVar252 * sVar24 + sVar302 * sVar54 + sVar141 * sVar79 +
                               sVar197 * sVar27 + sVar253 * sVar57 + sVar142 * sVar80 +
                               sVar198 * sVar32 + sVar254 * sVar60 + sVar143 * sVar81 +
                               sVar199 * sVar35 + sVar255 * sVar63 + sVar144 * sVar82 +
                               sVar200 * sVar38 + sVar256 * sVar64 + sVar145 * sVar83 +
                               sVar201 * sVar43 + sVar257 * sVar65 + sVar146 * sVar84 +
                               sVar202 * sVar46 + sVar258 * sVar66,
                               CONCAT22(sVar133 * sVar21 + sVar56 * sVar49 + sVar189 * sVar78 +
                                        sVar245 * sVar24 + sVar296 * sVar54 + sVar134 * sVar79 +
                                        sVar190 * sVar27 + sVar246 * sVar57 + sVar135 * sVar80 +
                                        sVar191 * sVar32 + sVar247 * sVar60 + sVar136 * sVar81 +
                                        sVar192 * sVar35 + sVar248 * sVar63 + sVar137 * sVar82 +
                                        sVar193 * sVar38 + sVar249 * sVar64 + sVar138 * sVar83 +
                                        sVar194 * sVar43 + sVar250 * sVar65 + sVar139 * sVar84 +
                                        sVar195 * sVar46 + sVar251 * sVar66,
                                        sVar126 * sVar21 + sVar53 * sVar49 + sVar182 * sVar78 +
                                        sVar238 * sVar24 + sVar290 * sVar54 + sVar127 * sVar79 +
                                        sVar183 * sVar27 + sVar239 * sVar57 + sVar128 * sVar80 +
                                        sVar184 * sVar32 + sVar240 * sVar60 + sVar129 * sVar81 +
                                        sVar185 * sVar35 + sVar241 * sVar63 + sVar130 * sVar82 +
                                        sVar186 * sVar38 + sVar242 * sVar64 + sVar131 * sVar83 +
                                        sVar187 * sVar43 + sVar243 * sVar65 + sVar132 * sVar84 +
                                        sVar188 * sVar46 + sVar244 * sVar66)));
    sVar19 = sVar154 * sVar24 + sVar100 * sVar49 + sVar210 * sVar54 + sVar41 * sVar27 +
             sVar155 * sVar57 + sVar44 * sVar32 + sVar156 * sVar60 + sVar47 * sVar35 +
             sVar157 * sVar63 + sVar50 * sVar38 + sVar158 * sVar64 + sVar52 * sVar43 +
             sVar159 * sVar65 + sVar55 * sVar46 + sVar160 * sVar66;
    sVar22 = sVar161 * sVar24 + sVar107 * sVar49 + sVar217 * sVar54 + sVar58 * sVar27 +
             sVar162 * sVar57 + sVar61 * sVar32 + sVar163 * sVar60 + sVar108 * sVar35 +
             sVar164 * sVar63 + sVar109 * sVar38 + sVar165 * sVar64 + sVar110 * sVar43 +
             sVar166 * sVar65 + sVar111 * sVar46 + sVar167 * sVar66;
    sVar25 = sVar168 * sVar24 + sVar112 * sVar49 + sVar224 * sVar54 + sVar113 * sVar27 +
             sVar169 * sVar57 + sVar114 * sVar32 + sVar170 * sVar60 + sVar115 * sVar35 +
             sVar171 * sVar63 + sVar116 * sVar38 + sVar172 * sVar64 + sVar117 * sVar43 +
             sVar173 * sVar65 + sVar118 * sVar46 + sVar174 * sVar66;
    sVar28 = sVar175 * sVar24 + sVar119 * sVar49 + sVar231 * sVar54 + sVar120 * sVar27 +
             sVar176 * sVar57 + sVar121 * sVar32 + sVar177 * sVar60 + sVar122 * sVar35 +
             sVar178 * sVar63 + sVar123 * sVar38 + sVar179 * sVar64 + sVar124 * sVar43 +
             sVar180 * sVar65 + sVar125 * sVar46 + sVar181 * sVar66;
    sVar30 = sVar182 * sVar24 + sVar126 * sVar49 + sVar238 * sVar54 + sVar127 * sVar27 +
             sVar183 * sVar57 + sVar128 * sVar32 + sVar184 * sVar60 + sVar129 * sVar35 +
             sVar185 * sVar63 + sVar130 * sVar38 + sVar186 * sVar64 + sVar131 * sVar43 +
             sVar187 * sVar65 + sVar132 * sVar46 + sVar188 * sVar66;
    sVar33 = sVar189 * sVar24 + sVar133 * sVar49 + sVar245 * sVar54 + sVar134 * sVar27 +
             sVar190 * sVar57 + sVar135 * sVar32 + sVar191 * sVar60 + sVar136 * sVar35 +
             sVar192 * sVar63 + sVar137 * sVar38 + sVar193 * sVar64 + sVar138 * sVar43 +
             sVar194 * sVar65 + sVar139 * sVar46 + sVar195 * sVar66;
    sVar36 = sVar196 * sVar24 + sVar140 * sVar49 + sVar252 * sVar54 + sVar141 * sVar27 +
             sVar197 * sVar57 + sVar142 * sVar32 + sVar198 * sVar60 + sVar143 * sVar35 +
             sVar199 * sVar63 + sVar144 * sVar38 + sVar200 * sVar64 + sVar145 * sVar43 +
             sVar201 * sVar65 + sVar146 * sVar46 + sVar202 * sVar66;
    sVar39 = sVar203 * sVar24 + sVar147 * sVar49 + sVar259 * sVar54 + sVar148 * sVar27 +
             sVar204 * sVar57 + sVar149 * sVar32 + sVar205 * sVar60 + sVar150 * sVar35 +
             sVar206 * sVar63 + sVar151 * sVar38 + sVar207 * sVar64 + sVar152 * sVar43 +
             sVar208 * sVar65 + sVar153 * sVar46 + sVar209 * sVar66;
    sVar41 = sVar154 * sVar54 + sVar41 * sVar57 + sVar44 * sVar60 + sVar47 * sVar63 +
             sVar50 * sVar64 + sVar52 * sVar65 + sVar55 * sVar66;
    sVar44 = sVar161 * sVar54 + sVar58 * sVar57 + sVar61 * sVar60 + sVar108 * sVar63 +
             sVar109 * sVar64 + sVar110 * sVar65 + sVar111 * sVar66;
    sVar47 = sVar168 * sVar54 + sVar113 * sVar57 + sVar114 * sVar60 + sVar115 * sVar63 +
             sVar116 * sVar64 + sVar117 * sVar65 + sVar118 * sVar66;
    sVar50 = sVar175 * sVar54 + sVar120 * sVar57 + sVar121 * sVar60 + sVar122 * sVar63 +
             sVar123 * sVar64 + sVar124 * sVar65 + sVar125 * sVar66;
    sVar52 = sVar182 * sVar54 + sVar127 * sVar57 + sVar128 * sVar60 + sVar129 * sVar63 +
             sVar130 * sVar64 + sVar131 * sVar65 + sVar132 * sVar66;
    sVar55 = sVar189 * sVar54 + sVar134 * sVar57 + sVar135 * sVar60 + sVar136 * sVar63 +
             sVar137 * sVar64 + sVar138 * sVar65 + sVar139 * sVar66;
    sVar58 = sVar196 * sVar54 + sVar141 * sVar57 + sVar142 * sVar60 + sVar143 * sVar63 +
             sVar144 * sVar64 + sVar145 * sVar65 + sVar146 * sVar66;
    sVar61 = sVar203 * sVar54 + sVar148 * sVar57 + sVar149 * sVar60 + sVar150 * sVar63 +
             sVar151 * sVar64 + sVar152 * sVar65 + sVar153 * sVar66;
    param_1[1] = CONCAT26(sVar40 * sVar77 + sVar321 * sVar78 + sVar309 * sVar79 + sVar310 * sVar80 +
                          sVar311 * sVar81 + sVar312 * sVar82 + sVar313 * sVar83 + sVar99 * sVar84,
                          CONCAT24(sVar37 * sVar77 + sVar320 * sVar78 + sVar303 * sVar79 +
                                   sVar304 * sVar80 + sVar305 * sVar81 + sVar306 * sVar82 +
                                   sVar307 * sVar83 + sVar98 * sVar84,
                                   CONCAT22(sVar34 * sVar77 + sVar319 * sVar78 + sVar297 * sVar79 +
                                            sVar298 * sVar80 + sVar299 * sVar81 + sVar300 * sVar82 +
                                            sVar301 * sVar83 + sVar97 * sVar84,
                                            sVar31 * sVar77 + sVar318 * sVar78 + sVar291 * sVar79 +
                                            sVar292 * sVar80 + sVar293 * sVar81 + sVar294 * sVar82 +
                                            sVar295 * sVar83 + sVar96 * sVar84)));
    *param_1 = CONCAT26(sVar29 * sVar77 + sVar317 * sVar78 + sVar285 * sVar79 + sVar286 * sVar80 +
                        sVar287 * sVar81 + sVar288 * sVar82 + sVar289 * sVar83 + sVar95 * sVar84,
                        CONCAT24(sVar26 * sVar77 + sVar316 * sVar78 + sVar279 * sVar79 +
                                 sVar280 * sVar80 + sVar281 * sVar81 + sVar282 * sVar82 +
                                 sVar283 * sVar83 + sVar94 * sVar84,
                                 CONCAT22(sVar23 * sVar77 + sVar315 * sVar78 + sVar273 * sVar79 +
                                          sVar274 * sVar80 + sVar275 * sVar81 + sVar276 * sVar82 +
                                          sVar277 * sVar83 + sVar93 * sVar84,
                                          sVar20 * sVar77 + sVar314 * sVar78 + sVar267 * sVar79 +
                                          sVar268 * sVar80 + sVar269 * sVar81 + sVar270 * sVar82 +
                                          sVar271 * sVar83 + sVar85 * sVar84)));
    param_1[3] = CONCAT26(sVar62 * sVar77 + sVar40 * sVar21 + sVar308 * sVar78 + sVar321 * sVar24 +
                          sVar260 * sVar79 + sVar309 * sVar27 + sVar261 * sVar80 + sVar310 * sVar32
                          + sVar262 * sVar81 + sVar311 * sVar35 + sVar263 * sVar82 +
                          sVar312 * sVar38 + sVar264 * sVar83 + sVar313 * sVar43 + sVar265 * sVar84
                          + sVar99 * sVar46,
                          CONCAT24(sVar59 * sVar77 + sVar37 * sVar21 + sVar302 * sVar78 +
                                   sVar320 * sVar24 + sVar253 * sVar79 + sVar303 * sVar27 +
                                   sVar254 * sVar80 + sVar304 * sVar32 + sVar255 * sVar81 +
                                   sVar305 * sVar35 + sVar256 * sVar82 + sVar306 * sVar38 +
                                   sVar257 * sVar83 + sVar307 * sVar43 + sVar258 * sVar84 +
                                   sVar98 * sVar46,
                                   CONCAT22(sVar56 * sVar77 + sVar34 * sVar21 + sVar296 * sVar78 +
                                            sVar319 * sVar24 + sVar246 * sVar79 + sVar297 * sVar27 +
                                            sVar247 * sVar80 + sVar298 * sVar32 + sVar248 * sVar81 +
                                            sVar299 * sVar35 + sVar249 * sVar82 + sVar300 * sVar38 +
                                            sVar250 * sVar83 + sVar301 * sVar43 + sVar251 * sVar84 +
                                            sVar97 * sVar46,
                                            sVar53 * sVar77 + sVar31 * sVar21 + sVar290 * sVar78 +
                                            sVar318 * sVar24 + sVar239 * sVar79 + sVar291 * sVar27 +
                                            sVar240 * sVar80 + sVar292 * sVar32 + sVar241 * sVar81 +
                                            sVar293 * sVar35 + sVar242 * sVar82 + sVar294 * sVar38 +
                                            sVar243 * sVar83 + sVar295 * sVar43 + sVar244 * sVar84 +
                                            sVar96 * sVar46)));
    param_1[2] = CONCAT26(sVar51 * sVar77 + sVar29 * sVar21 + sVar284 * sVar78 + sVar317 * sVar24 +
                          sVar232 * sVar79 + sVar285 * sVar27 + sVar233 * sVar80 + sVar286 * sVar32
                          + sVar234 * sVar81 + sVar287 * sVar35 + sVar235 * sVar82 +
                          sVar288 * sVar38 + sVar236 * sVar83 + sVar289 * sVar43 + sVar237 * sVar84
                          + sVar95 * sVar46,
                          CONCAT24(sVar48 * sVar77 + sVar26 * sVar21 + sVar278 * sVar78 +
                                   sVar316 * sVar24 + sVar225 * sVar79 + sVar279 * sVar27 +
                                   sVar226 * sVar80 + sVar280 * sVar32 + sVar227 * sVar81 +
                                   sVar281 * sVar35 + sVar228 * sVar82 + sVar282 * sVar38 +
                                   sVar229 * sVar83 + sVar283 * sVar43 + sVar230 * sVar84 +
                                   sVar94 * sVar46,
                                   CONCAT22(sVar45 * sVar77 + sVar23 * sVar21 + sVar272 * sVar78 +
                                            sVar315 * sVar24 + sVar218 * sVar79 + sVar273 * sVar27 +
                                            sVar219 * sVar80 + sVar274 * sVar32 + sVar220 * sVar81 +
                                            sVar275 * sVar35 + sVar221 * sVar82 + sVar276 * sVar38 +
                                            sVar222 * sVar83 + sVar277 * sVar43 + sVar223 * sVar84 +
                                            sVar93 * sVar46,
                                            sVar42 * sVar77 + sVar20 * sVar21 + sVar266 * sVar78 +
                                            sVar314 * sVar24 + sVar211 * sVar79 + sVar267 * sVar27 +
                                            sVar212 * sVar80 + sVar268 * sVar32 + sVar213 * sVar81 +
                                            sVar269 * sVar35 + sVar214 * sVar82 + sVar270 * sVar38 +
                                            sVar215 * sVar83 + sVar271 * sVar43 + sVar216 * sVar84 +
                                            sVar85 * sVar46)));
    param_1[5] = CONCAT26(sVar147 * sVar77 + sVar62 * sVar21 + sVar40 * sVar49 + sVar259 * sVar78 +
                          sVar308 * sVar24 + sVar321 * sVar54 + sVar204 * sVar79 + sVar260 * sVar27
                          + sVar309 * sVar57 + sVar205 * sVar80 + sVar261 * sVar32 +
                          sVar310 * sVar60 + sVar206 * sVar81 + sVar262 * sVar35 + sVar311 * sVar63
                          + sVar207 * sVar82 + sVar263 * sVar38 + sVar312 * sVar64 +
                          sVar208 * sVar83 + sVar264 * sVar43 + sVar313 * sVar65 + sVar209 * sVar84
                          + sVar265 * sVar46 + sVar99 * sVar66,
                          CONCAT24(sVar140 * sVar77 + sVar59 * sVar21 + sVar37 * sVar49 +
                                   sVar252 * sVar78 + sVar302 * sVar24 + sVar320 * sVar54 +
                                   sVar197 * sVar79 + sVar253 * sVar27 + sVar303 * sVar57 +
                                   sVar198 * sVar80 + sVar254 * sVar32 + sVar304 * sVar60 +
                                   sVar199 * sVar81 + sVar255 * sVar35 + sVar305 * sVar63 +
                                   sVar200 * sVar82 + sVar256 * sVar38 + sVar306 * sVar64 +
                                   sVar201 * sVar83 + sVar257 * sVar43 + sVar307 * sVar65 +
                                   sVar202 * sVar84 + sVar258 * sVar46 + sVar98 * sVar66,
                                   CONCAT22(sVar133 * sVar77 + sVar56 * sVar21 + sVar34 * sVar49 +
                                            sVar245 * sVar78 + sVar296 * sVar24 + sVar319 * sVar54 +
                                            sVar190 * sVar79 + sVar246 * sVar27 + sVar297 * sVar57 +
                                            sVar191 * sVar80 + sVar247 * sVar32 + sVar298 * sVar60 +
                                            sVar192 * sVar81 + sVar248 * sVar35 + sVar299 * sVar63 +
                                            sVar193 * sVar82 + sVar249 * sVar38 + sVar300 * sVar64 +
                                            sVar194 * sVar83 + sVar250 * sVar43 + sVar301 * sVar65 +
                                            sVar195 * sVar84 + sVar251 * sVar46 + sVar97 * sVar66,
                                            sVar126 * sVar77 + sVar53 * sVar21 + sVar31 * sVar49 +
                                            sVar238 * sVar78 + sVar290 * sVar24 + sVar318 * sVar54 +
                                            sVar183 * sVar79 + sVar239 * sVar27 + sVar291 * sVar57 +
                                            sVar184 * sVar80 + sVar240 * sVar32 + sVar292 * sVar60 +
                                            sVar185 * sVar81 + sVar241 * sVar35 + sVar293 * sVar63 +
                                            sVar186 * sVar82 + sVar242 * sVar38 + sVar294 * sVar64 +
                                            sVar187 * sVar83 + sVar243 * sVar43 + sVar295 * sVar65 +
                                            sVar188 * sVar84 + sVar244 * sVar46 + sVar96 * sVar66)))
    ;
    param_1[4] = CONCAT26(sVar119 * sVar77 + sVar51 * sVar21 + sVar29 * sVar49 + sVar231 * sVar78 +
                          sVar284 * sVar24 + sVar317 * sVar54 + sVar176 * sVar79 + sVar232 * sVar27
                          + sVar285 * sVar57 + sVar177 * sVar80 + sVar233 * sVar32 +
                          sVar286 * sVar60 + sVar178 * sVar81 + sVar234 * sVar35 + sVar287 * sVar63
                          + sVar179 * sVar82 + sVar235 * sVar38 + sVar288 * sVar64 +
                          sVar180 * sVar83 + sVar236 * sVar43 + sVar289 * sVar65 + sVar181 * sVar84
                          + sVar237 * sVar46 + sVar95 * sVar66,
                          CONCAT24(sVar112 * sVar77 + sVar48 * sVar21 + sVar26 * sVar49 +
                                   sVar224 * sVar78 + sVar278 * sVar24 + sVar316 * sVar54 +
                                   sVar169 * sVar79 + sVar225 * sVar27 + sVar279 * sVar57 +
                                   sVar170 * sVar80 + sVar226 * sVar32 + sVar280 * sVar60 +
                                   sVar171 * sVar81 + sVar227 * sVar35 + sVar281 * sVar63 +
                                   sVar172 * sVar82 + sVar228 * sVar38 + sVar282 * sVar64 +
                                   sVar173 * sVar83 + sVar229 * sVar43 + sVar283 * sVar65 +
                                   sVar174 * sVar84 + sVar230 * sVar46 + sVar94 * sVar66,
                                   CONCAT22(sVar107 * sVar77 + sVar45 * sVar21 + sVar23 * sVar49 +
                                            sVar217 * sVar78 + sVar272 * sVar24 + sVar315 * sVar54 +
                                            sVar162 * sVar79 + sVar218 * sVar27 + sVar273 * sVar57 +
                                            sVar163 * sVar80 + sVar219 * sVar32 + sVar274 * sVar60 +
                                            sVar164 * sVar81 + sVar220 * sVar35 + sVar275 * sVar63 +
                                            sVar165 * sVar82 + sVar221 * sVar38 + sVar276 * sVar64 +
                                            sVar166 * sVar83 + sVar222 * sVar43 + sVar277 * sVar65 +
                                            sVar167 * sVar84 + sVar223 * sVar46 + sVar93 * sVar66,
                                            sVar100 * sVar77 + sVar42 * sVar21 + sVar20 * sVar49 +
                                            sVar210 * sVar78 + sVar266 * sVar24 + sVar314 * sVar54 +
                                            sVar155 * sVar79 + sVar211 * sVar27 + sVar267 * sVar57 +
                                            sVar156 * sVar80 + sVar212 * sVar32 + sVar268 * sVar60 +
                                            sVar157 * sVar81 + sVar213 * sVar35 + sVar269 * sVar63 +
                                            sVar158 * sVar82 + sVar214 * sVar38 + sVar270 * sVar64 +
                                            sVar159 * sVar83 + sVar215 * sVar43 + sVar271 * sVar65 +
                                            sVar160 * sVar84 + sVar216 * sVar46 + sVar85 * sVar66)))
    ;
    lVar2 = 0x50;
    lVar3 = 0x40;
    lVar7 = 0x30;
  }
  else {
    if (param_5 != 2) {
      uVar10 = param_5 >> 1;
      uVar11 = param_5 - (param_5 >> 1);
      pVar1 = param_3 + uVar10;
      puVar6 = param_4 + uVar10 * 2;
      pVar4 = param_3;
      puVar8 = param_1;
      puVar9 = param_4;
      uVar5 = uVar10;
      if (1 < param_5) {
        do {
          uVar16 = *(undefined8 *)((long)(pVar4 + uVar10) + 8);
          uVar13 = *(undefined8 *)(pVar4 + uVar10);
          uVar18 = *(undefined8 *)((long)pVar4 + 8);
          uVar14 = *(undefined8 *)pVar4;
          puVar8[1] = CONCAT26((short)((ulong)uVar18 >> 0x30) + (short)((ulong)uVar16 >> 0x30),
                               CONCAT24((short)((ulong)uVar18 >> 0x20) +
                                        (short)((ulong)uVar16 >> 0x20),
                                        CONCAT22((short)((ulong)uVar18 >> 0x10) +
                                                 (short)((ulong)uVar16 >> 0x10),
                                                 (short)uVar18 + (short)uVar16)));
          *puVar8 = CONCAT26((short)((ulong)uVar14 >> 0x30) + (short)((ulong)uVar13 >> 0x30),
                             CONCAT24((short)((ulong)uVar14 >> 0x20) +
                                      (short)((ulong)uVar13 >> 0x20),
                                      CONCAT22((short)((ulong)uVar14 >> 0x10) +
                                               (short)((ulong)uVar13 >> 0x10),
                                               (short)uVar14 + (short)uVar13)));
          uVar16 = (puVar9 + uVar10 * 2)[1];
          uVar13 = puVar9[uVar10 * 2];
          uVar18 = puVar9[1];
          uVar14 = *puVar9;
          (puVar8 + uVar10 * -2 + param_5 * 2)[1] =
               CONCAT26((short)((ulong)uVar18 >> 0x30) + (short)((ulong)uVar16 >> 0x30),
                        CONCAT24((short)((ulong)uVar18 >> 0x20) + (short)((ulong)uVar16 >> 0x20),
                                 CONCAT22((short)((ulong)uVar18 >> 0x10) +
                                          (short)((ulong)uVar16 >> 0x10),
                                          (short)uVar18 + (short)uVar16)));
          puVar8[uVar10 * -2 + param_5 * 2] =
               CONCAT26((short)((ulong)uVar14 >> 0x30) + (short)((ulong)uVar13 >> 0x30),
                        CONCAT24((short)((ulong)uVar14 >> 0x20) + (short)((ulong)uVar13 >> 0x20),
                                 CONCAT22((short)((ulong)uVar14 >> 0x10) +
                                          (short)((ulong)uVar13 >> 0x10),
                                          (short)uVar14 + (short)uVar13)));
          uVar5 = uVar5 - 1;
          pVar4 = pVar4 + 1;
          puVar8 = puVar8 + 2;
          puVar9 = puVar9 + 2;
        } while (uVar5 != 0);
      }
      if (uVar11 != uVar10) {
        uVar14 = *(undefined8 *)(pVar1 + uVar10);
        (param_1 + uVar10 * 2)[1] = *(undefined8 *)((long)(pVar1 + uVar10) + 8);
        param_1[uVar10 * 2] = uVar14;
        uVar14 = puVar6[uVar10 * 2];
        (param_1 + param_5 * 2)[1] = (puVar6 + uVar10 * 2)[1];
        param_1[param_5 * 2] = uVar14;
      }
      puVar8 = param_2 + uVar11 * 4;
      FUN_1002f9e48(param_2,puVar8,param_1,param_1 + uVar11 * 2,uVar11);
      uVar12 = param_5 & 0xfffffffffffffffe;
      FUN_1002f9e48(param_1 + uVar12 * 2,puVar8,pVar1,puVar6,uVar11);
      FUN_1002f9e48(param_1,puVar8,param_3,param_4,uVar10);
      puVar6 = param_1;
      puVar8 = param_2;
      for (uVar5 = uVar12; uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar17 = puVar8[1];
        uVar15 = *puVar8;
        uVar18 = puVar6[1];
        uVar14 = *puVar6;
        uVar16 = (puVar6 + uVar10 * 4)[1];
        uVar13 = puVar6[uVar10 * 4];
        puVar8[1] = CONCAT26((short)((ulong)uVar17 >> 0x30) -
                             ((short)((ulong)uVar18 >> 0x30) + (short)((ulong)uVar16 >> 0x30)),
                             CONCAT24((short)((ulong)uVar17 >> 0x20) -
                                      ((short)((ulong)uVar18 >> 0x20) +
                                      (short)((ulong)uVar16 >> 0x20)),
                                      CONCAT22((short)((ulong)uVar17 >> 0x10) -
                                               ((short)((ulong)uVar18 >> 0x10) +
                                               (short)((ulong)uVar16 >> 0x10)),
                                               (short)uVar17 - ((short)uVar18 + (short)uVar16))));
        *puVar8 = CONCAT26((short)((ulong)uVar15 >> 0x30) -
                           ((short)((ulong)uVar14 >> 0x30) + (short)((ulong)uVar13 >> 0x30)),
                           CONCAT24((short)((ulong)uVar15 >> 0x20) -
                                    ((short)((ulong)uVar14 >> 0x20) + (short)((ulong)uVar13 >> 0x20)
                                    ),CONCAT22((short)((ulong)uVar15 >> 0x10) -
                                               ((short)((ulong)uVar14 >> 0x10) +
                                               (short)((ulong)uVar13 >> 0x10)),
                                               (short)uVar15 - ((short)uVar14 + (short)uVar13))));
        puVar6 = puVar6 + 2;
        puVar8 = puVar8 + 2;
      }
      lVar2 = uVar11 * 2;
      if (uVar11 != uVar10) {
        uVar17 = (param_2 + uVar12 * 2)[1];
        uVar15 = param_2[uVar12 * 2];
        puVar6 = param_1 + uVar10 * 8;
        uVar18 = puVar6[1];
        uVar14 = *puVar6;
        uVar16 = puVar6[3];
        uVar13 = puVar6[2];
        (param_2 + uVar12 * 2)[1] =
             CONCAT26((short)((ulong)uVar17 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                      CONCAT24((short)((ulong)uVar17 >> 0x20) - (short)((ulong)uVar18 >> 0x20),
                               CONCAT22((short)((ulong)uVar17 >> 0x10) -
                                        (short)((ulong)uVar18 >> 0x10),(short)uVar17 - (short)uVar18
                                       )));
        param_2[uVar12 * 2] =
             CONCAT26((short)((ulong)uVar15 >> 0x30) - (short)((ulong)uVar14 >> 0x30),
                      CONCAT24((short)((ulong)uVar15 >> 0x20) - (short)((ulong)uVar14 >> 0x20),
                               CONCAT22((short)((ulong)uVar15 >> 0x10) -
                                        (short)((ulong)uVar14 >> 0x10),(short)uVar15 - (short)uVar14
                                       )));
        uVar5 = param_5 << 4 | 0x10;
        puVar6 = (undefined8 *)((long)param_2 + uVar5);
        uVar18 = puVar6[1];
        uVar14 = *puVar6;
        puVar6 = (undefined8 *)((long)param_2 + uVar5);
        puVar6[1] = CONCAT26((short)((ulong)uVar18 >> 0x30) - (short)((ulong)uVar16 >> 0x30),
                             CONCAT24((short)((ulong)uVar18 >> 0x20) -
                                      (short)((ulong)uVar16 >> 0x20),
                                      CONCAT22((short)((ulong)uVar18 >> 0x10) -
                                               (short)((ulong)uVar16 >> 0x10),
                                               (short)uVar18 - (short)uVar16)));
        *puVar6 = CONCAT26((short)((ulong)uVar14 >> 0x30) - (short)((ulong)uVar13 >> 0x30),
                           CONCAT24((short)((ulong)uVar14 >> 0x20) - (short)((ulong)uVar13 >> 0x20),
                                    CONCAT22((short)((ulong)uVar14 >> 0x10) -
                                             (short)((ulong)uVar13 >> 0x10),
                                             (short)uVar14 - (short)uVar13)));
      }
      if (lVar2 == 0) {
        return;
      }
      puVar6 = param_1 + uVar10 * 2;
      do {
        uVar16 = puVar6[1];
        uVar13 = *puVar6;
        uVar18 = param_2[1];
        uVar14 = *param_2;
        puVar6[1] = CONCAT26((short)((ulong)uVar18 >> 0x30) + (short)((ulong)uVar16 >> 0x30),
                             CONCAT24((short)((ulong)uVar18 >> 0x20) +
                                      (short)((ulong)uVar16 >> 0x20),
                                      CONCAT22((short)((ulong)uVar18 >> 0x10) +
                                               (short)((ulong)uVar16 >> 0x10),
                                               (short)uVar18 + (short)uVar16)));
        *puVar6 = CONCAT26((short)((ulong)uVar14 >> 0x30) + (short)((ulong)uVar13 >> 0x30),
                           CONCAT24((short)((ulong)uVar14 >> 0x20) + (short)((ulong)uVar13 >> 0x20),
                                    CONCAT22((short)((ulong)uVar14 >> 0x10) +
                                             (short)((ulong)uVar13 >> 0x10),
                                             (short)uVar14 + (short)uVar13)));
        lVar2 = lVar2 + -1;
        puVar6 = puVar6 + 2;
        param_2 = param_2 + 2;
      } while (lVar2 != 0);
      return;
    }
    uVar16 = *(undefined8 *)((long)param_3 + 8);
    sVar32 = (short)((ulong)uVar16 >> 0x10);
    sVar35 = (short)((ulong)uVar16 >> 0x20);
    sVar38 = (short)((ulong)uVar16 >> 0x30);
    uVar13 = *(undefined8 *)param_3;
    sVar21 = (short)((ulong)uVar13 >> 0x10);
    sVar24 = (short)((ulong)uVar13 >> 0x20);
    sVar27 = (short)((ulong)uVar13 >> 0x30);
    pVar1 = param_3 + 1;
    uVar17 = *(undefined8 *)((long)param_3 + 0x18);
    sVar54 = (short)((ulong)uVar17 >> 0x10);
    sVar57 = (short)((ulong)uVar17 >> 0x20);
    sVar60 = (short)((ulong)uVar17 >> 0x30);
    uVar15 = *(undefined8 *)pVar1;
    sVar43 = (short)((ulong)uVar15 >> 0x10);
    sVar46 = (short)((ulong)uVar15 >> 0x20);
    sVar49 = (short)((ulong)uVar15 >> 0x30);
    uVar68 = param_4[1];
    uVar67 = *param_4;
    uVar18 = param_4[3];
    uVar14 = param_4[2];
    sVar31 = (short)uVar67;
    sVar63 = (short)uVar14;
    auVar69 = ZEXT816(0);
    auVar75._10_2_ = sVar54;
    auVar75._0_10_ = *pVar1;
    auVar75._12_2_ = sVar57;
    auVar75._14_2_ = sVar60;
    auVar70 = NEON_ext(auVar75,auVar69,0xe,1);
    auVar73._10_2_ = sVar32;
    auVar73._0_10_ = *param_3;
    auVar73._12_2_ = sVar35;
    auVar73._14_2_ = sVar38;
    auVar76._10_2_ = sVar54;
    auVar76._0_10_ = *pVar1;
    auVar76._12_2_ = sVar57;
    auVar76._14_2_ = sVar60;
    auVar86 = NEON_ext(auVar73,auVar76,0xe,1);
    auVar74._10_2_ = sVar32;
    auVar74._0_10_ = *param_3;
    auVar74._12_2_ = sVar35;
    auVar74._14_2_ = sVar38;
    auVar101 = NEON_ext(auVar69,auVar74,0xe,1);
    sVar34 = (short)((ulong)uVar67 >> 0x10);
    sVar64 = (short)((ulong)uVar14 >> 0x10);
    auVar71 = NEON_ext(auVar86,auVar70,0xe,1);
    auVar87 = NEON_ext(auVar101,auVar86,0xe,1);
    auVar102 = NEON_ext(auVar69,auVar101,0xe,1);
    sVar37 = (short)((ulong)uVar67 >> 0x20);
    sVar65 = (short)((ulong)uVar14 >> 0x20);
    auVar72 = NEON_ext(auVar87,auVar71,0xe,1);
    auVar88 = NEON_ext(auVar102,auVar87,0xe,1);
    auVar103 = NEON_ext(auVar69,auVar102,0xe,1);
    sVar40 = (short)((ulong)uVar67 >> 0x30);
    sVar66 = (short)((ulong)uVar14 >> 0x30);
    auVar73 = NEON_ext(auVar88,auVar72,0xe,1);
    auVar89 = NEON_ext(auVar103,auVar88,0xe,1);
    auVar104 = NEON_ext(auVar69,auVar103,0xe,1);
    sVar42 = (short)uVar68;
    sVar20 = (short)uVar18;
    auVar74 = NEON_ext(auVar89,auVar73,0xe,1);
    auVar90 = NEON_ext(auVar104,auVar89,0xe,1);
    auVar105 = NEON_ext(auVar69,auVar104,0xe,1);
    sVar45 = (short)((ulong)uVar68 >> 0x10);
    sVar23 = (short)((ulong)uVar18 >> 0x10);
    auVar75 = NEON_ext(auVar90,auVar74,0xe,1);
    auVar91 = NEON_ext(auVar105,auVar90,0xe,1);
    auVar106 = NEON_ext(auVar69,auVar105,0xe,1);
    sVar48 = (short)((ulong)uVar68 >> 0x20);
    sVar26 = (short)((ulong)uVar18 >> 0x20);
    auVar76 = NEON_ext(auVar91,auVar75,0xe,1);
    auVar92 = NEON_ext(auVar106,auVar91,0xe,1);
    auVar69 = NEON_ext(auVar69,auVar106,0xe,1);
    sVar51 = (short)((ulong)uVar68 >> 0x30);
    sVar29 = (short)((ulong)uVar18 >> 0x30);
    uVar14 = CONCAT26(sVar49 * sVar31 + sVar27 * sVar63 + auVar86._6_2_ * sVar34 +
                      auVar101._6_2_ * sVar64 + auVar87._6_2_ * sVar37 + auVar102._6_2_ * sVar65 +
                      auVar88._6_2_ * sVar40 + auVar103._6_2_ * sVar66 + auVar89._6_2_ * sVar42 +
                      auVar104._6_2_ * sVar20 + auVar90._6_2_ * sVar45 + auVar105._6_2_ * sVar23 +
                      auVar91._6_2_ * sVar48 + auVar106._6_2_ * sVar26 + auVar92._6_2_ * sVar51 +
                      auVar69._6_2_ * sVar29,
                      CONCAT24(sVar46 * sVar31 + sVar24 * sVar63 + auVar86._4_2_ * sVar34 +
                               auVar101._4_2_ * sVar64 + auVar87._4_2_ * sVar37 +
                               auVar102._4_2_ * sVar65 + auVar88._4_2_ * sVar40 +
                               auVar103._4_2_ * sVar66 + auVar89._4_2_ * sVar42 +
                               auVar104._4_2_ * sVar20 + auVar90._4_2_ * sVar45 +
                               auVar105._4_2_ * sVar23 + auVar91._4_2_ * sVar48 +
                               auVar106._4_2_ * sVar26 + auVar92._4_2_ * sVar51 +
                               auVar69._4_2_ * sVar29,
                               CONCAT22(sVar43 * sVar31 + sVar21 * sVar63 + auVar86._2_2_ * sVar34 +
                                        auVar101._2_2_ * sVar64 + auVar87._2_2_ * sVar37 +
                                        auVar102._2_2_ * sVar65 + auVar88._2_2_ * sVar40 +
                                        auVar103._2_2_ * sVar66 + auVar89._2_2_ * sVar42 +
                                        auVar104._2_2_ * sVar20 + auVar90._2_2_ * sVar45 +
                                        auVar105._2_2_ * sVar23 + auVar91._2_2_ * sVar48 +
                                        auVar106._2_2_ * sVar26 + auVar92._2_2_ * sVar51 +
                                        auVar69._2_2_ * sVar29,
                                        (short)uVar15 * sVar31 + (short)uVar13 * sVar63 +
                                        auVar86._0_2_ * sVar34 + auVar101._0_2_ * sVar64 +
                                        auVar87._0_2_ * sVar37 + auVar102._0_2_ * sVar65 +
                                        auVar88._0_2_ * sVar40 + auVar103._0_2_ * sVar66 +
                                        auVar89._0_2_ * sVar42 + auVar104._0_2_ * sVar20 +
                                        auVar90._0_2_ * sVar45 + auVar105._0_2_ * sVar23 +
                                        auVar91._0_2_ * sVar48 + auVar106._0_2_ * sVar26 +
                                        auVar92._0_2_ * sVar51 + auVar69._0_2_ * sVar29)));
    uVar18 = CONCAT26(sVar60 * sVar31 + sVar38 * sVar63 + auVar86._14_2_ * sVar34 +
                      auVar101._14_2_ * sVar64 + auVar87._14_2_ * sVar37 + auVar102._14_2_ * sVar65
                      + auVar88._14_2_ * sVar40 + auVar103._14_2_ * sVar66 + auVar89._14_2_ * sVar42
                      + auVar104._14_2_ * sVar20 + auVar90._14_2_ * sVar45 +
                      auVar105._14_2_ * sVar23 + auVar91._14_2_ * sVar48 + auVar106._14_2_ * sVar26
                      + auVar92._14_2_ * sVar51 + auVar69._14_2_ * sVar29,
                      CONCAT24(sVar57 * sVar31 + sVar35 * sVar63 + auVar86._12_2_ * sVar34 +
                               auVar101._12_2_ * sVar64 + auVar87._12_2_ * sVar37 +
                               auVar102._12_2_ * sVar65 + auVar88._12_2_ * sVar40 +
                               auVar103._12_2_ * sVar66 + auVar89._12_2_ * sVar42 +
                               auVar104._12_2_ * sVar20 + auVar90._12_2_ * sVar45 +
                               auVar105._12_2_ * sVar23 + auVar91._12_2_ * sVar48 +
                               auVar106._12_2_ * sVar26 + auVar92._12_2_ * sVar51 +
                               auVar69._12_2_ * sVar29,
                               CONCAT22(sVar54 * sVar31 + sVar32 * sVar63 + auVar86._10_2_ * sVar34
                                        + auVar101._10_2_ * sVar64 + auVar87._10_2_ * sVar37 +
                                        auVar102._10_2_ * sVar65 + auVar88._10_2_ * sVar40 +
                                        auVar103._10_2_ * sVar66 + auVar89._10_2_ * sVar42 +
                                        auVar104._10_2_ * sVar20 + auVar90._10_2_ * sVar45 +
                                        auVar105._10_2_ * sVar23 + auVar91._10_2_ * sVar48 +
                                        auVar106._10_2_ * sVar26 + auVar92._10_2_ * sVar51 +
                                        auVar69._10_2_ * sVar29,
                                        (short)uVar17 * sVar31 + (short)uVar16 * sVar63 +
                                        auVar86._8_2_ * sVar34 + auVar101._8_2_ * sVar64 +
                                        auVar87._8_2_ * sVar37 + auVar102._8_2_ * sVar65 +
                                        auVar88._8_2_ * sVar40 + auVar103._8_2_ * sVar66 +
                                        auVar89._8_2_ * sVar42 + auVar104._8_2_ * sVar20 +
                                        auVar90._8_2_ * sVar45 + auVar105._8_2_ * sVar23 +
                                        auVar91._8_2_ * sVar48 + auVar106._8_2_ * sVar26 +
                                        auVar92._8_2_ * sVar51 + auVar69._8_2_ * sVar29)));
    sVar19 = auVar70._0_2_ * sVar34 + (short)uVar15 * sVar63 + auVar86._0_2_ * sVar64 +
             auVar71._0_2_ * sVar37 + auVar87._0_2_ * sVar65 + auVar72._0_2_ * sVar40 +
             auVar88._0_2_ * sVar66 + auVar73._0_2_ * sVar42 + auVar89._0_2_ * sVar20 +
             auVar74._0_2_ * sVar45 + auVar90._0_2_ * sVar23 + auVar75._0_2_ * sVar48 +
             auVar91._0_2_ * sVar26 + auVar76._0_2_ * sVar51 + auVar92._0_2_ * sVar29;
    sVar22 = auVar70._2_2_ * sVar34 + sVar43 * sVar63 + auVar86._2_2_ * sVar64 +
             auVar71._2_2_ * sVar37 + auVar87._2_2_ * sVar65 + auVar72._2_2_ * sVar40 +
             auVar88._2_2_ * sVar66 + auVar73._2_2_ * sVar42 + auVar89._2_2_ * sVar20 +
             auVar74._2_2_ * sVar45 + auVar90._2_2_ * sVar23 + auVar75._2_2_ * sVar48 +
             auVar91._2_2_ * sVar26 + auVar76._2_2_ * sVar51 + auVar92._2_2_ * sVar29;
    sVar25 = auVar70._4_2_ * sVar34 + sVar46 * sVar63 + auVar86._4_2_ * sVar64 +
             auVar71._4_2_ * sVar37 + auVar87._4_2_ * sVar65 + auVar72._4_2_ * sVar40 +
             auVar88._4_2_ * sVar66 + auVar73._4_2_ * sVar42 + auVar89._4_2_ * sVar20 +
             auVar74._4_2_ * sVar45 + auVar90._4_2_ * sVar23 + auVar75._4_2_ * sVar48 +
             auVar91._4_2_ * sVar26 + auVar76._4_2_ * sVar51 + auVar92._4_2_ * sVar29;
    sVar28 = auVar70._6_2_ * sVar34 + sVar49 * sVar63 + auVar86._6_2_ * sVar64 +
             auVar71._6_2_ * sVar37 + auVar87._6_2_ * sVar65 + auVar72._6_2_ * sVar40 +
             auVar88._6_2_ * sVar66 + auVar73._6_2_ * sVar42 + auVar89._6_2_ * sVar20 +
             auVar74._6_2_ * sVar45 + auVar90._6_2_ * sVar23 + auVar75._6_2_ * sVar48 +
             auVar91._6_2_ * sVar26 + auVar76._6_2_ * sVar51 + auVar92._6_2_ * sVar29;
    sVar30 = auVar70._8_2_ * sVar34 + (short)uVar17 * sVar63 + auVar86._8_2_ * sVar64 +
             auVar71._8_2_ * sVar37 + auVar87._8_2_ * sVar65 + auVar72._8_2_ * sVar40 +
             auVar88._8_2_ * sVar66 + auVar73._8_2_ * sVar42 + auVar89._8_2_ * sVar20 +
             auVar74._8_2_ * sVar45 + auVar90._8_2_ * sVar23 + auVar75._8_2_ * sVar48 +
             auVar91._8_2_ * sVar26 + auVar76._8_2_ * sVar51 + auVar92._8_2_ * sVar29;
    sVar33 = auVar70._10_2_ * sVar34 + sVar54 * sVar63 + auVar86._10_2_ * sVar64 +
             auVar71._10_2_ * sVar37 + auVar87._10_2_ * sVar65 + auVar72._10_2_ * sVar40 +
             auVar88._10_2_ * sVar66 + auVar73._10_2_ * sVar42 + auVar89._10_2_ * sVar20 +
             auVar74._10_2_ * sVar45 + auVar90._10_2_ * sVar23 + auVar75._10_2_ * sVar48 +
             auVar91._10_2_ * sVar26 + auVar76._10_2_ * sVar51 + auVar92._10_2_ * sVar29;
    sVar36 = auVar70._12_2_ * sVar34 + sVar57 * sVar63 + auVar86._12_2_ * sVar64 +
             auVar71._12_2_ * sVar37 + auVar87._12_2_ * sVar65 + auVar72._12_2_ * sVar40 +
             auVar88._12_2_ * sVar66 + auVar73._12_2_ * sVar42 + auVar89._12_2_ * sVar20 +
             auVar74._12_2_ * sVar45 + auVar90._12_2_ * sVar23 + auVar75._12_2_ * sVar48 +
             auVar91._12_2_ * sVar26 + auVar76._12_2_ * sVar51 + auVar92._12_2_ * sVar29;
    sVar39 = auVar70._14_2_ * sVar34 + sVar60 * sVar63 + auVar86._14_2_ * sVar64 +
             auVar71._14_2_ * sVar37 + auVar87._14_2_ * sVar65 + auVar72._14_2_ * sVar40 +
             auVar88._14_2_ * sVar66 + auVar73._14_2_ * sVar42 + auVar89._14_2_ * sVar20 +
             auVar74._14_2_ * sVar45 + auVar90._14_2_ * sVar23 + auVar75._14_2_ * sVar48 +
             auVar91._14_2_ * sVar26 + auVar76._14_2_ * sVar51 + auVar92._14_2_ * sVar29;
    sVar41 = auVar70._0_2_ * sVar64 + auVar71._0_2_ * sVar65 + auVar72._0_2_ * sVar66 +
             auVar73._0_2_ * sVar20 + auVar74._0_2_ * sVar23 + auVar75._0_2_ * sVar26 +
             auVar76._0_2_ * sVar29;
    sVar44 = auVar70._2_2_ * sVar64 + auVar71._2_2_ * sVar65 + auVar72._2_2_ * sVar66 +
             auVar73._2_2_ * sVar20 + auVar74._2_2_ * sVar23 + auVar75._2_2_ * sVar26 +
             auVar76._2_2_ * sVar29;
    sVar47 = auVar70._4_2_ * sVar64 + auVar71._4_2_ * sVar65 + auVar72._4_2_ * sVar66 +
             auVar73._4_2_ * sVar20 + auVar74._4_2_ * sVar23 + auVar75._4_2_ * sVar26 +
             auVar76._4_2_ * sVar29;
    sVar50 = auVar70._6_2_ * sVar64 + auVar71._6_2_ * sVar65 + auVar72._6_2_ * sVar66 +
             auVar73._6_2_ * sVar20 + auVar74._6_2_ * sVar23 + auVar75._6_2_ * sVar26 +
             auVar76._6_2_ * sVar29;
    sVar52 = auVar70._8_2_ * sVar64 + auVar71._8_2_ * sVar65 + auVar72._8_2_ * sVar66 +
             auVar73._8_2_ * sVar20 + auVar74._8_2_ * sVar23 + auVar75._8_2_ * sVar26 +
             auVar76._8_2_ * sVar29;
    sVar55 = auVar70._10_2_ * sVar64 + auVar71._10_2_ * sVar65 + auVar72._10_2_ * sVar66 +
             auVar73._10_2_ * sVar20 + auVar74._10_2_ * sVar23 + auVar75._10_2_ * sVar26 +
             auVar76._10_2_ * sVar29;
    sVar58 = auVar70._12_2_ * sVar64 + auVar71._12_2_ * sVar65 + auVar72._12_2_ * sVar66 +
             auVar73._12_2_ * sVar20 + auVar74._12_2_ * sVar23 + auVar75._12_2_ * sVar26 +
             auVar76._12_2_ * sVar29;
    sVar61 = auVar70._14_2_ * sVar64 + auVar71._14_2_ * sVar65 + auVar72._14_2_ * sVar66 +
             auVar73._14_2_ * sVar20 + auVar74._14_2_ * sVar23 + auVar75._14_2_ * sVar26 +
             auVar76._14_2_ * sVar29;
    param_1[1] = CONCAT26(sVar38 * sVar31 + auVar101._14_2_ * sVar34 + auVar102._14_2_ * sVar37 +
                          auVar103._14_2_ * sVar40 + auVar104._14_2_ * sVar42 +
                          auVar105._14_2_ * sVar45 + auVar106._14_2_ * sVar48 +
                          auVar69._14_2_ * sVar51,
                          CONCAT24(sVar35 * sVar31 + auVar101._12_2_ * sVar34 +
                                   auVar102._12_2_ * sVar37 + auVar103._12_2_ * sVar40 +
                                   auVar104._12_2_ * sVar42 + auVar105._12_2_ * sVar45 +
                                   auVar106._12_2_ * sVar48 + auVar69._12_2_ * sVar51,
                                   CONCAT22(sVar32 * sVar31 + auVar101._10_2_ * sVar34 +
                                            auVar102._10_2_ * sVar37 + auVar103._10_2_ * sVar40 +
                                            auVar104._10_2_ * sVar42 + auVar105._10_2_ * sVar45 +
                                            auVar106._10_2_ * sVar48 + auVar69._10_2_ * sVar51,
                                            (short)uVar16 * sVar31 + auVar101._8_2_ * sVar34 +
                                            auVar102._8_2_ * sVar37 + auVar103._8_2_ * sVar40 +
                                            auVar104._8_2_ * sVar42 + auVar105._8_2_ * sVar45 +
                                            auVar106._8_2_ * sVar48 + auVar69._8_2_ * sVar51)));
    *param_1 = CONCAT26(sVar27 * sVar31 + auVar101._6_2_ * sVar34 + auVar102._6_2_ * sVar37 +
                        auVar103._6_2_ * sVar40 + auVar104._6_2_ * sVar42 + auVar105._6_2_ * sVar45
                        + auVar106._6_2_ * sVar48 + auVar69._6_2_ * sVar51,
                        CONCAT24(sVar24 * sVar31 + auVar101._4_2_ * sVar34 + auVar102._4_2_ * sVar37
                                 + auVar103._4_2_ * sVar40 + auVar104._4_2_ * sVar42 +
                                 auVar105._4_2_ * sVar45 + auVar106._4_2_ * sVar48 +
                                 auVar69._4_2_ * sVar51,
                                 CONCAT22(sVar21 * sVar31 + auVar101._2_2_ * sVar34 +
                                          auVar102._2_2_ * sVar37 + auVar103._2_2_ * sVar40 +
                                          auVar104._2_2_ * sVar42 + auVar105._2_2_ * sVar45 +
                                          auVar106._2_2_ * sVar48 + auVar69._2_2_ * sVar51,
                                          (short)uVar13 * sVar31 + auVar101._0_2_ * sVar34 +
                                          auVar102._0_2_ * sVar37 + auVar103._0_2_ * sVar40 +
                                          auVar104._0_2_ * sVar42 + auVar105._0_2_ * sVar45 +
                                          auVar106._0_2_ * sVar48 + auVar69._0_2_ * sVar51)));
    lVar2 = 0x30;
    lVar3 = 0x20;
    lVar7 = 0x10;
  }
  ((undefined8 *)((long)param_1 + lVar7))[1] = uVar18;
  *(undefined8 *)((long)param_1 + lVar7) = uVar14;
  ((undefined8 *)((long)param_1 + lVar3))[1] =
       CONCAT26(sVar39,CONCAT24(sVar36,CONCAT22(sVar33,sVar30)));
  *(undefined8 *)((long)param_1 + lVar3) = CONCAT26(sVar28,CONCAT24(sVar25,CONCAT22(sVar22,sVar19)))
  ;
  ((undefined8 *)((long)param_1 + lVar2))[1] =
       CONCAT26(sVar61,CONCAT24(sVar58,CONCAT22(sVar55,sVar52)));
  *(undefined8 *)((long)param_1 + lVar2) = CONCAT26(sVar50,CONCAT24(sVar47,CONCAT22(sVar44,sVar41)))
  ;
  return;
}

