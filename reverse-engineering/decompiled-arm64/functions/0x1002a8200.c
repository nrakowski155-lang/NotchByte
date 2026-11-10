// rea decompile_all
// name: FUN_1002a8200
// address: 0x1002a8200
// body: available
// range: 0x1002a8200-0x1002a960f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002a8200(byte *param_1,undefined1 (*param_2) [16],ulong param_3,undefined8 param_4,
                  undefined8 param_5,undefined1 (*param_6) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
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
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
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
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  int iVar105;
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [12];
  undefined1 auVar130 [12];
  undefined5 uVar131;
  undefined5 uVar132;
  undefined5 uVar133;
  undefined5 uVar134;
  undefined5 uVar135;
  undefined5 uVar136;
  bool bVar137;
  int *piVar138;
  byte *pbVar144;
  undefined1 (*pauVar145) [16];
  undefined1 (*pauVar146) [16];
  long lVar147;
  long lVar148;
  long lVar149;
  long lVar150;
  byte *pbVar151;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x9;
  ulong uVar152;
  ulong uVar153;
  ulong uVar154;
  ulong uVar155;
  ulong uVar156;
  ulong extraout_x9_00;
  long extraout_x10;
  long extraout_x10_00;
  ulong uVar157;
  ulong uVar158;
  ulong uVar159;
  ulong uVar160;
  ulong uVar161;
  ulong uVar162;
  ulong uVar163;
  ulong uVar164;
  ulong uVar165;
  ulong uVar166;
  long extraout_x15;
  long lVar167;
  long extraout_x15_00;
  ulong extraout_x16;
  ulong extraout_x16_00;
  ulong extraout_x17;
  ulong extraout_x17_00;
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
  byte bVar181;
  byte bVar182;
  byte bVar183;
  byte bVar184;
  byte bVar185;
  int iVar186;
  int iVar188;
  undefined8 uVar187;
  int iVar189;
  int iVar191;
  undefined8 uVar190;
  uint uVar192;
  undefined1 auVar195 [12];
  undefined1 auVar208 [12];
  undefined1 auVar209 [12];
  undefined1 auVar210 [12];
  undefined1 auVar211 [12];
  int iVar247;
  undefined1 auVar213 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar196 [12];
  long lVar249;
  undefined1 auVar218 [16];
  undefined1 auVar197 [12];
  undefined1 auVar220 [16];
  undefined1 auVar198 [12];
  undefined1 auVar222 [16];
  undefined1 auVar199 [12];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  int iVar193;
  int iVar248;
  int iVar250;
  undefined1 auVar226 [16];
  undefined1 auVar200 [12];
  undefined1 auVar228 [16];
  undefined1 auVar201 [12];
  undefined1 auVar230 [16];
  undefined1 auVar202 [12];
  undefined1 auVar232 [16];
  undefined1 auVar203 [12];
  undefined1 auVar234 [16];
  undefined1 auVar235 [16];
  undefined1 auVar204 [12];
  undefined1 auVar237 [16];
  undefined1 auVar205 [12];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar206 [12];
  undefined1 auVar242 [16];
  undefined1 auVar207 [12];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  uint uVar251;
  undefined1 auVar254 [12];
  int iVar297;
  undefined1 auVar268 [16];
  undefined1 auVar270 [16];
  undefined1 auVar255 [12];
  undefined1 auVar272 [16];
  undefined1 auVar256 [12];
  undefined1 auVar274 [16];
  undefined1 auVar275 [16];
  int iVar252;
  undefined1 auVar257 [12];
  undefined1 auVar277 [16];
  undefined1 auVar258 [12];
  undefined1 auVar279 [16];
  undefined1 auVar259 [12];
  undefined1 auVar281 [16];
  undefined1 auVar260 [12];
  undefined1 auVar283 [16];
  undefined1 auVar284 [16];
  undefined1 auVar261 [12];
  undefined1 auVar286 [16];
  undefined1 auVar262 [12];
  undefined1 auVar288 [16];
  undefined1 auVar289 [16];
  undefined1 auVar263 [12];
  undefined1 auVar264 [12];
  undefined1 auVar265 [12];
  undefined1 auVar291 [16];
  undefined1 auVar266 [12];
  undefined1 auVar293 [16];
  undefined1 auVar294 [16];
  uint uVar298;
  undefined1 auVar300 [12];
  undefined1 auVar308 [16];
  undefined1 auVar310 [16];
  undefined1 auVar301 [12];
  undefined1 auVar312 [16];
  undefined1 auVar302 [12];
  undefined1 auVar314 [16];
  undefined1 auVar315 [16];
  int iVar328;
  undefined1 auVar303 [12];
  int iVar329;
  undefined1 auVar317 [16];
  undefined1 auVar304 [12];
  undefined1 auVar319 [16];
  undefined1 auVar320 [16];
  undefined1 auVar305 [12];
  undefined1 auVar322 [16];
  undefined1 auVar306 [12];
  undefined1 auVar324 [16];
  undefined1 auVar325 [16];
  uint uVar330;
  int iVar331;
  undefined1 auVar333 [12];
  int iVar349;
  undefined1 auVar337 [16];
  undefined1 auVar338 [16];
  undefined1 auVar340 [16];
  undefined1 auVar334 [12];
  undefined1 auVar342 [16];
  undefined1 auVar335 [12];
  undefined1 auVar344 [16];
  undefined1 auVar345 [16];
  uint uVar350;
  undefined1 auVar352 [12];
  undefined1 auVar354 [16];
  undefined1 auVar356 [16];
  undefined1 auVar357 [16];
  undefined1 auVar358 [16];
  int iVar360;
  int iVar378;
  int iVar380;
  int iVar383;
  undefined1 auVar363 [16];
  undefined1 auVar364 [16];
  undefined1 auVar365 [16];
  int iVar361;
  int iVar362;
  int iVar381;
  int iVar382;
  int iVar384;
  undefined1 auVar366 [16];
  int iVar379;
  int iVar385;
  undefined1 auVar367 [16];
  undefined1 auVar368 [16];
  undefined1 auVar369 [16];
  undefined1 auVar370 [16];
  undefined1 auVar371 [16];
  undefined1 auVar372 [16];
  undefined1 auVar373 [16];
  undefined1 auVar374 [16];
  undefined1 auVar375 [16];
  undefined1 auVar376 [16];
  undefined1 auVar377 [16];
  int iVar386;
  int iVar387;
  int iVar397;
  int iVar398;
  int iVar399;
  int iVar400;
  int iVar401;
  int iVar402;
  undefined1 auVar388 [16];
  undefined1 auVar389 [16];
  undefined1 auVar390 [16];
  undefined1 auVar391 [16];
  undefined1 auVar392 [16];
  undefined1 auVar393 [16];
  undefined1 auVar394 [16];
  undefined1 auVar395 [16];
  undefined1 auVar396 [16];
  int iVar403;
  byte bVar411;
  int iVar409;
  byte bVar412;
  int iVar410;
  int iVar413;
  int iVar414;
  int iVar415;
  byte bVar418;
  byte bVar419;
  int iVar416;
  byte bVar420;
  int iVar417;
  undefined1 auVar404 [16];
  undefined1 auVar405 [16];
  undefined1 auVar406 [16];
  undefined1 auVar407 [16];
  undefined1 auVar408 [16];
  int iVar421;
  int iVar422;
  int iVar427;
  int iVar428;
  int iVar429;
  int iVar430;
  undefined1 auVar423 [16];
  undefined1 auVar424 [16];
  undefined1 auVar425 [16];
  int iVar431;
  int iVar463;
  int iVar465;
  undefined1 auVar432 [16];
  undefined1 auVar433 [16];
  undefined1 auVar434 [16];
  undefined1 auVar435 [16];
  undefined1 auVar436 [16];
  undefined1 auVar437 [16];
  undefined1 auVar438 [16];
  undefined1 auVar439 [16];
  undefined1 auVar440 [16];
  undefined1 auVar441 [16];
  undefined1 auVar442 [16];
  int iVar464;
  int iVar466;
  int iVar467;
  int iVar468;
  undefined1 auVar443 [16];
  undefined1 auVar444 [16];
  undefined1 auVar445 [16];
  undefined1 auVar446 [16];
  undefined1 auVar447 [16];
  undefined1 auVar448 [16];
  undefined1 auVar449 [16];
  undefined1 auVar450 [16];
  undefined1 auVar451 [16];
  undefined1 auVar452 [16];
  undefined1 auVar453 [16];
  undefined1 auVar454 [16];
  undefined1 auVar455 [16];
  undefined1 auVar456 [16];
  undefined1 auVar457 [16];
  undefined1 auVar458 [16];
  undefined1 auVar459 [16];
  undefined1 auVar460 [16];
  undefined1 auVar461 [16];
  undefined1 auVar462 [16];
  int iVar491;
  int iVar492;
  undefined1 auVar469 [16];
  undefined1 auVar470 [16];
  undefined1 auVar471 [16];
  undefined1 auVar472 [16];
  undefined1 auVar473 [16];
  undefined1 auVar474 [16];
  int iVar494;
  undefined1 auVar475 [16];
  undefined1 auVar476 [16];
  undefined1 auVar477 [16];
  undefined1 auVar478 [16];
  undefined1 auVar479 [16];
  int iVar493;
  undefined1 auVar480 [16];
  undefined1 auVar481 [16];
  undefined1 auVar482 [16];
  undefined1 auVar483 [16];
  undefined1 auVar484 [16];
  undefined1 auVar485 [16];
  undefined1 auVar486 [16];
  undefined1 auVar487 [16];
  undefined1 auVar488 [16];
  undefined1 auVar489 [16];
  undefined1 auVar490 [16];
  int iVar511;
  int iVar513;
  undefined1 auVar495 [16];
  undefined1 auVar496 [16];
  undefined1 auVar497 [16];
  undefined1 auVar498 [16];
  undefined1 auVar499 [16];
  undefined1 auVar500 [16];
  int iVar515;
  undefined1 auVar501 [16];
  undefined1 auVar502 [16];
  undefined1 auVar503 [16];
  undefined1 auVar504 [16];
  undefined1 auVar505 [16];
  undefined4 uVar512;
  undefined4 uVar514;
  undefined4 uVar516;
  undefined1 auVar506 [16];
  undefined1 auVar507 [16];
  undefined1 auVar508 [16];
  undefined1 auVar509 [16];
  undefined1 auVar510 [16];
  undefined1 auVar517 [16];
  undefined1 auVar518 [16];
  undefined1 auVar519 [16];
  undefined1 auVar520 [16];
  undefined1 auVar521 [16];
  undefined1 auVar522 [16];
  undefined1 auVar523 [16];
  undefined1 auVar524 [16];
  int iVar526;
  int iVar535;
  undefined1 auVar527 [16];
  undefined1 auVar528 [16];
  undefined1 auVar529 [16];
  undefined1 auVar530 [16];
  undefined1 auVar531 [16];
  undefined1 auVar532 [16];
  undefined1 auVar533 [16];
  undefined1 auVar536 [12];
  undefined1 auVar549 [12];
  undefined1 auVar550 [16];
  undefined1 auVar551 [16];
  undefined1 auVar553 [16];
  undefined1 auVar537 [12];
  undefined1 auVar555 [16];
  undefined1 auVar556 [16];
  undefined1 auVar557 [16];
  undefined1 auVar538 [12];
  undefined1 auVar559 [16];
  undefined1 auVar539 [12];
  undefined1 auVar561 [16];
  undefined1 auVar562 [16];
  undefined1 auVar540 [12];
  undefined1 auVar564 [16];
  undefined1 auVar541 [12];
  undefined1 auVar566 [16];
  undefined1 auVar542 [12];
  undefined1 auVar568 [16];
  undefined1 auVar543 [12];
  undefined1 auVar570 [16];
  undefined1 auVar544 [12];
  undefined1 auVar572 [16];
  undefined1 auVar545 [12];
  undefined1 auVar574 [16];
  undefined1 auVar546 [12];
  undefined1 auVar576 [16];
  undefined1 auVar547 [12];
  undefined1 auVar578 [16];
  undefined1 auVar579 [16];
  undefined1 auVar580 [16];
  undefined1 auVar581 [16];
  undefined1 auVar548 [12];
  undefined1 auVar583 [16];
  ulong uVar589;
  undefined1 auVar590 [12];
  undefined1 auVar593 [16];
  undefined1 auVar591 [12];
  undefined1 auVar595 [16];
  ulong uVar596;
  byte bVar597;
  byte bVar598;
  byte bVar599;
  byte bVar600;
  byte bVar601;
  byte bVar602;
  byte bVar603;
  byte bVar604;
  byte bVar605;
  byte bVar606;
  byte bVar607;
  byte bVar608;
  byte bVar609;
  byte bVar610;
  byte bVar611;
  byte bVar612;
  byte bVar613;
  byte bVar614;
  byte bVar615;
  byte bVar616;
  byte bVar617;
  byte bVar618;
  byte bVar619;
  byte bVar620;
  byte bVar621;
  byte bVar622;
  byte bVar623;
  byte bVar624;
  byte bVar625;
  byte bVar626;
  byte bVar627;
  byte bVar628;
  byte bVar629;
  byte bVar630;
  byte bVar631;
  byte bVar632;
  byte bVar633;
  byte bVar634;
  byte bVar635;
  byte bVar636;
  byte bVar637;
  byte bVar638;
  byte bVar639;
  byte bVar640;
  byte bVar641;
  byte bVar642;
  byte bVar643;
  byte bVar644;
  byte bVar645;
  byte bVar646;
  byte bVar647;
  byte bVar648;
  byte bVar649;
  byte bVar650;
  byte bVar651;
  byte bVar652;
  byte extraout_b24;
  byte extraout_var;
  byte extraout_var_00;
  byte extraout_var_01;
  byte extraout_var_02;
  byte extraout_var_03;
  byte extraout_var_04;
  byte bVar653;
  byte extraout_var_05;
  byte bVar654;
  byte bVar655;
  byte bVar656;
  byte bVar657;
  byte bVar658;
  byte bVar659;
  byte bVar660;
  byte bVar661;
  int extraout_s25;
  int iVar662;
  int extraout_var_06;
  int iVar663;
  int iVar664;
  int iVar665;
  undefined1 extraout_b26;
  undefined1 extraout_var_07;
  undefined1 extraout_var_08;
  undefined1 extraout_var_09;
  undefined1 extraout_var_10;
  undefined1 extraout_var_11;
  undefined1 extraout_var_12;
  undefined1 extraout_var_13;
  undefined1 uVar666;
  undefined1 uVar667;
  undefined1 uVar668;
  undefined1 uVar669;
  undefined1 uVar670;
  undefined1 uVar671;
  undefined1 uVar672;
  undefined1 uVar673;
  ulong extraout_d27;
  ulong extraout_d27_00;
  undefined1 extraout_b28;
  undefined1 extraout_var_14;
  undefined1 extraout_var_15;
  undefined1 extraout_var_16;
  undefined1 extraout_var_17;
  undefined1 extraout_var_18;
  undefined1 extraout_var_19;
  undefined1 extraout_var_20;
  undefined1 uVar674;
  undefined1 uVar675;
  undefined1 uVar676;
  undefined1 uVar677;
  undefined1 uVar678;
  undefined1 uVar679;
  undefined1 uVar680;
  undefined1 uVar681;
  undefined1 extraout_b29;
  undefined1 extraout_var_21;
  undefined1 extraout_var_22;
  undefined1 extraout_var_23;
  undefined1 extraout_var_24;
  undefined1 extraout_var_25;
  undefined1 extraout_var_26;
  undefined1 extraout_var_27;
  undefined1 uVar682;
  undefined1 uVar683;
  undefined1 uVar684;
  undefined1 uVar685;
  undefined1 uVar686;
  undefined1 uVar687;
  undefined1 uVar688;
  undefined1 uVar689;
  undefined1 extraout_b30;
  undefined1 extraout_var_28;
  undefined1 extraout_var_29;
  undefined1 extraout_var_30;
  undefined1 extraout_var_31;
  undefined1 extraout_var_32;
  undefined1 extraout_var_33;
  undefined1 extraout_var_34;
  undefined1 uVar690;
  undefined1 uVar691;
  undefined1 uVar692;
  undefined1 uVar693;
  undefined1 uVar694;
  undefined1 uVar695;
  undefined1 uVar696;
  undefined1 uVar697;
  ulong extraout_d31;
  ulong extraout_d31_00;
  ulong uVar698;
  int *piVar139;
  int *piVar140;
  int *piVar141;
  int *piVar142;
  int *piVar143;
  undefined1 auVar194 [12];
  undefined1 auVar212 [16];
  undefined1 auVar214 [16];
  undefined1 auVar217 [16];
  undefined1 auVar219 [16];
  undefined1 auVar221 [16];
  undefined1 auVar223 [16];
  undefined1 auVar227 [16];
  undefined1 auVar229 [16];
  undefined1 auVar231 [16];
  undefined1 auVar233 [16];
  undefined1 auVar236 [16];
  undefined1 auVar238 [16];
  undefined1 auVar241 [16];
  undefined1 auVar243 [16];
  byte bVar246;
  undefined1 auVar253 [12];
  undefined1 auVar267 [16];
  undefined1 auVar269 [16];
  undefined1 auVar271 [16];
  undefined1 auVar273 [16];
  undefined1 auVar276 [16];
  undefined1 auVar278 [16];
  undefined1 auVar280 [16];
  undefined1 auVar282 [16];
  undefined1 auVar285 [16];
  undefined1 auVar287 [16];
  undefined1 auVar290 [16];
  undefined1 auVar292 [16];
  byte bVar295;
  byte bVar296;
  undefined1 auVar299 [12];
  undefined1 auVar307 [16];
  undefined1 auVar309 [16];
  undefined1 auVar311 [16];
  undefined1 auVar313 [16];
  undefined1 auVar316 [16];
  undefined1 auVar318 [16];
  undefined1 auVar321 [16];
  undefined1 auVar323 [16];
  byte bVar326;
  byte bVar327;
  undefined1 auVar332 [12];
  undefined1 auVar346 [16];
  undefined1 auVar336 [16];
  undefined1 auVar339 [16];
  undefined1 auVar341 [16];
  undefined1 auVar343 [16];
  byte bVar347;
  byte bVar348;
  undefined1 auVar351 [12];
  undefined1 auVar353 [16];
  undefined1 auVar355 [16];
  int iVar359;
  undefined1 auVar426 [16];
  int iVar525;
  undefined1 auVar534 [16];
  undefined1 auVar552 [16];
  undefined1 auVar554 [16];
  undefined1 auVar558 [16];
  undefined1 auVar560 [16];
  undefined1 auVar563 [16];
  undefined1 auVar565 [16];
  undefined1 auVar567 [16];
  undefined1 auVar569 [16];
  undefined1 auVar571 [16];
  undefined1 auVar573 [16];
  undefined1 auVar575 [16];
  undefined1 auVar577 [16];
  undefined1 auVar582 [16];
  undefined1 auVar584 [16];
  byte bVar585;
  byte bVar586;
  byte bVar587;
  byte bVar588;
  undefined1 auVar592 [16];
  undefined1 auVar594 [16];
  
  bVar653 = 0x33;
  bVar654 = 0x32;
  bVar655 = 0x2d;
  bVar656 = 0x62;
  bVar657 = 0x79;
  bVar658 = 0x74;
  bVar659 = 0x65;
  bVar660 = 0x20;
  bVar661 = 0x6b;
  iVar664 = 3;
  iVar665 = 4;
  uVar666 = 0xb;
  uVar667 = 8;
  uVar668 = 9;
  uVar669 = 10;
  uVar670 = 0xf;
  uVar671 = 0xc;
  uVar672 = 0xd;
  uVar673 = 0xe;
  piVar138 = (int *)(*param_6 + 4);
  piVar139 = (int *)(*param_6 + 8);
  uVar674 = (undefined1)*piVar139;
  uVar675 = (*param_6)[9];
  uVar676 = (*param_6)[10];
  uVar677 = (*param_6)[0xb];
  piVar140 = (int *)(*param_6 + 0xc);
  uVar678 = (undefined1)*piVar140;
  uVar679 = (*param_6)[0xd];
  uVar680 = (*param_6)[0xe];
  uVar681 = (*param_6)[0xf];
  auVar470 = *param_6;
  auVar438 = *param_6;
  auVar338 = *param_6;
  auVar551 = *param_6;
  pauVar145 = param_6 + 1;
  piVar141 = (int *)(param_6[1] + 8);
  uVar682 = (undefined1)*piVar141;
  uVar683 = param_6[1][9];
  uVar684 = param_6[1][10];
  uVar685 = param_6[1][0xb];
  piVar142 = (int *)(param_6[1] + 0xc);
  uVar686 = (undefined1)*piVar142;
  uVar687 = param_6[1][0xd];
  uVar688 = param_6[1][0xe];
  uVar689 = param_6[1][0xf];
  auVar528 = *pauVar145;
  auVar518 = *pauVar145;
  auVar496 = *pauVar145;
  auVar364 = *pauVar145;
  pauVar146 = param_6 + 2;
  piVar143 = (int *)(param_6[2] + 8);
  uVar690 = (undefined1)*piVar143;
  uVar691 = param_6[2][9];
  uVar692 = param_6[2][10];
  uVar693 = param_6[2][0xb];
  uVar694 = (undefined1)*(int *)(param_6[2] + 0xc);
  uVar695 = param_6[2][0xd];
  uVar696 = param_6[2][0xe];
  uVar697 = param_6[2][0xf];
  iVar662 = *(int *)(param_6[2] + 0xc);
  auVar520 = *pauVar146;
  auVar433 = *pauVar146;
  uVar698 = param_3;
  if ((long)param_3 < 0x81) {
    bVar168 = 0x32;
    bVar169 = 0x2d;
    bVar171 = 0x62;
    bVar173 = 0x79;
    bVar176 = 0x74;
    bVar177 = 0x65;
    bVar178 = 0x20;
    bVar658 = 0x65;
    bVar659 = 0x78;
    bVar660 = 0x70;
    bVar295 = 0x61;
    bVar326 = 0x6e;
    bVar347 = 100;
    bVar586 = 0x20;
    bVar185 = 0x32;
    bVar170 = 0x2d;
    bVar172 = 0x62;
    bVar174 = 0x79;
    bVar175 = 0x74;
    bVar600 = 0x65;
    bVar604 = 0x20;
    bVar179 = 0x65;
    bVar180 = 0x78;
    bVar181 = 0x70;
    bVar182 = 0x61;
    bVar585 = 0x6e;
    bVar183 = 100;
    bVar184 = 0x20;
    bVar630 = 0x32;
    bVar632 = 0x2d;
    bVar634 = 0x62;
    bVar636 = 0x79;
    bVar638 = 0x74;
    bVar640 = 0x65;
    bVar599 = 0x20;
    bVar608 = 0x65;
    bVar612 = 0x78;
    bVar616 = 0x70;
    bVar620 = 0x61;
    bVar623 = 0x6e;
    bVar626 = 100;
    bVar588 = 0x20;
    iVar664 = (int)*(undefined8 *)*pauVar146;
    auVar551._0_4_ = iVar664 + 1;
    uVar512 = (undefined4)((ulong)*(undefined8 *)*pauVar146 >> 0x20);
    auVar551._4_4_ = uVar512;
    uVar514 = (undefined4)*(undefined8 *)piVar143;
    auVar551._8_4_ = uVar514;
    uVar516 = (undefined4)((ulong)*(undefined8 *)piVar143 >> 0x20);
    auVar551._12_4_ = uVar516;
    auVar364._0_4_ = iVar664 + 2;
    auVar364._4_4_ = uVar512;
    auVar364._8_4_ = uVar514;
    auVar364._12_4_ = uVar516;
    lVar149 = 10;
    bVar654 = bVar653;
    bVar655 = bVar661;
    bVar656 = bVar653;
    bVar657 = bVar661;
    do {
      iVar664 = CONCAT13(bVar295,CONCAT12(bVar660,CONCAT11(bVar659,bVar658))) + auVar338._0_4_;
      iVar665 = CONCAT13(bVar653,CONCAT12(bVar586,CONCAT11(bVar347,bVar326))) + auVar338._4_4_;
      iVar663 = CONCAT13(bVar173,CONCAT12(bVar171,CONCAT11(bVar169,bVar168))) + auVar338._8_4_;
      iVar386 = CONCAT13(bVar661,CONCAT12(bVar178,CONCAT11(bVar177,bVar176))) + auVar338._12_4_;
      iVar361 = CONCAT13(bVar182,CONCAT12(bVar181,CONCAT11(bVar180,bVar179))) + auVar438._0_4_;
      iVar360 = CONCAT13(bVar654,CONCAT12(bVar184,CONCAT11(bVar183,bVar585))) + auVar438._4_4_;
      iVar378 = CONCAT13(bVar174,CONCAT12(bVar172,CONCAT11(bVar170,bVar185))) + auVar438._8_4_;
      iVar380 = CONCAT13(bVar655,CONCAT12(bVar604,CONCAT11(bVar600,bVar175))) + auVar438._12_4_;
      iVar383 = CONCAT13(bVar620,CONCAT12(bVar616,CONCAT11(bVar612,bVar608))) + auVar470._0_4_;
      iVar381 = CONCAT13(bVar656,CONCAT12(bVar588,CONCAT11(bVar626,bVar623))) + auVar470._4_4_;
      iVar397 = CONCAT13(bVar636,CONCAT12(bVar634,CONCAT11(bVar632,bVar630))) + auVar470._8_4_;
      iVar399 = CONCAT13(bVar657,CONCAT12(bVar599,CONCAT11(bVar640,bVar638))) + auVar470._12_4_;
      auVar459[0] = auVar551[0] ^ (byte)iVar664;
      auVar459[1] = auVar551[1] ^ (byte)((uint)iVar664 >> 8);
      auVar459[2] = auVar551[2] ^ (byte)((uint)iVar664 >> 0x10);
      auVar459[3] = auVar551[3] ^ (byte)((uint)iVar664 >> 0x18);
      auVar459[4] = auVar551[4] ^ (byte)iVar665;
      auVar459[5] = auVar551[5] ^ (byte)((uint)iVar665 >> 8);
      auVar459[6] = auVar551[6] ^ (byte)((uint)iVar665 >> 0x10);
      auVar459[7] = auVar551[7] ^ (byte)((uint)iVar665 >> 0x18);
      auVar459[8] = auVar551[8] ^ (byte)iVar663;
      auVar459[9] = auVar551[9] ^ (byte)((uint)iVar663 >> 8);
      auVar459[10] = auVar551[10] ^ (byte)((uint)iVar663 >> 0x10);
      auVar459[0xb] = auVar551[0xb] ^ (byte)((uint)iVar663 >> 0x18);
      auVar459[0xc] = auVar551[0xc] ^ (byte)iVar386;
      auVar459[0xd] = auVar551[0xd] ^ (byte)((uint)iVar386 >> 8);
      auVar459[0xe] = auVar551[0xe] ^ (byte)((uint)iVar386 >> 0x10);
      auVar459[0xf] = auVar551[0xf] ^ (byte)((uint)iVar386 >> 0x18);
      auVar485[0] = auVar364[0] ^ (byte)iVar361;
      auVar485[1] = auVar364[1] ^ (byte)((uint)iVar361 >> 8);
      auVar485[2] = auVar364[2] ^ (byte)((uint)iVar361 >> 0x10);
      auVar485[3] = auVar364[3] ^ (byte)((uint)iVar361 >> 0x18);
      auVar485[4] = auVar364[4] ^ (byte)iVar360;
      auVar485[5] = auVar364[5] ^ (byte)((uint)iVar360 >> 8);
      auVar485[6] = auVar364[6] ^ (byte)((uint)iVar360 >> 0x10);
      auVar485[7] = auVar364[7] ^ (byte)((uint)iVar360 >> 0x18);
      auVar485[8] = auVar364[8] ^ (byte)iVar378;
      auVar485[9] = auVar364[9] ^ (byte)((uint)iVar378 >> 8);
      auVar485[10] = auVar364[10] ^ (byte)((uint)iVar378 >> 0x10);
      auVar485[0xb] = auVar364[0xb] ^ (byte)((uint)iVar378 >> 0x18);
      auVar485[0xc] = auVar364[0xc] ^ (byte)iVar380;
      auVar485[0xd] = auVar364[0xd] ^ (byte)((uint)iVar380 >> 8);
      auVar485[0xe] = auVar364[0xe] ^ (byte)((uint)iVar380 >> 0x10);
      auVar485[0xf] = auVar364[0xf] ^ (byte)((uint)iVar380 >> 0x18);
      auVar506[0] = auVar520[0] ^ (byte)iVar383;
      auVar506[1] = auVar520[1] ^ (byte)((uint)iVar383 >> 8);
      auVar506[2] = auVar520[2] ^ (byte)((uint)iVar383 >> 0x10);
      auVar506[3] = auVar520[3] ^ (byte)((uint)iVar383 >> 0x18);
      auVar506[4] = auVar520[4] ^ (byte)iVar381;
      auVar506[5] = auVar520[5] ^ (byte)((uint)iVar381 >> 8);
      auVar506[6] = auVar520[6] ^ (byte)((uint)iVar381 >> 0x10);
      auVar506[7] = auVar520[7] ^ (byte)((uint)iVar381 >> 0x18);
      auVar506[8] = auVar520[8] ^ (byte)iVar397;
      auVar506[9] = auVar520[9] ^ (byte)((uint)iVar397 >> 8);
      auVar506[10] = auVar520[10] ^ (byte)((uint)iVar397 >> 0x10);
      auVar506[0xb] = auVar520[0xb] ^ (byte)((uint)iVar397 >> 0x18);
      auVar506[0xc] = auVar520[0xc] ^ (byte)iVar399;
      auVar506[0xd] = auVar520[0xd] ^ (byte)((uint)iVar399 >> 8);
      auVar506[0xe] = auVar520[0xe] ^ (byte)((uint)iVar399 >> 0x10);
      auVar506[0xf] = auVar520[0xf] ^ (byte)((uint)iVar399 >> 0x18);
      auVar520 = NEON_rev32(auVar459,2);
      auVar486 = NEON_rev32(auVar485,2);
      auVar507 = NEON_rev32(auVar506,2);
      iVar409 = auVar496._0_4_ + auVar520._0_4_;
      iVar413 = auVar496._4_4_ + auVar520._4_4_;
      iVar416 = auVar496._8_4_ + auVar520._8_4_;
      iVar362 = auVar496._12_4_ + auVar520._12_4_;
      iVar379 = auVar518._0_4_ + auVar486._0_4_;
      iVar331 = auVar518._4_4_ + auVar486._4_4_;
      iVar385 = auVar518._8_4_ + auVar486._8_4_;
      iVar387 = auVar518._12_4_ + auVar486._12_4_;
      iVar398 = auVar528._0_4_ + auVar507._0_4_;
      iVar401 = auVar528._4_4_ + auVar507._4_4_;
      iVar349 = auVar528._8_4_ + auVar507._8_4_;
      iVar403 = auVar528._12_4_ + auVar507._12_4_;
      uVar192 = CONCAT13(auVar338[3] ^ (byte)((uint)iVar409 >> 0x18),
                         CONCAT12(auVar338[2] ^ (byte)((uint)iVar409 >> 0x10),
                                  CONCAT11(auVar338[1] ^ (byte)((uint)iVar409 >> 8),
                                           auVar338[0] ^ (byte)iVar409)));
      auVar208._0_8_ =
           CONCAT17(auVar338[7] ^ (byte)((uint)iVar413 >> 0x18),
                    CONCAT16(auVar338[6] ^ (byte)((uint)iVar413 >> 0x10),
                             CONCAT15(auVar338[5] ^ (byte)((uint)iVar413 >> 8),
                                      CONCAT14(auVar338[4] ^ (byte)iVar413,uVar192))));
      auVar208[8] = auVar338[8] ^ (byte)iVar416;
      auVar208[9] = auVar338[9] ^ (byte)((uint)iVar416 >> 8);
      auVar208[10] = auVar338[10] ^ (byte)((uint)iVar416 >> 0x10);
      auVar208[0xb] = auVar338[0xb] ^ (byte)((uint)iVar416 >> 0x18);
      auVar433[0xc] = auVar338[0xc] ^ (byte)iVar362;
      auVar433._0_12_ = auVar208;
      auVar433[0xd] = auVar338[0xd] ^ (byte)((uint)iVar362 >> 8);
      auVar433[0xe] = auVar338[0xe] ^ (byte)((uint)iVar362 >> 0x10);
      auVar433[0xf] = auVar338[0xf] ^ (byte)((uint)iVar362 >> 0x18);
      uVar251 = CONCAT13(auVar438[3] ^ (byte)((uint)iVar379 >> 0x18),
                         CONCAT12(auVar438[2] ^ (byte)((uint)iVar379 >> 0x10),
                                  CONCAT11(auVar438[1] ^ (byte)((uint)iVar379 >> 8),
                                           auVar438[0] ^ (byte)iVar379)));
      auVar263._0_8_ =
           CONCAT17(auVar438[7] ^ (byte)((uint)iVar331 >> 0x18),
                    CONCAT16(auVar438[6] ^ (byte)((uint)iVar331 >> 0x10),
                             CONCAT15(auVar438[5] ^ (byte)((uint)iVar331 >> 8),
                                      CONCAT14(auVar438[4] ^ (byte)iVar331,uVar251))));
      auVar263[8] = auVar438[8] ^ (byte)iVar385;
      auVar263[9] = auVar438[9] ^ (byte)((uint)iVar385 >> 8);
      auVar263[10] = auVar438[10] ^ (byte)((uint)iVar385 >> 0x10);
      auVar263[0xb] = auVar438[0xb] ^ (byte)((uint)iVar385 >> 0x18);
      auVar530[0xc] = auVar438[0xc] ^ (byte)iVar387;
      auVar530._0_12_ = auVar263;
      auVar530[0xd] = auVar438[0xd] ^ (byte)((uint)iVar387 >> 8);
      auVar530[0xe] = auVar438[0xe] ^ (byte)((uint)iVar387 >> 0x10);
      auVar530[0xf] = auVar438[0xf] ^ (byte)((uint)iVar387 >> 0x18);
      uVar298 = CONCAT13(auVar470[3] ^ (byte)((uint)iVar398 >> 0x18),
                         CONCAT12(auVar470[2] ^ (byte)((uint)iVar398 >> 0x10),
                                  CONCAT11(auVar470[1] ^ (byte)((uint)iVar398 >> 8),
                                           auVar470[0] ^ (byte)iVar398)));
      auVar305._0_8_ =
           CONCAT17(auVar470[7] ^ (byte)((uint)iVar401 >> 0x18),
                    CONCAT16(auVar470[6] ^ (byte)((uint)iVar401 >> 0x10),
                             CONCAT15(auVar470[5] ^ (byte)((uint)iVar401 >> 8),
                                      CONCAT14(auVar470[4] ^ (byte)iVar401,uVar298))));
      auVar305[8] = auVar470[8] ^ (byte)iVar349;
      auVar305[9] = auVar470[9] ^ (byte)((uint)iVar349 >> 8);
      auVar305[10] = auVar470[10] ^ (byte)((uint)iVar349 >> 0x10);
      auVar305[0xb] = auVar470[0xb] ^ (byte)((uint)iVar349 >> 0x18);
      auVar321[0xc] = auVar470[0xc] ^ (byte)iVar403;
      auVar321._0_12_ = auVar305;
      auVar321[0xd] = auVar470[0xd] ^ (byte)((uint)iVar403 >> 8);
      auVar321[0xe] = auVar470[0xe] ^ (byte)((uint)iVar403 >> 0x10);
      auVar321[0xf] = auVar470[0xf] ^ (byte)((uint)iVar403 >> 0x18);
      auVar581._0_4_ = uVar192 >> 0x14;
      auVar581._4_4_ = (uint)((ulong)auVar208._0_8_ >> 0x34);
      auVar581._8_4_ = auVar208._8_4_ >> 0x14;
      auVar581._12_4_ = auVar433._12_4_ >> 0x14;
      auVar433 = NEON_sli(auVar581,auVar433,0xc,4);
      auVar338._0_4_ = uVar251 >> 0x14;
      auVar338._4_4_ = (uint)((ulong)auVar263._0_8_ >> 0x34);
      auVar338._8_4_ = auVar263._8_4_ >> 0x14;
      auVar338._12_4_ = auVar530._12_4_ >> 0x14;
      auVar551 = NEON_sli(auVar338,auVar530,0xc,4);
      auVar557._0_4_ = uVar298 >> 0x14;
      auVar557._4_4_ = (uint)((ulong)auVar305._0_8_ >> 0x34);
      auVar557._8_4_ = auVar305._8_4_ >> 0x14;
      auVar557._12_4_ = auVar321._12_4_ >> 0x14;
      auVar364 = NEON_sli(auVar557,auVar321,0xc,4);
      iVar664 = iVar664 + auVar433._0_4_;
      iVar665 = iVar665 + auVar433._4_4_;
      iVar663 = iVar663 + auVar433._8_4_;
      iVar386 = iVar386 + auVar433._12_4_;
      iVar361 = iVar361 + auVar551._0_4_;
      iVar360 = iVar360 + auVar551._4_4_;
      iVar378 = iVar378 + auVar551._8_4_;
      iVar380 = iVar380 + auVar551._12_4_;
      iVar383 = iVar383 + auVar364._0_4_;
      iVar381 = iVar381 + auVar364._4_4_;
      iVar397 = iVar397 + auVar364._8_4_;
      iVar399 = iVar399 + auVar364._12_4_;
      auVar460[0] = auVar520[0] ^ (byte)iVar664;
      auVar460[1] = auVar520[1] ^ (byte)((uint)iVar664 >> 8);
      auVar460[2] = auVar520[2] ^ (byte)((uint)iVar664 >> 0x10);
      auVar460[3] = auVar520[3] ^ (byte)((uint)iVar664 >> 0x18);
      auVar460[4] = auVar520[4] ^ (byte)iVar665;
      auVar460[5] = auVar520[5] ^ (byte)((uint)iVar665 >> 8);
      auVar460[6] = auVar520[6] ^ (byte)((uint)iVar665 >> 0x10);
      auVar460[7] = auVar520[7] ^ (byte)((uint)iVar665 >> 0x18);
      auVar460[8] = auVar520[8] ^ (byte)iVar663;
      auVar460[9] = auVar520[9] ^ (byte)((uint)iVar663 >> 8);
      auVar460[10] = auVar520[10] ^ (byte)((uint)iVar663 >> 0x10);
      auVar460[0xb] = auVar520[0xb] ^ (byte)((uint)iVar663 >> 0x18);
      auVar460[0xc] = auVar520[0xc] ^ (byte)iVar386;
      auVar460[0xd] = auVar520[0xd] ^ (byte)((uint)iVar386 >> 8);
      auVar460[0xe] = auVar520[0xe] ^ (byte)((uint)iVar386 >> 0x10);
      auVar460[0xf] = auVar520[0xf] ^ (byte)((uint)iVar386 >> 0x18);
      auVar487[0] = auVar486[0] ^ (byte)iVar361;
      auVar487[1] = auVar486[1] ^ (byte)((uint)iVar361 >> 8);
      auVar487[2] = auVar486[2] ^ (byte)((uint)iVar361 >> 0x10);
      auVar487[3] = auVar486[3] ^ (byte)((uint)iVar361 >> 0x18);
      auVar487[4] = auVar486[4] ^ (byte)iVar360;
      auVar487[5] = auVar486[5] ^ (byte)((uint)iVar360 >> 8);
      auVar487[6] = auVar486[6] ^ (byte)((uint)iVar360 >> 0x10);
      auVar487[7] = auVar486[7] ^ (byte)((uint)iVar360 >> 0x18);
      auVar487[8] = auVar486[8] ^ (byte)iVar378;
      auVar487[9] = auVar486[9] ^ (byte)((uint)iVar378 >> 8);
      auVar487[10] = auVar486[10] ^ (byte)((uint)iVar378 >> 0x10);
      auVar487[0xb] = auVar486[0xb] ^ (byte)((uint)iVar378 >> 0x18);
      auVar487[0xc] = auVar486[0xc] ^ (byte)iVar380;
      auVar487[0xd] = auVar486[0xd] ^ (byte)((uint)iVar380 >> 8);
      auVar487[0xe] = auVar486[0xe] ^ (byte)((uint)iVar380 >> 0x10);
      auVar487[0xf] = auVar486[0xf] ^ (byte)((uint)iVar380 >> 0x18);
      auVar508[0] = auVar507[0] ^ (byte)iVar383;
      auVar508[1] = auVar507[1] ^ (byte)((uint)iVar383 >> 8);
      auVar508[2] = auVar507[2] ^ (byte)((uint)iVar383 >> 0x10);
      auVar508[3] = auVar507[3] ^ (byte)((uint)iVar383 >> 0x18);
      auVar508[4] = auVar507[4] ^ (byte)iVar381;
      auVar508[5] = auVar507[5] ^ (byte)((uint)iVar381 >> 8);
      auVar508[6] = auVar507[6] ^ (byte)((uint)iVar381 >> 0x10);
      auVar508[7] = auVar507[7] ^ (byte)((uint)iVar381 >> 0x18);
      auVar508[8] = auVar507[8] ^ (byte)iVar397;
      auVar508[9] = auVar507[9] ^ (byte)((uint)iVar397 >> 8);
      auVar508[10] = auVar507[10] ^ (byte)((uint)iVar397 >> 0x10);
      auVar508[0xb] = auVar507[0xb] ^ (byte)((uint)iVar397 >> 0x18);
      auVar508[0xc] = auVar507[0xc] ^ (byte)iVar399;
      auVar508[0xd] = auVar507[0xd] ^ (byte)((uint)iVar399 >> 8);
      auVar508[0xe] = auVar507[0xe] ^ (byte)((uint)iVar399 >> 0x10);
      auVar508[0xf] = auVar507[0xf] ^ (byte)((uint)iVar399 >> 0x18);
      auVar496 = a64_TBL(ZEXT816(0),auVar460,_DAT_100630720);
      auVar518 = a64_TBL(ZEXT816(0),auVar487,_DAT_100630720);
      auVar528 = a64_TBL(ZEXT816(0),auVar508,_DAT_100630720);
      auVar376._0_4_ = iVar409 + auVar496._0_4_;
      auVar376._4_4_ = iVar413 + auVar496._4_4_;
      auVar376._8_4_ = iVar416 + auVar496._8_4_;
      auVar376._12_4_ = iVar362 + auVar496._12_4_;
      auVar394._0_4_ = iVar379 + auVar518._0_4_;
      auVar394._4_4_ = iVar331 + auVar518._4_4_;
      auVar394._8_4_ = iVar385 + auVar518._8_4_;
      auVar394._12_4_ = iVar387 + auVar518._12_4_;
      auVar407._0_4_ = iVar398 + auVar528._0_4_;
      auVar407._4_4_ = iVar401 + auVar528._4_4_;
      auVar407._8_4_ = iVar349 + auVar528._8_4_;
      auVar407._12_4_ = iVar403 + auVar528._12_4_;
      bVar654 = auVar433[3] ^ (byte)((uint)auVar376._0_4_ >> 0x18);
      auVar548._0_8_ =
           CONCAT17(auVar433[7] ^ (byte)((uint)auVar376._4_4_ >> 0x18),
                    CONCAT16(auVar433[6] ^ (byte)((uint)auVar376._4_4_ >> 0x10),
                             CONCAT15(auVar433[5] ^ (byte)((uint)auVar376._4_4_ >> 8),
                                      CONCAT14(auVar433[4] ^ (byte)auVar376._4_4_,
                                               CONCAT13(bVar654,CONCAT12(auVar433[2] ^
                                                                         (byte)((uint)auVar376._0_4_
                                                                               >> 0x10),
                                                                         CONCAT11(auVar433[1] ^
                                                                                  (byte)((uint)
                                                  auVar376._0_4_ >> 8),
                                                  auVar433[0] ^ (byte)auVar376._0_4_)))))));
      auVar548[8] = auVar433[8] ^ (byte)auVar376._8_4_;
      auVar548[9] = auVar433[9] ^ (byte)((uint)auVar376._8_4_ >> 8);
      auVar548[10] = auVar433[10] ^ (byte)((uint)auVar376._8_4_ >> 0x10);
      auVar548[0xb] = auVar433[0xb] ^ (byte)((uint)auVar376._8_4_ >> 0x18);
      auVar582[0xc] = auVar433[0xc] ^ (byte)auVar376._12_4_;
      auVar582._0_12_ = auVar548;
      auVar582[0xd] = auVar433[0xd] ^ (byte)((uint)auVar376._12_4_ >> 8);
      auVar582[0xe] = auVar433[0xe] ^ (byte)((uint)auVar376._12_4_ >> 0x10);
      auVar582[0xf] = auVar433[0xf] ^ (byte)((uint)auVar376._12_4_ >> 0x18);
      bVar653 = auVar551[3] ^ (byte)((uint)auVar394._0_4_ >> 0x18);
      auVar209._0_8_ =
           CONCAT17(auVar551[7] ^ (byte)((uint)auVar394._4_4_ >> 0x18),
                    CONCAT16(auVar551[6] ^ (byte)((uint)auVar394._4_4_ >> 0x10),
                             CONCAT15(auVar551[5] ^ (byte)((uint)auVar394._4_4_ >> 8),
                                      CONCAT14(auVar551[4] ^ (byte)auVar394._4_4_,
                                               CONCAT13(bVar653,CONCAT12(auVar551[2] ^
                                                                         (byte)((uint)auVar394._0_4_
                                                                               >> 0x10),
                                                                         CONCAT11(auVar551[1] ^
                                                                                  (byte)((uint)
                                                  auVar394._0_4_ >> 8),
                                                  auVar551[0] ^ (byte)auVar394._0_4_)))))));
      auVar209[8] = auVar551[8] ^ (byte)auVar394._8_4_;
      auVar209[9] = auVar551[9] ^ (byte)((uint)auVar394._8_4_ >> 8);
      auVar209[10] = auVar551[10] ^ (byte)((uint)auVar394._8_4_ >> 0x10);
      auVar209[0xb] = auVar551[0xb] ^ (byte)((uint)auVar394._8_4_ >> 0x18);
      auVar438[0xc] = auVar551[0xc] ^ (byte)auVar394._12_4_;
      auVar438._0_12_ = auVar209;
      auVar438[0xd] = auVar551[0xd] ^ (byte)((uint)auVar394._12_4_ >> 8);
      auVar438[0xe] = auVar551[0xe] ^ (byte)((uint)auVar394._12_4_ >> 0x10);
      auVar438[0xf] = auVar551[0xf] ^ (byte)((uint)auVar394._12_4_ >> 0x18);
      bVar661 = auVar364[3] ^ (byte)((uint)auVar407._0_4_ >> 0x18);
      auVar264._0_8_ =
           CONCAT17(auVar364[7] ^ (byte)((uint)auVar407._4_4_ >> 0x18),
                    CONCAT16(auVar364[6] ^ (byte)((uint)auVar407._4_4_ >> 0x10),
                             CONCAT15(auVar364[5] ^ (byte)((uint)auVar407._4_4_ >> 8),
                                      CONCAT14(auVar364[4] ^ (byte)auVar407._4_4_,
                                               CONCAT13(bVar661,CONCAT12(auVar364[2] ^
                                                                         (byte)((uint)auVar407._0_4_
                                                                               >> 0x10),
                                                                         CONCAT11(auVar364[1] ^
                                                                                  (byte)((uint)
                                                  auVar407._0_4_ >> 8),
                                                  auVar364[0] ^ (byte)auVar407._0_4_)))))));
      auVar264[8] = auVar364[8] ^ (byte)auVar407._8_4_;
      auVar264[9] = auVar364[9] ^ (byte)((uint)auVar407._8_4_ >> 8);
      auVar264[10] = auVar364[10] ^ (byte)((uint)auVar407._8_4_ >> 0x10);
      auVar264[0xb] = auVar364[0xb] ^ (byte)((uint)auVar407._8_4_ >> 0x18);
      auVar486[0xc] = auVar364[0xc] ^ (byte)auVar407._12_4_;
      auVar486._0_12_ = auVar264;
      auVar486[0xd] = auVar364[0xd] ^ (byte)((uint)auVar407._12_4_ >> 8);
      auVar486[0xe] = auVar364[0xe] ^ (byte)((uint)auVar407._12_4_ >> 0x10);
      auVar486[0xf] = auVar364[0xf] ^ (byte)((uint)auVar407._12_4_ >> 0x18);
      auVar322._1_3_ = 0;
      auVar322[0] = bVar661 >> 1;
      auVar322._4_4_ = (uint)((ulong)auVar264._0_8_ >> 0x39);
      auVar322._8_4_ = auVar264._8_4_ >> 0x19;
      auVar322._12_4_ = auVar486._12_4_ >> 0x19;
      auVar433 = NEON_sli(auVar322,auVar486,7,4);
      auVar507._1_3_ = 0;
      auVar507[0] = bVar653 >> 1;
      auVar507._4_4_ = (uint)((ulong)auVar209._0_8_ >> 0x39);
      auVar507._8_4_ = auVar209._8_4_ >> 0x19;
      auVar507._12_4_ = auVar438._12_4_ >> 0x19;
      auVar364 = NEON_sli(auVar507,auVar438,7,4);
      auVar470._1_3_ = 0;
      auVar470[0] = bVar654 >> 1;
      auVar470._4_4_ = (uint)((ulong)auVar548._0_8_ >> 0x39);
      auVar470._8_4_ = auVar548._8_4_ >> 0x19;
      auVar470._12_4_ = auVar582._12_4_ >> 0x19;
      auVar551 = NEON_sli(auVar470,auVar582,7,4);
      auVar551 = NEON_ext(auVar551,auVar551,4,1);
      auVar364 = NEON_ext(auVar364,auVar364,4,1);
      auVar433 = NEON_ext(auVar433,auVar433,4,1);
      auVar338 = NEON_ext(auVar376,auVar376,8,1);
      auVar438 = NEON_ext(auVar394,auVar394,8,1);
      auVar470 = NEON_ext(auVar407,auVar407,8,1);
      auVar496 = NEON_ext(auVar496,auVar496,0xc,1);
      auVar518 = NEON_ext(auVar518,auVar518,0xc,1);
      auVar528 = NEON_ext(auVar528,auVar528,0xc,1);
      iVar664 = iVar664 + auVar551._0_4_;
      iVar665 = iVar665 + auVar551._4_4_;
      iVar663 = iVar663 + auVar551._8_4_;
      iVar386 = iVar386 + auVar551._12_4_;
      iVar361 = iVar361 + auVar364._0_4_;
      iVar360 = iVar360 + auVar364._4_4_;
      iVar378 = iVar378 + auVar364._8_4_;
      iVar380 = iVar380 + auVar364._12_4_;
      iVar383 = iVar383 + auVar433._0_4_;
      iVar381 = iVar381 + auVar433._4_4_;
      iVar397 = iVar397 + auVar433._8_4_;
      iVar399 = iVar399 + auVar433._12_4_;
      auVar461[0] = auVar496[0] ^ (byte)iVar664;
      auVar461[1] = auVar496[1] ^ (byte)((uint)iVar664 >> 8);
      auVar461[2] = auVar496[2] ^ (byte)((uint)iVar664 >> 0x10);
      auVar461[3] = auVar496[3] ^ (byte)((uint)iVar664 >> 0x18);
      auVar461[4] = auVar496[4] ^ (byte)iVar665;
      auVar461[5] = auVar496[5] ^ (byte)((uint)iVar665 >> 8);
      auVar461[6] = auVar496[6] ^ (byte)((uint)iVar665 >> 0x10);
      auVar461[7] = auVar496[7] ^ (byte)((uint)iVar665 >> 0x18);
      auVar461[8] = auVar496[8] ^ (byte)iVar663;
      auVar461[9] = auVar496[9] ^ (byte)((uint)iVar663 >> 8);
      auVar461[10] = auVar496[10] ^ (byte)((uint)iVar663 >> 0x10);
      auVar461[0xb] = auVar496[0xb] ^ (byte)((uint)iVar663 >> 0x18);
      auVar461[0xc] = auVar496[0xc] ^ (byte)iVar386;
      auVar461[0xd] = auVar496[0xd] ^ (byte)((uint)iVar386 >> 8);
      auVar461[0xe] = auVar496[0xe] ^ (byte)((uint)iVar386 >> 0x10);
      auVar461[0xf] = auVar496[0xf] ^ (byte)((uint)iVar386 >> 0x18);
      auVar488[0] = auVar518[0] ^ (byte)iVar361;
      auVar488[1] = auVar518[1] ^ (byte)((uint)iVar361 >> 8);
      auVar488[2] = auVar518[2] ^ (byte)((uint)iVar361 >> 0x10);
      auVar488[3] = auVar518[3] ^ (byte)((uint)iVar361 >> 0x18);
      auVar488[4] = auVar518[4] ^ (byte)iVar360;
      auVar488[5] = auVar518[5] ^ (byte)((uint)iVar360 >> 8);
      auVar488[6] = auVar518[6] ^ (byte)((uint)iVar360 >> 0x10);
      auVar488[7] = auVar518[7] ^ (byte)((uint)iVar360 >> 0x18);
      auVar488[8] = auVar518[8] ^ (byte)iVar378;
      auVar488[9] = auVar518[9] ^ (byte)((uint)iVar378 >> 8);
      auVar488[10] = auVar518[10] ^ (byte)((uint)iVar378 >> 0x10);
      auVar488[0xb] = auVar518[0xb] ^ (byte)((uint)iVar378 >> 0x18);
      auVar488[0xc] = auVar518[0xc] ^ (byte)iVar380;
      auVar488[0xd] = auVar518[0xd] ^ (byte)((uint)iVar380 >> 8);
      auVar488[0xe] = auVar518[0xe] ^ (byte)((uint)iVar380 >> 0x10);
      auVar488[0xf] = auVar518[0xf] ^ (byte)((uint)iVar380 >> 0x18);
      auVar509[0] = auVar528[0] ^ (byte)iVar383;
      auVar509[1] = auVar528[1] ^ (byte)((uint)iVar383 >> 8);
      auVar509[2] = auVar528[2] ^ (byte)((uint)iVar383 >> 0x10);
      auVar509[3] = auVar528[3] ^ (byte)((uint)iVar383 >> 0x18);
      auVar509[4] = auVar528[4] ^ (byte)iVar381;
      auVar509[5] = auVar528[5] ^ (byte)((uint)iVar381 >> 8);
      auVar509[6] = auVar528[6] ^ (byte)((uint)iVar381 >> 0x10);
      auVar509[7] = auVar528[7] ^ (byte)((uint)iVar381 >> 0x18);
      auVar509[8] = auVar528[8] ^ (byte)iVar397;
      auVar509[9] = auVar528[9] ^ (byte)((uint)iVar397 >> 8);
      auVar509[10] = auVar528[10] ^ (byte)((uint)iVar397 >> 0x10);
      auVar509[0xb] = auVar528[0xb] ^ (byte)((uint)iVar397 >> 0x18);
      auVar509[0xc] = auVar528[0xc] ^ (byte)iVar399;
      auVar509[0xd] = auVar528[0xd] ^ (byte)((uint)iVar399 >> 8);
      auVar509[0xe] = auVar528[0xe] ^ (byte)((uint)iVar399 >> 0x10);
      auVar509[0xf] = auVar528[0xf] ^ (byte)((uint)iVar399 >> 0x18);
      auVar528 = NEON_rev32(auVar461,2);
      auVar520 = NEON_rev32(auVar488,2);
      auVar530 = NEON_rev32(auVar509,2);
      iVar409 = auVar338._0_4_ + auVar528._0_4_;
      iVar413 = auVar338._4_4_ + auVar528._4_4_;
      iVar416 = auVar338._8_4_ + auVar528._8_4_;
      iVar362 = auVar338._12_4_ + auVar528._12_4_;
      iVar379 = auVar438._0_4_ + auVar520._0_4_;
      iVar331 = auVar438._4_4_ + auVar520._4_4_;
      iVar385 = auVar438._8_4_ + auVar520._8_4_;
      iVar387 = auVar438._12_4_ + auVar520._12_4_;
      iVar398 = auVar470._0_4_ + auVar530._0_4_;
      iVar401 = auVar470._4_4_ + auVar530._4_4_;
      iVar349 = auVar470._8_4_ + auVar530._8_4_;
      iVar403 = auVar470._12_4_ + auVar530._12_4_;
      uVar192 = CONCAT13(auVar551[3] ^ (byte)((uint)iVar409 >> 0x18),
                         CONCAT12(auVar551[2] ^ (byte)((uint)iVar409 >> 0x10),
                                  CONCAT11(auVar551[1] ^ (byte)((uint)iVar409 >> 8),
                                           auVar551[0] ^ (byte)iVar409)));
      auVar210._0_8_ =
           CONCAT17(auVar551[7] ^ (byte)((uint)iVar413 >> 0x18),
                    CONCAT16(auVar551[6] ^ (byte)((uint)iVar413 >> 0x10),
                             CONCAT15(auVar551[5] ^ (byte)((uint)iVar413 >> 8),
                                      CONCAT14(auVar551[4] ^ (byte)iVar413,uVar192))));
      auVar210[8] = auVar551[8] ^ (byte)iVar416;
      auVar210[9] = auVar551[9] ^ (byte)((uint)iVar416 >> 8);
      auVar210[10] = auVar551[10] ^ (byte)((uint)iVar416 >> 0x10);
      auVar210[0xb] = auVar551[0xb] ^ (byte)((uint)iVar416 >> 0x18);
      auVar496[0xc] = auVar551[0xc] ^ (byte)iVar362;
      auVar496._0_12_ = auVar210;
      auVar496[0xd] = auVar551[0xd] ^ (byte)((uint)iVar362 >> 8);
      auVar496[0xe] = auVar551[0xe] ^ (byte)((uint)iVar362 >> 0x10);
      auVar496[0xf] = auVar551[0xf] ^ (byte)((uint)iVar362 >> 0x18);
      uVar251 = CONCAT13(auVar364[3] ^ (byte)((uint)iVar379 >> 0x18),
                         CONCAT12(auVar364[2] ^ (byte)((uint)iVar379 >> 0x10),
                                  CONCAT11(auVar364[1] ^ (byte)((uint)iVar379 >> 8),
                                           auVar364[0] ^ (byte)iVar379)));
      auVar265._0_8_ =
           CONCAT17(auVar364[7] ^ (byte)((uint)iVar331 >> 0x18),
                    CONCAT16(auVar364[6] ^ (byte)((uint)iVar331 >> 0x10),
                             CONCAT15(auVar364[5] ^ (byte)((uint)iVar331 >> 8),
                                      CONCAT14(auVar364[4] ^ (byte)iVar331,uVar251))));
      auVar265[8] = auVar364[8] ^ (byte)iVar385;
      auVar265[9] = auVar364[9] ^ (byte)((uint)iVar385 >> 8);
      auVar265[10] = auVar364[10] ^ (byte)((uint)iVar385 >> 0x10);
      auVar265[0xb] = auVar364[0xb] ^ (byte)((uint)iVar385 >> 0x18);
      auVar290[0xc] = auVar364[0xc] ^ (byte)iVar387;
      auVar290._0_12_ = auVar265;
      auVar290[0xd] = auVar364[0xd] ^ (byte)((uint)iVar387 >> 8);
      auVar290[0xe] = auVar364[0xe] ^ (byte)((uint)iVar387 >> 0x10);
      auVar290[0xf] = auVar364[0xf] ^ (byte)((uint)iVar387 >> 0x18);
      uVar298 = CONCAT13(auVar433[3] ^ (byte)((uint)iVar398 >> 0x18),
                         CONCAT12(auVar433[2] ^ (byte)((uint)iVar398 >> 0x10),
                                  CONCAT11(auVar433[1] ^ (byte)((uint)iVar398 >> 8),
                                           auVar433[0] ^ (byte)iVar398)));
      auVar306._0_8_ =
           CONCAT17(auVar433[7] ^ (byte)((uint)iVar401 >> 0x18),
                    CONCAT16(auVar433[6] ^ (byte)((uint)iVar401 >> 0x10),
                             CONCAT15(auVar433[5] ^ (byte)((uint)iVar401 >> 8),
                                      CONCAT14(auVar433[4] ^ (byte)iVar401,uVar298))));
      auVar306[8] = auVar433[8] ^ (byte)iVar349;
      auVar306[9] = auVar433[9] ^ (byte)((uint)iVar349 >> 8);
      auVar306[10] = auVar433[10] ^ (byte)((uint)iVar349 >> 0x10);
      auVar306[0xb] = auVar433[0xb] ^ (byte)((uint)iVar349 >> 0x18);
      auVar323[0xc] = auVar433[0xc] ^ (byte)iVar403;
      auVar323._0_12_ = auVar306;
      auVar323[0xd] = auVar433[0xd] ^ (byte)((uint)iVar403 >> 8);
      auVar323[0xe] = auVar433[0xe] ^ (byte)((uint)iVar403 >> 0x10);
      auVar323[0xf] = auVar433[0xf] ^ (byte)((uint)iVar403 >> 0x18);
      auVar583._0_4_ = uVar192 >> 0x14;
      auVar583._4_4_ = (uint)((ulong)auVar210._0_8_ >> 0x34);
      auVar583._8_4_ = auVar210._8_4_ >> 0x14;
      auVar583._12_4_ = auVar496._12_4_ >> 0x14;
      auVar433 = NEON_sli(auVar583,auVar496,0xc,4);
      auVar518._0_4_ = uVar251 >> 0x14;
      auVar518._4_4_ = (uint)((ulong)auVar265._0_8_ >> 0x34);
      auVar518._8_4_ = auVar265._8_4_ >> 0x14;
      auVar518._12_4_ = auVar290._12_4_ >> 0x14;
      auVar551 = NEON_sli(auVar518,auVar290,0xc,4);
      auVar291._0_4_ = uVar298 >> 0x14;
      auVar291._4_4_ = (uint)((ulong)auVar306._0_8_ >> 0x34);
      auVar291._8_4_ = auVar306._8_4_ >> 0x14;
      auVar291._12_4_ = auVar323._12_4_ >> 0x14;
      auVar364 = NEON_sli(auVar291,auVar323,0xc,4);
      iVar664 = iVar664 + auVar433._0_4_;
      bVar658 = (byte)iVar664;
      bVar659 = (byte)((uint)iVar664 >> 8);
      bVar660 = (byte)((uint)iVar664 >> 0x10);
      bVar295 = (byte)((uint)iVar664 >> 0x18);
      iVar665 = iVar665 + auVar433._4_4_;
      bVar326 = (byte)iVar665;
      bVar347 = (byte)((uint)iVar665 >> 8);
      bVar586 = (byte)((uint)iVar665 >> 0x10);
      bVar653 = (byte)((uint)iVar665 >> 0x18);
      iVar663 = iVar663 + auVar433._8_4_;
      bVar168 = (byte)iVar663;
      bVar169 = (byte)((uint)iVar663 >> 8);
      bVar171 = (byte)((uint)iVar663 >> 0x10);
      bVar173 = (byte)((uint)iVar663 >> 0x18);
      iVar386 = iVar386 + auVar433._12_4_;
      bVar176 = (byte)iVar386;
      bVar177 = (byte)((uint)iVar386 >> 8);
      bVar178 = (byte)((uint)iVar386 >> 0x10);
      bVar661 = (byte)((uint)iVar386 >> 0x18);
      iVar361 = iVar361 + auVar551._0_4_;
      bVar179 = (byte)iVar361;
      bVar180 = (byte)((uint)iVar361 >> 8);
      bVar181 = (byte)((uint)iVar361 >> 0x10);
      bVar182 = (byte)((uint)iVar361 >> 0x18);
      iVar360 = iVar360 + auVar551._4_4_;
      bVar585 = (byte)iVar360;
      bVar183 = (byte)((uint)iVar360 >> 8);
      bVar184 = (byte)((uint)iVar360 >> 0x10);
      bVar654 = (byte)((uint)iVar360 >> 0x18);
      iVar378 = iVar378 + auVar551._8_4_;
      bVar185 = (byte)iVar378;
      bVar170 = (byte)((uint)iVar378 >> 8);
      bVar172 = (byte)((uint)iVar378 >> 0x10);
      bVar174 = (byte)((uint)iVar378 >> 0x18);
      iVar380 = iVar380 + auVar551._12_4_;
      bVar175 = (byte)iVar380;
      bVar600 = (byte)((uint)iVar380 >> 8);
      bVar604 = (byte)((uint)iVar380 >> 0x10);
      bVar655 = (byte)((uint)iVar380 >> 0x18);
      iVar383 = iVar383 + auVar364._0_4_;
      bVar608 = (byte)iVar383;
      bVar612 = (byte)((uint)iVar383 >> 8);
      bVar616 = (byte)((uint)iVar383 >> 0x10);
      bVar620 = (byte)((uint)iVar383 >> 0x18);
      iVar381 = iVar381 + auVar364._4_4_;
      bVar623 = (byte)iVar381;
      bVar626 = (byte)((uint)iVar381 >> 8);
      bVar588 = (byte)((uint)iVar381 >> 0x10);
      bVar656 = (byte)((uint)iVar381 >> 0x18);
      iVar397 = iVar397 + auVar364._8_4_;
      bVar630 = (byte)iVar397;
      bVar632 = (byte)((uint)iVar397 >> 8);
      bVar634 = (byte)((uint)iVar397 >> 0x10);
      bVar636 = (byte)((uint)iVar397 >> 0x18);
      iVar399 = iVar399 + auVar364._12_4_;
      bVar638 = (byte)iVar399;
      bVar640 = (byte)((uint)iVar399 >> 8);
      bVar599 = (byte)((uint)iVar399 >> 0x10);
      bVar657 = (byte)((uint)iVar399 >> 0x18);
      auVar462[0] = auVar528[0] ^ bVar658;
      auVar462[1] = auVar528[1] ^ bVar659;
      auVar462[2] = auVar528[2] ^ bVar660;
      auVar462[3] = auVar528[3] ^ bVar295;
      auVar462[4] = auVar528[4] ^ bVar326;
      auVar462[5] = auVar528[5] ^ bVar347;
      auVar462[6] = auVar528[6] ^ bVar586;
      auVar462[7] = auVar528[7] ^ bVar653;
      auVar462[8] = auVar528[8] ^ bVar168;
      auVar462[9] = auVar528[9] ^ bVar169;
      auVar462[10] = auVar528[10] ^ bVar171;
      auVar462[0xb] = auVar528[0xb] ^ bVar173;
      auVar462[0xc] = auVar528[0xc] ^ bVar176;
      auVar462[0xd] = auVar528[0xd] ^ bVar177;
      auVar462[0xe] = auVar528[0xe] ^ bVar178;
      auVar462[0xf] = auVar528[0xf] ^ bVar661;
      auVar489[0] = auVar520[0] ^ bVar179;
      auVar489[1] = auVar520[1] ^ bVar180;
      auVar489[2] = auVar520[2] ^ bVar181;
      auVar489[3] = auVar520[3] ^ bVar182;
      auVar489[4] = auVar520[4] ^ bVar585;
      auVar489[5] = auVar520[5] ^ bVar183;
      auVar489[6] = auVar520[6] ^ bVar184;
      auVar489[7] = auVar520[7] ^ bVar654;
      auVar489[8] = auVar520[8] ^ bVar185;
      auVar489[9] = auVar520[9] ^ bVar170;
      auVar489[10] = auVar520[10] ^ bVar172;
      auVar489[0xb] = auVar520[0xb] ^ bVar174;
      auVar489[0xc] = auVar520[0xc] ^ bVar175;
      auVar489[0xd] = auVar520[0xd] ^ bVar600;
      auVar489[0xe] = auVar520[0xe] ^ bVar604;
      auVar489[0xf] = auVar520[0xf] ^ bVar655;
      auVar510[0] = auVar530[0] ^ bVar608;
      auVar510[1] = auVar530[1] ^ bVar612;
      auVar510[2] = auVar530[2] ^ bVar616;
      auVar510[3] = auVar530[3] ^ bVar620;
      auVar510[4] = auVar530[4] ^ bVar623;
      auVar510[5] = auVar530[5] ^ bVar626;
      auVar510[6] = auVar530[6] ^ bVar588;
      auVar510[7] = auVar530[7] ^ bVar656;
      auVar510[8] = auVar530[8] ^ bVar630;
      auVar510[9] = auVar530[9] ^ bVar632;
      auVar510[10] = auVar530[10] ^ bVar634;
      auVar510[0xb] = auVar530[0xb] ^ bVar636;
      auVar510[0xc] = auVar530[0xc] ^ bVar638;
      auVar510[0xd] = auVar530[0xd] ^ bVar640;
      auVar510[0xe] = auVar530[0xe] ^ bVar599;
      auVar510[0xf] = auVar530[0xf] ^ bVar657;
      auVar530 = a64_TBL(ZEXT816(0),auVar462,_DAT_100630720);
      auVar557 = a64_TBL(ZEXT816(0),auVar489,_DAT_100630720);
      auVar486 = a64_TBL(ZEXT816(0),auVar510,_DAT_100630720);
      auVar377._0_4_ = iVar409 + auVar530._0_4_;
      auVar377._4_4_ = iVar413 + auVar530._4_4_;
      auVar377._8_4_ = iVar416 + auVar530._8_4_;
      auVar377._12_4_ = iVar362 + auVar530._12_4_;
      auVar395._0_4_ = iVar379 + auVar557._0_4_;
      auVar395._4_4_ = iVar331 + auVar557._4_4_;
      auVar395._8_4_ = iVar385 + auVar557._8_4_;
      auVar395._12_4_ = iVar387 + auVar557._12_4_;
      auVar408._0_4_ = iVar398 + auVar486._0_4_;
      auVar408._4_4_ = iVar401 + auVar486._4_4_;
      auVar408._8_4_ = iVar349 + auVar486._8_4_;
      auVar408._12_4_ = iVar403 + auVar486._12_4_;
      bVar611 = auVar433[3] ^ (byte)((uint)auVar377._0_4_ >> 0x18);
      auVar549._0_8_ =
           CONCAT17(auVar433[7] ^ (byte)((uint)auVar377._4_4_ >> 0x18),
                    CONCAT16(auVar433[6] ^ (byte)((uint)auVar377._4_4_ >> 0x10),
                             CONCAT15(auVar433[5] ^ (byte)((uint)auVar377._4_4_ >> 8),
                                      CONCAT14(auVar433[4] ^ (byte)auVar377._4_4_,
                                               CONCAT13(bVar611,CONCAT12(auVar433[2] ^
                                                                         (byte)((uint)auVar377._0_4_
                                                                               >> 0x10),
                                                                         CONCAT11(auVar433[1] ^
                                                                                  (byte)((uint)
                                                  auVar377._0_4_ >> 8),
                                                  auVar433[0] ^ (byte)auVar377._0_4_)))))));
      auVar549[8] = auVar433[8] ^ (byte)auVar377._8_4_;
      auVar549[9] = auVar433[9] ^ (byte)((uint)auVar377._8_4_ >> 8);
      auVar549[10] = auVar433[10] ^ (byte)((uint)auVar377._8_4_ >> 0x10);
      auVar549[0xb] = auVar433[0xb] ^ (byte)((uint)auVar377._8_4_ >> 0x18);
      auVar584[0xc] = auVar433[0xc] ^ (byte)auVar377._12_4_;
      auVar584._0_12_ = auVar549;
      auVar584[0xd] = auVar433[0xd] ^ (byte)((uint)auVar377._12_4_ >> 8);
      auVar584[0xe] = auVar433[0xe] ^ (byte)((uint)auVar377._12_4_ >> 0x10);
      auVar584[0xf] = auVar433[0xf] ^ (byte)((uint)auVar377._12_4_ >> 0x18);
      bVar603 = auVar551[3] ^ (byte)((uint)auVar395._0_4_ >> 0x18);
      auVar211._0_8_ =
           CONCAT17(auVar551[7] ^ (byte)((uint)auVar395._4_4_ >> 0x18),
                    CONCAT16(auVar551[6] ^ (byte)((uint)auVar395._4_4_ >> 0x10),
                             CONCAT15(auVar551[5] ^ (byte)((uint)auVar395._4_4_ >> 8),
                                      CONCAT14(auVar551[4] ^ (byte)auVar395._4_4_,
                                               CONCAT13(bVar603,CONCAT12(auVar551[2] ^
                                                                         (byte)((uint)auVar395._0_4_
                                                                               >> 0x10),
                                                                         CONCAT11(auVar551[1] ^
                                                                                  (byte)((uint)
                                                  auVar395._0_4_ >> 8),
                                                  auVar551[0] ^ (byte)auVar395._0_4_)))))));
      auVar211[8] = auVar551[8] ^ (byte)auVar395._8_4_;
      auVar211[9] = auVar551[9] ^ (byte)((uint)auVar395._8_4_ >> 8);
      auVar211[10] = auVar551[10] ^ (byte)((uint)auVar395._8_4_ >> 0x10);
      auVar211[0xb] = auVar551[0xb] ^ (byte)((uint)auVar395._8_4_ >> 0x18);
      auVar528[0xc] = auVar551[0xc] ^ (byte)auVar395._12_4_;
      auVar528._0_12_ = auVar211;
      auVar528[0xd] = auVar551[0xd] ^ (byte)((uint)auVar395._12_4_ >> 8);
      auVar528[0xe] = auVar551[0xe] ^ (byte)((uint)auVar395._12_4_ >> 0x10);
      auVar528[0xf] = auVar551[0xf] ^ (byte)((uint)auVar395._12_4_ >> 0x18);
      bVar607 = auVar364[3] ^ (byte)((uint)auVar408._0_4_ >> 0x18);
      auVar266._0_8_ =
           CONCAT17(auVar364[7] ^ (byte)((uint)auVar408._4_4_ >> 0x18),
                    CONCAT16(auVar364[6] ^ (byte)((uint)auVar408._4_4_ >> 0x10),
                             CONCAT15(auVar364[5] ^ (byte)((uint)auVar408._4_4_ >> 8),
                                      CONCAT14(auVar364[4] ^ (byte)auVar408._4_4_,
                                               CONCAT13(bVar607,CONCAT12(auVar364[2] ^
                                                                         (byte)((uint)auVar408._0_4_
                                                                               >> 0x10),
                                                                         CONCAT11(auVar364[1] ^
                                                                                  (byte)((uint)
                                                  auVar408._0_4_ >> 8),
                                                  auVar364[0] ^ (byte)auVar408._0_4_)))))));
      auVar266[8] = auVar364[8] ^ (byte)auVar408._8_4_;
      auVar266[9] = auVar364[9] ^ (byte)((uint)auVar408._8_4_ >> 8);
      auVar266[10] = auVar364[10] ^ (byte)((uint)auVar408._8_4_ >> 0x10);
      auVar266[0xb] = auVar364[0xb] ^ (byte)((uint)auVar408._8_4_ >> 0x18);
      auVar292[0xc] = auVar364[0xc] ^ (byte)auVar408._12_4_;
      auVar292._0_12_ = auVar266;
      auVar292[0xd] = auVar364[0xd] ^ (byte)((uint)auVar408._12_4_ >> 8);
      auVar292[0xe] = auVar364[0xe] ^ (byte)((uint)auVar408._12_4_ >> 0x10);
      auVar292[0xf] = auVar364[0xf] ^ (byte)((uint)auVar408._12_4_ >> 0x18);
      auVar324._1_3_ = 0;
      auVar324[0] = bVar607 >> 1;
      auVar324._4_4_ = (uint)((ulong)auVar266._0_8_ >> 0x39);
      auVar324._8_4_ = auVar266._8_4_ >> 0x19;
      auVar324._12_4_ = auVar292._12_4_ >> 0x19;
      auVar433 = NEON_sli(auVar324,auVar292,7,4);
      auVar293._1_3_ = 0;
      auVar293[0] = bVar603 >> 1;
      auVar293._4_4_ = (uint)((ulong)auVar211._0_8_ >> 0x39);
      auVar293._8_4_ = auVar211._8_4_ >> 0x19;
      auVar293._12_4_ = auVar528._12_4_ >> 0x19;
      auVar364 = NEON_sli(auVar293,auVar528,7,4);
      auVar520._1_3_ = 0;
      auVar520[0] = bVar611 >> 1;
      auVar520._4_4_ = (uint)((ulong)auVar549._0_8_ >> 0x39);
      auVar520._8_4_ = auVar549._8_4_ >> 0x19;
      auVar520._12_4_ = auVar584._12_4_ >> 0x19;
      auVar551 = NEON_sli(auVar520,auVar584,7,4);
      auVar338 = NEON_ext(auVar551,auVar551,0xc,1);
      auVar438 = NEON_ext(auVar364,auVar364,0xc,1);
      auVar470 = NEON_ext(auVar433,auVar433,0xc,1);
      auVar496 = NEON_ext(auVar377,auVar377,8,1);
      auVar518 = NEON_ext(auVar395,auVar395,8,1);
      auVar528 = NEON_ext(auVar408,auVar408,8,1);
      auVar551 = NEON_ext(auVar530,auVar530,4,1);
      auVar364 = NEON_ext(auVar557,auVar557,4,1);
      auVar520 = NEON_ext(auVar486,auVar486,4,1);
      bVar137 = lVar149 != 0;
      lVar149 = lVar149 + -1;
    } while (bVar137 && lVar149 != 0);
    iVar664 = iVar664 + 0x61707865;
    bVar653 = (byte)iVar664;
    bVar295 = (byte)((uint)iVar664 >> 8);
    bVar326 = (byte)((uint)iVar664 >> 0x10);
    bVar347 = (byte)((uint)iVar664 >> 0x18);
    iVar665 = iVar665 + 0x3320646e;
    bVar586 = (byte)iVar665;
    bVar168 = (byte)((uint)iVar665 >> 8);
    bVar169 = (byte)((uint)iVar665 >> 0x10);
    bVar171 = (byte)((uint)iVar665 >> 0x18);
    iVar663 = iVar663 + 0x79622d32;
    bVar173 = (byte)iVar663;
    bVar176 = (byte)((uint)iVar663 >> 8);
    bVar177 = (byte)((uint)iVar663 >> 0x10);
    bVar178 = (byte)((uint)iVar663 >> 0x18);
    iVar386 = iVar386 + 0x6b206574;
    bVar179 = (byte)iVar386;
    bVar180 = (byte)((uint)iVar386 >> 8);
    bVar181 = (byte)((uint)iVar386 >> 0x10);
    bVar182 = (byte)((uint)iVar386 >> 0x18);
    iVar361 = iVar361 + 0x61707865;
    bVar661 = (byte)iVar361;
    bVar654 = (byte)((uint)iVar361 >> 8);
    bVar655 = (byte)((uint)iVar361 >> 0x10);
    bVar656 = (byte)((uint)iVar361 >> 0x18);
    iVar360 = iVar360 + 0x3320646e;
    bVar657 = (byte)iVar360;
    bVar658 = (byte)((uint)iVar360 >> 8);
    bVar659 = (byte)((uint)iVar360 >> 0x10);
    bVar660 = (byte)((uint)iVar360 >> 0x18);
    iVar378 = iVar378 + 0x79622d32;
    bVar585 = (byte)iVar378;
    bVar183 = (byte)((uint)iVar378 >> 8);
    bVar184 = (byte)((uint)iVar378 >> 0x10);
    bVar185 = (byte)((uint)iVar378 >> 0x18);
    iVar380 = iVar380 + 0x6b206574;
    bVar170 = (byte)iVar380;
    bVar172 = (byte)((uint)iVar380 >> 8);
    bVar174 = (byte)((uint)iVar380 >> 0x10);
    bVar175 = (byte)((uint)iVar380 >> 0x18);
    auVar226._0_4_ = auVar338._0_4_ + *(int *)*param_6;
    auVar226._4_4_ = auVar338._4_4_ + *piVar138;
    auVar226._8_4_ = auVar338._8_4_ + *piVar139;
    auVar226._12_4_ = auVar338._12_4_ + *piVar140;
    auVar294._0_4_ = auVar438._0_4_ + *(int *)*param_6;
    auVar294._4_4_ = auVar438._4_4_ + *piVar138;
    auVar294._8_4_ = auVar438._8_4_ + *piVar139;
    auVar294._12_4_ = auVar438._12_4_ + *piVar140;
    auVar130._4_8_ = auVar470._8_8_;
    auVar130._0_4_ = auVar470._4_4_ + *piVar138;
    auVar325._0_8_ = auVar130._0_8_ << 0x20;
    auVar325._8_4_ = auVar470._8_4_ + *piVar139;
    auVar325._12_4_ = auVar470._12_4_ + *piVar140;
    auVar366._0_4_ = auVar496._0_4_ + *(int *)*pauVar145;
    auVar366._4_4_ = auVar496._4_4_ + *(int *)(param_6[1] + 4);
    auVar366._8_4_ = auVar496._8_4_ + *piVar141;
    auVar366._12_4_ = auVar496._12_4_ + *piVar142;
    auVar396._0_4_ = auVar518._0_4_ + *(int *)*pauVar145;
    auVar396._4_4_ = auVar518._4_4_ + *(int *)(param_6[1] + 4);
    auVar396._8_4_ = auVar518._8_4_ + *piVar141;
    auVar396._12_4_ = auVar518._12_4_ + *piVar142;
    auVar443._0_4_ = auVar551._0_4_ + *(int *)*pauVar146 + 1;
    auVar443._4_4_ = auVar551._4_4_ + *(int *)(param_6[2] + 4);
    auVar443._8_4_ = auVar551._8_4_ + *piVar143;
    auVar443._12_4_ = auVar551._12_4_ + iVar662;
    auVar490._0_4_ = auVar364._0_4_ + *(int *)*pauVar146 + 2;
    auVar490._4_4_ = auVar364._4_4_ + *(int *)(param_6[2] + 4);
    auVar490._8_4_ = auVar364._8_4_ + *piVar143;
    auVar490._12_4_ = auVar364._12_4_ + iVar662;
    lVar249 = auVar325._8_8_;
    FUN_1002a6f40(0);
    pbVar144 = param_1;
    pauVar145 = param_2;
    uVar153 = param_3;
    uVar163 = extraout_x8_00;
    uVar157 = extraout_x9_00;
    lVar149 = extraout_x10_00;
    if (0x3f < (long)param_3) {
      auVar551 = *param_2;
      auVar364 = param_2[1];
      bVar600 = param_2[2][0];
      bVar604 = param_2[2][1];
      bVar608 = param_2[2][2];
      bVar612 = param_2[2][3];
      bVar616 = param_2[2][4];
      bVar620 = param_2[2][5];
      bVar623 = param_2[2][6];
      bVar626 = param_2[2][7];
      uVar160 = *(ulong *)param_2[2];
      uVar152 = *(ulong *)(param_2[2] + 8);
      bVar588 = param_2[2][9];
      bVar630 = param_2[2][10];
      bVar632 = param_2[2][0xb];
      bVar634 = param_2[2][0xc];
      bVar636 = param_2[2][0xd];
      bVar638 = param_2[2][0xe];
      bVar640 = param_2[2][0xf];
      uVar166 = *(ulong *)(param_2[2] + 8);
      bVar599 = param_2[3][0];
      bVar603 = param_2[3][1];
      bVar607 = param_2[3][2];
      bVar611 = param_2[3][3];
      bVar615 = param_2[3][4];
      bVar619 = param_2[3][5];
      bVar622 = param_2[3][6];
      bVar625 = param_2[3][7];
      uVar159 = *(ulong *)param_2[3];
      uVar158 = *(ulong *)(param_2[3] + 8);
      bVar598 = param_2[3][9];
      bVar602 = param_2[3][10];
      bVar606 = param_2[3][0xb];
      bVar610 = param_2[3][0xc];
      bVar614 = param_2[3][0xd];
      bVar618 = param_2[3][0xe];
      bVar597 = param_2[3][0xf];
      uVar155 = *(ulong *)(param_2[3] + 8);
      pauVar145 = param_2 + 4;
      uVar153 = auVar551._0_8_;
      uVar157 = auVar551._8_8_;
      uVar163 = extraout_x8_00 + uVar153;
      uVar154 = extraout_x9_00 + uVar157 + (ulong)CARRY8(extraout_x8_00,uVar153);
      lVar149 = extraout_x10_00 + extraout_x15_00 +
                (ulong)(CARRY8(extraout_x9_00,uVar157) ||
                       CARRY8(extraout_x9_00 + uVar157,(ulong)CARRY8(extraout_x8_00,uVar153)));
      auVar33._8_8_ = 0;
      auVar33._0_8_ = uVar163;
      auVar85._8_8_ = 0;
      auVar85._0_8_ = extraout_x16_00;
      uVar157 = SUB168(auVar33 * auVar85,8);
      auVar34._8_8_ = 0;
      auVar34._0_8_ = uVar154;
      auVar86._8_8_ = 0;
      auVar86._0_8_ = extraout_x16_00;
      uVar153 = uVar157 + uVar154 * extraout_x16_00;
      uVar161 = lVar149 * extraout_x16_00 + SUB168(auVar34 * auVar86,8) +
                (ulong)CARRY8(uVar157,uVar154 * extraout_x16_00);
      uVar162 = uVar163 * extraout_x17_00;
      auVar35._8_8_ = 0;
      auVar35._0_8_ = uVar163;
      auVar87._8_8_ = 0;
      auVar87._0_8_ = extraout_x17_00;
      uVar156 = SUB168(auVar35 * auVar87,8);
      uVar157 = uVar153 + uVar162;
      uVar164 = uVar154 * extraout_x17_00;
      auVar36._8_8_ = 0;
      auVar36._0_8_ = uVar154;
      auVar88._8_8_ = 0;
      auVar88._0_8_ = extraout_x17_00;
      uVar165 = uVar164 + uVar156 + (ulong)CARRY8(uVar153,uVar162);
      uVar154 = uVar161 + uVar165;
      uVar156 = lVar149 * extraout_x17_00 + SUB168(auVar36 * auVar88,8) +
                (ulong)(CARRY8(uVar164,uVar156) ||
                       CARRY8(uVar164 + uVar156,(ulong)CARRY8(uVar153,uVar162))) +
                (ulong)CARRY8(uVar161,uVar165);
      uVar165 = uVar154 >> 2 | uVar156 << 0x3e;
      uVar153 = (uVar154 & 0xfffffffffffffffc) + uVar163 * extraout_x16_00;
      uVar161 = uVar156 + (uVar156 >> 2) +
                (ulong)CARRY8(uVar154 & 0xfffffffffffffffc,uVar163 * extraout_x16_00);
      uVar163 = uVar153 + uVar165;
      uVar162 = uVar161 + uVar157 + (ulong)CARRY8(uVar153,uVar165);
      uVar589 = auVar364._0_8_;
      uVar596 = auVar364._8_8_;
      uVar156 = uVar163 + uVar589;
      uVar164 = uVar162 + uVar596 + (ulong)CARRY8(uVar163,uVar589);
      lVar149 = (uVar154 & 3) +
                (ulong)(CARRY8(uVar161,uVar157) ||
                       CARRY8(uVar161 + uVar157,(ulong)CARRY8(uVar153,uVar165))) + extraout_x15_00 +
                (ulong)(CARRY8(uVar162,uVar596) ||
                       CARRY8(uVar162 + uVar596,(ulong)CARRY8(uVar163,uVar589)));
      auVar37._8_8_ = 0;
      auVar37._0_8_ = uVar156;
      auVar89._8_8_ = 0;
      auVar89._0_8_ = extraout_x16_00;
      uVar153 = SUB168(auVar37 * auVar89,8);
      auVar38._8_8_ = 0;
      auVar38._0_8_ = uVar164;
      auVar90._8_8_ = 0;
      auVar90._0_8_ = extraout_x16_00;
      uVar163 = uVar153 + uVar164 * extraout_x16_00;
      uVar161 = lVar149 * extraout_x16_00 + SUB168(auVar38 * auVar90,8) +
                (ulong)CARRY8(uVar153,uVar164 * extraout_x16_00);
      uVar162 = uVar156 * extraout_x17_00;
      auVar39._8_8_ = 0;
      auVar39._0_8_ = uVar156;
      auVar91._8_8_ = 0;
      auVar91._0_8_ = extraout_x17_00;
      uVar154 = SUB168(auVar39 * auVar91,8);
      uVar153 = uVar163 + uVar162;
      uVar165 = uVar164 * extraout_x17_00;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar164;
      auVar92._8_8_ = 0;
      auVar92._0_8_ = extraout_x17_00;
      uVar164 = uVar165 + uVar154 + (ulong)CARRY8(uVar163,uVar162);
      uVar157 = uVar161 + uVar164;
      uVar154 = lVar149 * extraout_x17_00 + SUB168(auVar40 * auVar92,8) +
                (ulong)(CARRY8(uVar165,uVar154) ||
                       CARRY8(uVar165 + uVar154,(ulong)CARRY8(uVar163,uVar162))) +
                (ulong)CARRY8(uVar161,uVar164);
      uVar165 = uVar157 >> 2 | uVar154 << 0x3e;
      uVar163 = (uVar157 & 0xfffffffffffffffc) + uVar156 * extraout_x16_00;
      uVar161 = uVar154 + (uVar154 >> 2) +
                (ulong)CARRY8(uVar157 & 0xfffffffffffffffc,uVar156 * extraout_x16_00);
      uVar154 = uVar163 + uVar165;
      uVar162 = uVar161 + uVar153 + (ulong)CARRY8(uVar163,uVar165);
      uVar156 = uVar154 + uVar160;
      uVar164 = uVar162 + uVar166 + (ulong)CARRY8(uVar154,uVar160);
      lVar149 = (uVar157 & 3) +
                (ulong)(CARRY8(uVar161,uVar153) ||
                       CARRY8(uVar161 + uVar153,(ulong)CARRY8(uVar163,uVar165))) + extraout_x15_00 +
                (ulong)(CARRY8(uVar162,uVar166) ||
                       CARRY8(uVar162 + uVar166,(ulong)CARRY8(uVar154,uVar160)));
      auVar41._8_8_ = 0;
      auVar41._0_8_ = uVar156;
      auVar93._8_8_ = 0;
      auVar93._0_8_ = extraout_x16_00;
      uVar153 = SUB168(auVar41 * auVar93,8);
      auVar42._8_8_ = 0;
      auVar42._0_8_ = uVar164;
      auVar94._8_8_ = 0;
      auVar94._0_8_ = extraout_x16_00;
      uVar163 = uVar153 + uVar164 * extraout_x16_00;
      uVar160 = lVar149 * extraout_x16_00 + SUB168(auVar42 * auVar94,8) +
                (ulong)CARRY8(uVar153,uVar164 * extraout_x16_00);
      uVar166 = uVar156 * extraout_x17_00;
      auVar43._8_8_ = 0;
      auVar43._0_8_ = uVar156;
      auVar95._8_8_ = 0;
      auVar95._0_8_ = extraout_x17_00;
      uVar154 = SUB168(auVar43 * auVar95,8);
      uVar153 = uVar163 + uVar166;
      uVar161 = uVar164 * extraout_x17_00;
      auVar44._8_8_ = 0;
      auVar44._0_8_ = uVar164;
      auVar96._8_8_ = 0;
      auVar96._0_8_ = extraout_x17_00;
      uVar162 = uVar161 + uVar154 + (ulong)CARRY8(uVar163,uVar166);
      uVar157 = uVar160 + uVar162;
      uVar154 = lVar149 * extraout_x17_00 + SUB168(auVar44 * auVar96,8) +
                (ulong)(CARRY8(uVar161,uVar154) ||
                       CARRY8(uVar161 + uVar154,(ulong)CARRY8(uVar163,uVar166))) +
                (ulong)CARRY8(uVar160,uVar162);
      uVar162 = uVar157 >> 2 | uVar154 << 0x3e;
      uVar163 = (uVar157 & 0xfffffffffffffffc) + uVar156 * extraout_x16_00;
      uVar160 = uVar154 + (uVar154 >> 2) +
                (ulong)CARRY8(uVar157 & 0xfffffffffffffffc,uVar156 * extraout_x16_00);
      uVar154 = uVar163 + uVar162;
      uVar166 = uVar160 + uVar153 + (ulong)CARRY8(uVar163,uVar162);
      uVar156 = uVar154 + uVar159;
      uVar161 = uVar166 + uVar155 + (ulong)CARRY8(uVar154,uVar159);
      lVar149 = (uVar157 & 3) +
                (ulong)(CARRY8(uVar160,uVar153) ||
                       CARRY8(uVar160 + uVar153,(ulong)CARRY8(uVar163,uVar162))) + extraout_x15_00 +
                (ulong)(CARRY8(uVar166,uVar155) ||
                       CARRY8(uVar166 + uVar155,(ulong)CARRY8(uVar154,uVar159)));
      auVar45._8_8_ = 0;
      auVar45._0_8_ = uVar156;
      auVar97._8_8_ = 0;
      auVar97._0_8_ = extraout_x16_00;
      uVar153 = SUB168(auVar45 * auVar97,8);
      auVar46._8_8_ = 0;
      auVar46._0_8_ = uVar161;
      auVar98._8_8_ = 0;
      auVar98._0_8_ = extraout_x16_00;
      uVar163 = uVar153 + uVar161 * extraout_x16_00;
      uVar160 = lVar149 * extraout_x16_00 + SUB168(auVar46 * auVar98,8) +
                (ulong)CARRY8(uVar153,uVar161 * extraout_x16_00);
      uVar166 = uVar156 * extraout_x17_00;
      auVar47._8_8_ = 0;
      auVar47._0_8_ = uVar156;
      auVar99._8_8_ = 0;
      auVar99._0_8_ = extraout_x17_00;
      uVar157 = SUB168(auVar47 * auVar99,8);
      uVar153 = uVar163 + uVar166;
      uVar159 = uVar161 * extraout_x17_00;
      auVar48._8_8_ = 0;
      auVar48._0_8_ = uVar161;
      auVar100._8_8_ = 0;
      auVar100._0_8_ = extraout_x17_00;
      uVar155 = uVar159 + uVar157 + (ulong)CARRY8(uVar163,uVar166);
      uVar154 = uVar160 + uVar155;
      uVar163 = lVar149 * extraout_x17_00 + SUB168(auVar48 * auVar100,8) +
                (ulong)(CARRY8(uVar159,uVar157) ||
                       CARRY8(uVar159 + uVar157,(ulong)CARRY8(uVar163,uVar166))) +
                (ulong)CARRY8(uVar160,uVar155);
      uVar166 = uVar154 >> 2 | uVar163 << 0x3e;
      uVar160 = (uVar154 & 0xfffffffffffffffc) + uVar156 * extraout_x16_00;
      uVar156 = uVar163 + (uVar163 >> 2) +
                (ulong)CARRY8(uVar154 & 0xfffffffffffffffc,uVar156 * extraout_x16_00);
      uVar163 = uVar160 + uVar166;
      uVar157 = uVar156 + uVar153 + (ulong)CARRY8(uVar160,uVar166);
      lVar149 = (uVar154 & 3) +
                (ulong)(CARRY8(uVar156,uVar153) ||
                       CARRY8(uVar156 + uVar153,(ulong)CARRY8(uVar160,uVar166)));
      *param_1 = auVar551[0] ^ bVar653;
      param_1[1] = auVar551[1] ^ bVar295;
      param_1[2] = auVar551[2] ^ bVar326;
      param_1[3] = auVar551[3] ^ bVar347;
      param_1[4] = auVar551[4] ^ bVar586;
      param_1[5] = auVar551[5] ^ bVar168;
      param_1[6] = auVar551[6] ^ bVar169;
      param_1[7] = auVar551[7] ^ bVar171;
      param_1[8] = auVar551[8] ^ bVar173;
      param_1[9] = auVar551[9] ^ bVar176;
      param_1[10] = auVar551[10] ^ bVar177;
      param_1[0xb] = auVar551[0xb] ^ bVar178;
      param_1[0xc] = auVar551[0xc] ^ bVar179;
      param_1[0xd] = auVar551[0xd] ^ bVar180;
      param_1[0xe] = auVar551[0xe] ^ bVar181;
      param_1[0xf] = auVar551[0xf] ^ bVar182;
      param_1[0x10] = auVar364[0] ^ auVar226[0];
      param_1[0x11] = auVar364[1] ^ auVar226[1];
      param_1[0x12] = auVar364[2] ^ auVar226[2];
      param_1[0x13] = auVar364[3] ^ auVar226[3];
      param_1[0x14] = auVar364[4] ^ auVar226[4];
      param_1[0x15] = auVar364[5] ^ auVar226[5];
      param_1[0x16] = auVar364[6] ^ auVar226[6];
      param_1[0x17] = auVar364[7] ^ auVar226[7];
      param_1[0x18] = auVar364[8] ^ auVar226[8];
      param_1[0x19] = auVar364[9] ^ auVar226[9];
      param_1[0x1a] = auVar364[10] ^ auVar226[10];
      param_1[0x1b] = auVar364[0xb] ^ auVar226[0xb];
      param_1[0x1c] = auVar364[0xc] ^ auVar226[0xc];
      param_1[0x1d] = auVar364[0xd] ^ auVar226[0xd];
      param_1[0x1e] = auVar364[0xe] ^ auVar226[0xe];
      param_1[0x1f] = auVar364[0xf] ^ auVar226[0xf];
      param_1[0x20] = bVar600 ^ auVar366[0];
      param_1[0x21] = bVar604 ^ auVar366[1];
      param_1[0x22] = bVar608 ^ auVar366[2];
      param_1[0x23] = bVar612 ^ auVar366[3];
      param_1[0x24] = bVar616 ^ auVar366[4];
      param_1[0x25] = bVar620 ^ auVar366[5];
      param_1[0x26] = bVar623 ^ auVar366[6];
      param_1[0x27] = bVar626 ^ auVar366[7];
      param_1[0x28] = (byte)uVar152 ^ auVar366[8];
      param_1[0x29] = bVar588 ^ auVar366[9];
      param_1[0x2a] = bVar630 ^ auVar366[10];
      param_1[0x2b] = bVar632 ^ auVar366[0xb];
      param_1[0x2c] = bVar634 ^ auVar366[0xc];
      param_1[0x2d] = bVar636 ^ auVar366[0xd];
      param_1[0x2e] = bVar638 ^ auVar366[0xe];
      param_1[0x2f] = bVar640 ^ auVar366[0xf];
      param_1[0x30] = bVar599 ^ auVar443[0];
      param_1[0x31] = bVar603 ^ auVar443[1];
      param_1[0x32] = bVar607 ^ auVar443[2];
      param_1[0x33] = bVar611 ^ auVar443[3];
      param_1[0x34] = bVar615 ^ auVar443[4];
      param_1[0x35] = bVar619 ^ auVar443[5];
      param_1[0x36] = bVar622 ^ auVar443[6];
      param_1[0x37] = bVar625 ^ auVar443[7];
      param_1[0x38] = (byte)uVar158 ^ auVar443[8];
      param_1[0x39] = bVar598 ^ auVar443[9];
      param_1[0x3a] = bVar602 ^ auVar443[10];
      param_1[0x3b] = bVar606 ^ auVar443[0xb];
      param_1[0x3c] = bVar610 ^ auVar443[0xc];
      param_1[0x3d] = bVar614 ^ auVar443[0xd];
      param_1[0x3e] = bVar618 ^ auVar443[0xe];
      param_1[0x3f] = bVar597 ^ auVar443[0xf];
      pbVar144 = param_1 + 0x40;
      uVar153 = param_3 - 0x40;
      bVar653 = bVar661;
      bVar295 = bVar654;
      bVar326 = bVar655;
      bVar347 = bVar656;
      bVar586 = bVar657;
      bVar168 = bVar658;
      bVar169 = bVar659;
      bVar171 = bVar660;
      bVar173 = bVar585;
      bVar176 = bVar183;
      bVar177 = bVar184;
      bVar178 = bVar185;
      bVar179 = bVar170;
      bVar180 = bVar172;
      bVar181 = bVar174;
      bVar182 = bVar175;
      auVar226 = auVar294;
      auVar366 = auVar396;
      auVar443 = auVar490;
    }
    pauVar146 = pauVar145;
    for (uVar154 = uVar153 >> 4; lVar167 = extraout_x15_00, uVar156 = extraout_x16_00,
        uVar160 = extraout_x17_00, uVar166 = extraout_d27_00, uVar159 = extraout_d31_00,
        uVar154 != 0; uVar154 = uVar154 - 1) {
      uVar160 = *(ulong *)*pauVar146;
      uVar166 = *(ulong *)(*pauVar146 + 8);
      uVar156 = uVar163 + uVar160;
      uVar159 = uVar157 + uVar166 + (ulong)CARRY8(uVar163,uVar160);
      lVar149 = lVar149 + extraout_x15_00 +
                (ulong)(CARRY8(uVar157,uVar166) ||
                       CARRY8(uVar157 + uVar166,(ulong)CARRY8(uVar163,uVar160)));
      auVar49._8_8_ = 0;
      auVar49._0_8_ = uVar156;
      auVar101._8_8_ = 0;
      auVar101._0_8_ = extraout_x16_00;
      uVar157 = SUB168(auVar49 * auVar101,8);
      auVar50._8_8_ = 0;
      auVar50._0_8_ = uVar159;
      auVar102._8_8_ = 0;
      auVar102._0_8_ = extraout_x16_00;
      uVar163 = uVar157 + uVar159 * extraout_x16_00;
      uVar155 = lVar149 * extraout_x16_00 + SUB168(auVar50 * auVar102,8) +
                (ulong)CARRY8(uVar157,uVar159 * extraout_x16_00);
      uVar152 = uVar156 * extraout_x17_00;
      auVar51._8_8_ = 0;
      auVar51._0_8_ = uVar156;
      auVar103._8_8_ = 0;
      auVar103._0_8_ = extraout_x17_00;
      uVar157 = SUB168(auVar51 * auVar103,8);
      uVar160 = uVar163 + uVar152;
      uVar158 = uVar159 * extraout_x17_00;
      auVar52._8_8_ = 0;
      auVar52._0_8_ = uVar159;
      auVar104._8_8_ = 0;
      auVar104._0_8_ = extraout_x17_00;
      uVar159 = uVar158 + uVar157 + (ulong)CARRY8(uVar163,uVar152);
      uVar166 = uVar155 + uVar159;
      uVar163 = lVar149 * extraout_x17_00 + SUB168(auVar52 * auVar104,8) +
                (ulong)(CARRY8(uVar158,uVar157) ||
                       CARRY8(uVar158 + uVar157,(ulong)CARRY8(uVar163,uVar152))) +
                (ulong)CARRY8(uVar155,uVar159);
      uVar155 = uVar166 >> 2 | uVar163 << 0x3e;
      uVar159 = (uVar166 & 0xfffffffffffffffc) + uVar156 * extraout_x16_00;
      uVar156 = uVar163 + (uVar163 >> 2) +
                (ulong)CARRY8(uVar166 & 0xfffffffffffffffc,uVar156 * extraout_x16_00);
      uVar163 = uVar159 + uVar155;
      uVar157 = uVar156 + uVar160 + (ulong)CARRY8(uVar159,uVar155);
      lVar149 = (uVar166 & 3) +
                (ulong)(CARRY8(uVar156,uVar160) ||
                       CARRY8(uVar156 + uVar160,(ulong)CARRY8(uVar159,uVar155)));
      pauVar146 = pauVar146 + 1;
    }
  }
  else {
    bVar176 = 0x32;
    bVar177 = 0x2d;
    bVar178 = 0x62;
    bVar179 = 0x79;
    bVar180 = 0x74;
    bVar181 = 0x65;
    bVar182 = 0x20;
    bVar326 = 0x65;
    bVar347 = 0x78;
    bVar586 = 0x70;
    bVar168 = 0x61;
    bVar169 = 0x6e;
    bVar171 = 100;
    bVar173 = 0x20;
    lVar149 = 10;
    bVar295 = bVar661;
    do {
      iVar662 = CONCAT13(bVar168,CONCAT12(bVar586,CONCAT11(bVar347,bVar326))) + auVar551._0_4_;
      iVar663 = CONCAT13(bVar653,CONCAT12(bVar173,CONCAT11(bVar171,bVar169))) + auVar551._4_4_;
      iVar386 = CONCAT13(bVar179,CONCAT12(bVar178,CONCAT11(bVar177,bVar176))) + auVar551._8_4_;
      iVar361 = CONCAT13(bVar295,CONCAT12(bVar182,CONCAT11(bVar181,bVar180))) + auVar551._12_4_;
      auVar432[0] = auVar433[0] ^ (byte)iVar662;
      auVar432[1] = auVar433[1] ^ (byte)((uint)iVar662 >> 8);
      auVar432[2] = auVar433[2] ^ (byte)((uint)iVar662 >> 0x10);
      auVar432[3] = auVar433[3] ^ (byte)((uint)iVar662 >> 0x18);
      auVar432[4] = auVar433[4] ^ (byte)iVar663;
      auVar432[5] = auVar433[5] ^ (byte)((uint)iVar663 >> 8);
      auVar432[6] = auVar433[6] ^ (byte)((uint)iVar663 >> 0x10);
      auVar432[7] = auVar433[7] ^ (byte)((uint)iVar663 >> 0x18);
      auVar432[8] = auVar433[8] ^ (byte)iVar386;
      auVar432[9] = auVar433[9] ^ (byte)((uint)iVar386 >> 8);
      auVar432[10] = auVar433[10] ^ (byte)((uint)iVar386 >> 0x10);
      auVar432[0xb] = auVar433[0xb] ^ (byte)((uint)iVar386 >> 0x18);
      auVar432[0xc] = auVar433[0xc] ^ (byte)iVar361;
      auVar432[0xd] = auVar433[0xd] ^ (byte)((uint)iVar361 >> 8);
      auVar432[0xe] = auVar433[0xe] ^ (byte)((uint)iVar361 >> 0x10);
      auVar432[0xf] = auVar433[0xf] ^ (byte)((uint)iVar361 >> 0x18);
      auVar433 = NEON_rev32(auVar432,2);
      iVar360 = auVar364._0_4_ + auVar433._0_4_;
      iVar378 = auVar364._4_4_ + auVar433._4_4_;
      iVar380 = auVar364._8_4_ + auVar433._8_4_;
      iVar383 = auVar364._12_4_ + auVar433._12_4_;
      uVar192 = CONCAT13(auVar551[3] ^ (byte)((uint)iVar360 >> 0x18),
                         CONCAT12(auVar551[2] ^ (byte)((uint)iVar360 >> 0x10),
                                  CONCAT11(auVar551[1] ^ (byte)((uint)iVar360 >> 8),
                                           auVar551[0] ^ (byte)iVar360)));
      auVar194._0_8_ =
           CONCAT17(auVar551[7] ^ (byte)((uint)iVar378 >> 0x18),
                    CONCAT16(auVar551[6] ^ (byte)((uint)iVar378 >> 0x10),
                             CONCAT15(auVar551[5] ^ (byte)((uint)iVar378 >> 8),
                                      CONCAT14(auVar551[4] ^ (byte)iVar378,uVar192))));
      auVar194[8] = auVar551[8] ^ (byte)iVar380;
      auVar194[9] = auVar551[9] ^ (byte)((uint)iVar380 >> 8);
      auVar194[10] = auVar551[10] ^ (byte)((uint)iVar380 >> 0x10);
      auVar194[0xb] = auVar551[0xb] ^ (byte)((uint)iVar380 >> 0x18);
      auVar212[0xc] = auVar551[0xc] ^ (byte)iVar383;
      auVar212._0_12_ = auVar194;
      auVar212[0xd] = auVar551[0xd] ^ (byte)((uint)iVar383 >> 8);
      auVar212[0xe] = auVar551[0xe] ^ (byte)((uint)iVar383 >> 0x10);
      auVar212[0xf] = auVar551[0xf] ^ (byte)((uint)iVar383 >> 0x18);
      auVar550._0_4_ = uVar192 >> 0x14;
      auVar550._4_4_ = (uint)((ulong)auVar194._0_8_ >> 0x34);
      auVar550._8_4_ = auVar194._8_4_ >> 0x14;
      auVar550._12_4_ = auVar212._12_4_ >> 0x14;
      auVar551 = NEON_sli(auVar550,auVar212,0xc,4);
      iVar662 = iVar662 + auVar551._0_4_;
      iVar663 = iVar663 + auVar551._4_4_;
      iVar386 = iVar386 + auVar551._8_4_;
      iVar361 = iVar361 + auVar551._12_4_;
      auVar434[0] = auVar433[0] ^ (byte)iVar662;
      auVar434[1] = auVar433[1] ^ (byte)((uint)iVar662 >> 8);
      auVar434[2] = auVar433[2] ^ (byte)((uint)iVar662 >> 0x10);
      auVar434[3] = auVar433[3] ^ (byte)((uint)iVar662 >> 0x18);
      auVar434[4] = auVar433[4] ^ (byte)iVar663;
      auVar434[5] = auVar433[5] ^ (byte)((uint)iVar663 >> 8);
      auVar434[6] = auVar433[6] ^ (byte)((uint)iVar663 >> 0x10);
      auVar434[7] = auVar433[7] ^ (byte)((uint)iVar663 >> 0x18);
      auVar434[8] = auVar433[8] ^ (byte)iVar386;
      auVar434[9] = auVar433[9] ^ (byte)((uint)iVar386 >> 8);
      auVar434[10] = auVar433[10] ^ (byte)((uint)iVar386 >> 0x10);
      auVar434[0xb] = auVar433[0xb] ^ (byte)((uint)iVar386 >> 0x18);
      auVar434[0xc] = auVar433[0xc] ^ (byte)iVar361;
      auVar434[0xd] = auVar433[0xd] ^ (byte)((uint)iVar361 >> 8);
      auVar434[0xe] = auVar433[0xe] ^ (byte)((uint)iVar361 >> 0x10);
      auVar434[0xf] = auVar433[0xf] ^ (byte)((uint)iVar361 >> 0x18);
      auVar433 = a64_TBL(ZEXT816(0),auVar434,_DAT_100630720);
      auVar363._0_4_ = iVar360 + auVar433._0_4_;
      auVar363._4_4_ = iVar378 + auVar433._4_4_;
      auVar363._8_4_ = iVar380 + auVar433._8_4_;
      auVar363._12_4_ = iVar383 + auVar433._12_4_;
      bVar653 = auVar551[3] ^ (byte)((uint)auVar363._0_4_ >> 0x18);
      auVar536._0_8_ =
           CONCAT17(auVar551[7] ^ (byte)((uint)auVar363._4_4_ >> 0x18),
                    CONCAT16(auVar551[6] ^ (byte)((uint)auVar363._4_4_ >> 0x10),
                             CONCAT15(auVar551[5] ^ (byte)((uint)auVar363._4_4_ >> 8),
                                      CONCAT14(auVar551[4] ^ (byte)auVar363._4_4_,
                                               CONCAT13(bVar653,CONCAT12(auVar551[2] ^
                                                                         (byte)((uint)auVar363._0_4_
                                                                               >> 0x10),
                                                                         CONCAT11(auVar551[1] ^
                                                                                  (byte)((uint)
                                                  auVar363._0_4_ >> 8),
                                                  auVar551[0] ^ (byte)auVar363._0_4_)))))));
      auVar536[8] = auVar551[8] ^ (byte)auVar363._8_4_;
      auVar536[9] = auVar551[9] ^ (byte)((uint)auVar363._8_4_ >> 8);
      auVar536[10] = auVar551[10] ^ (byte)((uint)auVar363._8_4_ >> 0x10);
      auVar536[0xb] = auVar551[0xb] ^ (byte)((uint)auVar363._8_4_ >> 0x18);
      auVar552[0xc] = auVar551[0xc] ^ (byte)auVar363._12_4_;
      auVar552._0_12_ = auVar536;
      auVar552[0xd] = auVar551[0xd] ^ (byte)((uint)auVar363._12_4_ >> 8);
      auVar552[0xe] = auVar551[0xe] ^ (byte)((uint)auVar363._12_4_ >> 0x10);
      auVar552[0xf] = auVar551[0xf] ^ (byte)((uint)auVar363._12_4_ >> 0x18);
      auVar213._1_3_ = 0;
      auVar213[0] = bVar653 >> 1;
      auVar213._4_4_ = (uint)((ulong)auVar536._0_8_ >> 0x39);
      auVar213._8_4_ = auVar536._8_4_ >> 0x19;
      auVar213._12_4_ = auVar552._12_4_ >> 0x19;
      auVar551 = NEON_sli(auVar213,auVar552,7,4);
      auVar551 = NEON_ext(auVar551,auVar551,4,1);
      auVar364 = NEON_ext(auVar363,auVar363,8,1);
      auVar433 = NEON_ext(auVar433,auVar433,0xc,1);
      iVar662 = iVar662 + auVar551._0_4_;
      iVar663 = iVar663 + auVar551._4_4_;
      iVar386 = iVar386 + auVar551._8_4_;
      iVar361 = iVar361 + auVar551._12_4_;
      auVar435[0] = auVar433[0] ^ (byte)iVar662;
      auVar435[1] = auVar433[1] ^ (byte)((uint)iVar662 >> 8);
      auVar435[2] = auVar433[2] ^ (byte)((uint)iVar662 >> 0x10);
      auVar435[3] = auVar433[3] ^ (byte)((uint)iVar662 >> 0x18);
      auVar435[4] = auVar433[4] ^ (byte)iVar663;
      auVar435[5] = auVar433[5] ^ (byte)((uint)iVar663 >> 8);
      auVar435[6] = auVar433[6] ^ (byte)((uint)iVar663 >> 0x10);
      auVar435[7] = auVar433[7] ^ (byte)((uint)iVar663 >> 0x18);
      auVar435[8] = auVar433[8] ^ (byte)iVar386;
      auVar435[9] = auVar433[9] ^ (byte)((uint)iVar386 >> 8);
      auVar435[10] = auVar433[10] ^ (byte)((uint)iVar386 >> 0x10);
      auVar435[0xb] = auVar433[0xb] ^ (byte)((uint)iVar386 >> 0x18);
      auVar435[0xc] = auVar433[0xc] ^ (byte)iVar361;
      auVar435[0xd] = auVar433[0xd] ^ (byte)((uint)iVar361 >> 8);
      auVar435[0xe] = auVar433[0xe] ^ (byte)((uint)iVar361 >> 0x10);
      auVar435[0xf] = auVar433[0xf] ^ (byte)((uint)iVar361 >> 0x18);
      auVar433 = NEON_rev32(auVar435,2);
      iVar360 = auVar364._0_4_ + auVar433._0_4_;
      iVar378 = auVar364._4_4_ + auVar433._4_4_;
      iVar380 = auVar364._8_4_ + auVar433._8_4_;
      iVar383 = auVar364._12_4_ + auVar433._12_4_;
      uVar192 = CONCAT13(auVar551[3] ^ (byte)((uint)iVar360 >> 0x18),
                         CONCAT12(auVar551[2] ^ (byte)((uint)iVar360 >> 0x10),
                                  CONCAT11(auVar551[1] ^ (byte)((uint)iVar360 >> 8),
                                           auVar551[0] ^ (byte)iVar360)));
      auVar195._0_8_ =
           CONCAT17(auVar551[7] ^ (byte)((uint)iVar378 >> 0x18),
                    CONCAT16(auVar551[6] ^ (byte)((uint)iVar378 >> 0x10),
                             CONCAT15(auVar551[5] ^ (byte)((uint)iVar378 >> 8),
                                      CONCAT14(auVar551[4] ^ (byte)iVar378,uVar192))));
      auVar195[8] = auVar551[8] ^ (byte)iVar380;
      auVar195[9] = auVar551[9] ^ (byte)((uint)iVar380 >> 8);
      auVar195[10] = auVar551[10] ^ (byte)((uint)iVar380 >> 0x10);
      auVar195[0xb] = auVar551[0xb] ^ (byte)((uint)iVar380 >> 0x18);
      auVar214[0xc] = auVar551[0xc] ^ (byte)iVar383;
      auVar214._0_12_ = auVar195;
      auVar214[0xd] = auVar551[0xd] ^ (byte)((uint)iVar383 >> 8);
      auVar214[0xe] = auVar551[0xe] ^ (byte)((uint)iVar383 >> 0x10);
      auVar214[0xf] = auVar551[0xf] ^ (byte)((uint)iVar383 >> 0x18);
      auVar553._0_4_ = uVar192 >> 0x14;
      auVar553._4_4_ = (uint)((ulong)auVar195._0_8_ >> 0x34);
      auVar553._8_4_ = auVar195._8_4_ >> 0x14;
      auVar553._12_4_ = auVar214._12_4_ >> 0x14;
      auVar551 = NEON_sli(auVar553,auVar214,0xc,4);
      iVar662 = iVar662 + auVar551._0_4_;
      bVar326 = (byte)iVar662;
      bVar347 = (byte)((uint)iVar662 >> 8);
      bVar586 = (byte)((uint)iVar662 >> 0x10);
      bVar168 = (byte)((uint)iVar662 >> 0x18);
      iVar663 = iVar663 + auVar551._4_4_;
      bVar169 = (byte)iVar663;
      bVar171 = (byte)((uint)iVar663 >> 8);
      bVar173 = (byte)((uint)iVar663 >> 0x10);
      bVar653 = (byte)((uint)iVar663 >> 0x18);
      iVar386 = iVar386 + auVar551._8_4_;
      bVar176 = (byte)iVar386;
      bVar177 = (byte)((uint)iVar386 >> 8);
      bVar178 = (byte)((uint)iVar386 >> 0x10);
      bVar179 = (byte)((uint)iVar386 >> 0x18);
      iVar361 = iVar361 + auVar551._12_4_;
      bVar180 = (byte)iVar361;
      bVar181 = (byte)((uint)iVar361 >> 8);
      bVar182 = (byte)((uint)iVar361 >> 0x10);
      bVar295 = (byte)((uint)iVar361 >> 0x18);
      auVar436[0] = auVar433[0] ^ bVar326;
      auVar436[1] = auVar433[1] ^ bVar347;
      auVar436[2] = auVar433[2] ^ bVar586;
      auVar436[3] = auVar433[3] ^ bVar168;
      auVar436[4] = auVar433[4] ^ bVar169;
      auVar436[5] = auVar433[5] ^ bVar171;
      auVar436[6] = auVar433[6] ^ bVar173;
      auVar436[7] = auVar433[7] ^ bVar653;
      auVar436[8] = auVar433[8] ^ bVar176;
      auVar436[9] = auVar433[9] ^ bVar177;
      auVar436[10] = auVar433[10] ^ bVar178;
      auVar436[0xb] = auVar433[0xb] ^ bVar179;
      auVar436[0xc] = auVar433[0xc] ^ bVar180;
      auVar436[0xd] = auVar433[0xd] ^ bVar181;
      auVar436[0xe] = auVar433[0xe] ^ bVar182;
      auVar436[0xf] = auVar433[0xf] ^ bVar295;
      auVar433 = a64_TBL(ZEXT816(0),auVar436,_DAT_100630720);
      auVar365._0_4_ = iVar360 + auVar433._0_4_;
      auVar365._4_4_ = iVar378 + auVar433._4_4_;
      auVar365._8_4_ = iVar380 + auVar433._8_4_;
      auVar365._12_4_ = iVar383 + auVar433._12_4_;
      bVar585 = auVar551[3] ^ (byte)((uint)auVar365._0_4_ >> 0x18);
      auVar537._0_8_ =
           CONCAT17(auVar551[7] ^ (byte)((uint)auVar365._4_4_ >> 0x18),
                    CONCAT16(auVar551[6] ^ (byte)((uint)auVar365._4_4_ >> 0x10),
                             CONCAT15(auVar551[5] ^ (byte)((uint)auVar365._4_4_ >> 8),
                                      CONCAT14(auVar551[4] ^ (byte)auVar365._4_4_,
                                               CONCAT13(bVar585,CONCAT12(auVar551[2] ^
                                                                         (byte)((uint)auVar365._0_4_
                                                                               >> 0x10),
                                                                         CONCAT11(auVar551[1] ^
                                                                                  (byte)((uint)
                                                  auVar365._0_4_ >> 8),
                                                  auVar551[0] ^ (byte)auVar365._0_4_)))))));
      auVar537[8] = auVar551[8] ^ (byte)auVar365._8_4_;
      auVar537[9] = auVar551[9] ^ (byte)((uint)auVar365._8_4_ >> 8);
      auVar537[10] = auVar551[10] ^ (byte)((uint)auVar365._8_4_ >> 0x10);
      auVar537[0xb] = auVar551[0xb] ^ (byte)((uint)auVar365._8_4_ >> 0x18);
      auVar554[0xc] = auVar551[0xc] ^ (byte)auVar365._12_4_;
      auVar554._0_12_ = auVar537;
      auVar554[0xd] = auVar551[0xd] ^ (byte)((uint)auVar365._12_4_ >> 8);
      auVar554[0xe] = auVar551[0xe] ^ (byte)((uint)auVar365._12_4_ >> 0x10);
      auVar554[0xf] = auVar551[0xf] ^ (byte)((uint)auVar365._12_4_ >> 0x18);
      auVar215._1_3_ = 0;
      auVar215[0] = bVar585 >> 1;
      auVar215._4_4_ = (uint)((ulong)auVar537._0_8_ >> 0x39);
      auVar215._8_4_ = auVar537._8_4_ >> 0x19;
      auVar215._12_4_ = auVar554._12_4_ >> 0x19;
      auVar551 = NEON_sli(auVar215,auVar554,7,4);
      auVar551 = NEON_ext(auVar551,auVar551,0xc,1);
      auVar364 = NEON_ext(auVar365,auVar365,8,1);
      auVar433 = NEON_ext(auVar433,auVar433,4,1);
      bVar137 = lVar149 != 0;
      lVar149 = lVar149 + -1;
    } while (bVar137 && lVar149 != 0);
    auVar129._4_8_ = auVar551._8_8_;
    auVar129._0_4_ = auVar551._4_4_ + *piVar138;
    auVar216._0_8_ = auVar129._0_8_ << 0x20;
    auVar216._8_4_ = auVar551._8_4_ + *piVar139;
    auVar216._12_4_ = auVar551._12_4_ + *piVar140;
    lVar249 = auVar216._8_8_;
    FUN_1002a6f40(0);
    pauVar146 = param_2;
    uVar163 = extraout_x8;
    uVar157 = extraout_x9;
    lVar149 = extraout_x10;
    iVar662 = extraout_s25;
    iVar663 = extraout_var_06;
LAB_1002a8310:
    lVar167 = extraout_x15;
    uVar156 = extraout_x16;
    uVar160 = extraout_x17;
    uVar166 = extraout_d27;
    uVar159 = extraout_d31;
    if (0xbf < (long)param_3) {
      bVar653 = 0x65;
      bVar295 = 0x78;
      bVar326 = 0x70;
      bVar347 = 0x61;
      bVar586 = 0x6e;
      bVar168 = 100;
      bVar169 = 0x20;
      bVar171 = 0x33;
      bVar173 = 0x32;
      bVar176 = 0x2d;
      bVar177 = 0x62;
      bVar178 = 0x79;
      bVar179 = 0x74;
      bVar180 = 0x65;
      bVar181 = 0x20;
      bVar182 = 0x6b;
      uVar190 = CONCAT17(bVar661,CONCAT16(bVar660,CONCAT15(bVar659,CONCAT14(bVar658,CONCAT13(bVar657
                                                  ,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)))))));
      uVar187 = CONCAT17(extraout_var_05,
                         CONCAT16(extraout_var_04,
                                  CONCAT15(extraout_var_03,
                                           CONCAT14(extraout_var_02,
                                                    CONCAT13(extraout_var_01,
                                                             CONCAT12(extraout_var_00,
                                                                      CONCAT11(extraout_var,
                                                                               extraout_b24)))))));
      uVar512 = *(undefined4 *)*param_6;
      auVar225._4_4_ = uVar512;
      auVar225._0_4_ = uVar512;
      auVar225._8_4_ = uVar512;
      auVar225._12_4_ = uVar512;
      uVar512 = *(undefined4 *)(*param_6 + 4);
      auVar275._4_4_ = uVar512;
      auVar275._0_4_ = uVar512;
      auVar275._8_4_ = uVar512;
      auVar275._12_4_ = uVar512;
      uVar512 = *(undefined4 *)(*param_6 + 8);
      auVar315._4_4_ = uVar512;
      auVar315._0_4_ = uVar512;
      auVar315._8_4_ = uVar512;
      auVar315._12_4_ = uVar512;
      uVar512 = *(undefined4 *)(*param_6 + 0xc);
      auVar345._4_4_ = uVar512;
      auVar345._0_4_ = uVar512;
      auVar345._8_4_ = uVar512;
      auVar345._12_4_ = uVar512;
      auVar357[9] = uVar675;
      auVar357[8] = uVar674;
      auVar357[10] = uVar676;
      auVar357[0xb] = uVar677;
      auVar357[0xc] = uVar678;
      auVar357[0xd] = uVar679;
      auVar357[0xe] = uVar680;
      auVar357[0xf] = uVar681;
      auVar357[1] = extraout_var_14;
      auVar357[0] = extraout_b28;
      auVar357[2] = extraout_var_15;
      auVar357[3] = extraout_var_16;
      auVar357[4] = extraout_var_17;
      auVar357[5] = extraout_var_18;
      auVar357[6] = extraout_var_19;
      auVar357[7] = extraout_var_20;
      iVar361 = *(int *)param_6[1];
      iVar386 = *(int *)(param_6[1] + 4);
      iVar360 = *(int *)(param_6[1] + 8);
      uVar512 = *(undefined4 *)(param_6[1] + 0xc);
      bVar585 = (byte)uVar512;
      bVar183 = (byte)((uint)uVar512 >> 8);
      bVar184 = (byte)((uint)uVar512 >> 0x10);
      bVar185 = (byte)((uint)uVar512 >> 0x18);
      auVar425[9] = uVar683;
      auVar425[8] = uVar682;
      auVar425[10] = uVar684;
      auVar425[0xb] = uVar685;
      auVar425[0xc] = uVar686;
      auVar425[0xd] = uVar687;
      auVar425[0xe] = uVar688;
      auVar425[0xf] = uVar689;
      auVar425[1] = extraout_var_21;
      auVar425[0] = extraout_b29;
      auVar425[2] = extraout_var_22;
      auVar425[3] = extraout_var_23;
      auVar425[4] = extraout_var_24;
      auVar425[5] = extraout_var_25;
      auVar425[6] = extraout_var_26;
      auVar425[7] = extraout_var_27;
      iVar378 = *(int *)param_6[2];
      uVar512 = *(undefined4 *)(param_6[2] + 4);
      auVar474._4_4_ = uVar512;
      auVar474._0_4_ = uVar512;
      auVar474._8_4_ = uVar512;
      auVar474._12_4_ = uVar512;
      uVar512 = *(undefined4 *)(param_6[2] + 8);
      auVar500._4_4_ = uVar512;
      auVar500._0_4_ = uVar512;
      auVar500._8_4_ = uVar512;
      auVar500._12_4_ = uVar512;
      uVar512 = *(undefined4 *)(param_6[2] + 0xc);
      auVar523._4_4_ = uVar512;
      auVar523._0_4_ = uVar512;
      auVar523._8_4_ = uVar512;
      auVar523._12_4_ = uVar512;
      auVar442._0_4_ = iVar378 + iVar662;
      auVar442._4_4_ = iVar378 + iVar663;
      auVar442._8_4_ = iVar378 + iVar664;
      auVar442._12_4_ = iVar378 + iVar665;
      iVar380 = CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
      iVar378 = CONCAT13(extraout_var_30,
                         CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30)));
      auVar555._0_14_ = ZEXT214(0);
      auVar555._14_2_ = 0;
      auVar590[8] = 0xff;
      auVar590._0_8_ = 0xffffffffffffffff;
      auVar590[9] = 0xff;
      auVar590[10] = 0xff;
      auVar590[0xb] = 0xff;
      auVar592[0xc] = 0xff;
      auVar592._0_12_ = auVar590;
      auVar592[0xd] = 0xff;
      auVar592[0xe] = 0xff;
      auVar592[0xf] = 0xff;
      auVar593._0_4_ = iVar662 + 1;
      auVar593._4_4_ = iVar663 + 1;
      auVar593._8_4_ = iVar664 - auVar590._8_4_;
      auVar593._12_4_ = iVar665 - auVar592._12_4_;
      auVar551 = NEON_ext(auVar593,auVar555,0xc,1);
      auVar533._0_4_ = iVar378 + auVar551._0_4_;
      auVar533._4_4_ =
           (int)(CONCAT17(extraout_var_34,
                          CONCAT16(extraout_var_33,
                                   CONCAT15(extraout_var_32,CONCAT14(extraout_var_31,iVar378)))) >>
                0x20) + auVar551._4_4_;
      auVar533._8_4_ = iVar380 + auVar551._8_4_;
      auVar533._12_4_ =
           (int)(CONCAT17(uVar697,CONCAT16(uVar696,CONCAT15(uVar695,CONCAT14(uVar694,iVar380)))) >>
                0x20) + auVar551._12_4_;
      lVar147 = (param_3 >> 4) - 10;
      lVar148 = 10 - lVar147;
      lVar150 = 10;
      if (lVar148 != 0 && lVar147 < 0xb) {
        lVar150 = lVar147;
      }
      pauVar145 = pauVar146;
      lVar147 = lVar150;
      bVar170 = bVar653;
      bVar172 = bVar295;
      bVar174 = bVar326;
      bVar175 = bVar347;
      bVar600 = bVar653;
      bVar604 = bVar295;
      bVar608 = bVar326;
      bVar612 = bVar347;
      bVar616 = bVar653;
      bVar620 = bVar295;
      bVar623 = bVar326;
      bVar626 = bVar347;
      bVar588 = bVar586;
      bVar630 = bVar168;
      bVar632 = bVar169;
      bVar634 = bVar171;
      bVar636 = bVar586;
      bVar638 = bVar168;
      bVar640 = bVar169;
      bVar599 = bVar171;
      bVar603 = bVar586;
      bVar607 = bVar168;
      bVar611 = bVar169;
      bVar615 = bVar171;
      bVar619 = bVar173;
      bVar622 = bVar176;
      bVar625 = bVar177;
      bVar598 = bVar178;
      bVar602 = bVar173;
      bVar606 = bVar176;
      bVar610 = bVar177;
      bVar614 = bVar178;
      bVar618 = bVar173;
      bVar597 = bVar176;
      bVar601 = bVar177;
      bVar605 = bVar178;
      bVar609 = bVar179;
      bVar613 = bVar180;
      bVar617 = bVar181;
      bVar621 = bVar182;
      bVar624 = bVar179;
      bVar627 = bVar180;
      bVar628 = bVar181;
      bVar629 = bVar182;
      bVar631 = bVar179;
      bVar633 = bVar180;
      bVar635 = bVar181;
      bVar637 = bVar182;
      bVar639 = bVar585;
      bVar641 = bVar183;
      bVar642 = bVar184;
      bVar643 = bVar185;
      bVar644 = bVar585;
      bVar645 = bVar183;
      bVar646 = bVar184;
      bVar647 = bVar185;
      bVar648 = bVar585;
      bVar649 = bVar183;
      bVar650 = bVar184;
      bVar651 = bVar185;
      iVar383 = iVar361;
      iVar381 = iVar361;
      iVar378 = iVar361;
      iVar397 = iVar386;
      iVar399 = iVar386;
      iVar380 = iVar386;
      iVar409 = iVar360;
      iVar413 = iVar360;
      iVar416 = iVar360;
      if (lVar150 == 0) goto LAB_1002a83f8;
      do {
        uVar154 = *(ulong *)*pauVar146;
        uVar155 = *(ulong *)(*pauVar146 + 8);
        uVar153 = uVar163 + uVar154;
        uVar152 = uVar157 + uVar155 + (ulong)CARRY8(uVar163,uVar154);
        lVar149 = lVar149 + extraout_x15 +
                  (ulong)(CARRY8(uVar157,uVar155) ||
                         CARRY8(uVar157 + uVar155,(ulong)CARRY8(uVar163,uVar154)));
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar153;
        auVar53._8_8_ = 0;
        auVar53._0_8_ = extraout_x16;
        uVar157 = SUB168(auVar1 * auVar53,8);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar152;
        auVar54._8_8_ = 0;
        auVar54._0_8_ = extraout_x16;
        uVar163 = uVar157 + uVar152 * extraout_x16;
        uVar158 = lVar149 * extraout_x16 + SUB168(auVar2 * auVar54,8) +
                  (ulong)CARRY8(uVar157,uVar152 * extraout_x16);
        uVar161 = uVar153 * extraout_x17;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar153;
        auVar55._8_8_ = 0;
        auVar55._0_8_ = extraout_x17;
        uVar157 = SUB168(auVar3 * auVar55,8);
        uVar154 = uVar163 + uVar161;
        uVar162 = uVar152 * extraout_x17;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar152;
        auVar56._8_8_ = 0;
        auVar56._0_8_ = extraout_x17;
        uVar152 = uVar162 + uVar157 + (ulong)CARRY8(uVar163,uVar161);
        uVar155 = uVar158 + uVar152;
        uVar163 = lVar149 * extraout_x17 + SUB168(auVar4 * auVar56,8) +
                  (ulong)(CARRY8(uVar162,uVar157) ||
                         CARRY8(uVar162 + uVar157,(ulong)CARRY8(uVar163,uVar161))) +
                  (ulong)CARRY8(uVar158,uVar152);
        uVar158 = uVar155 >> 2 | uVar163 << 0x3e;
        uVar152 = (uVar155 & 0xfffffffffffffffc) + uVar153 * extraout_x16;
        uVar153 = uVar163 + (uVar163 >> 2) +
                  (ulong)CARRY8(uVar155 & 0xfffffffffffffffc,uVar153 * extraout_x16);
        uVar163 = uVar152 + uVar158;
        uVar157 = uVar153 + uVar154 + (ulong)CARRY8(uVar152,uVar158);
        lVar149 = (uVar155 & 3) +
                  (ulong)(CARRY8(uVar153,uVar154) ||
                         CARRY8(uVar153 + uVar154,(ulong)CARRY8(uVar152,uVar158)));
        pauVar145 = pauVar146 + 1;
        lVar147 = lVar150;
LAB_1002a83f8:
        while( true ) {
          iVar362 = CONCAT13(bVar347,CONCAT12(bVar326,CONCAT11(bVar295,bVar653))) + auVar225._0_4_;
          iVar379 = CONCAT13(bVar175,CONCAT12(bVar174,CONCAT11(bVar172,bVar170))) + auVar225._4_4_;
          iVar331 = CONCAT13(bVar612,CONCAT12(bVar608,CONCAT11(bVar604,bVar600))) + auVar225._8_4_;
          iVar385 = CONCAT13(bVar626,CONCAT12(bVar623,CONCAT11(bVar620,bVar616))) + auVar225._12_4_;
          iVar387 = CONCAT13(bVar171,CONCAT12(bVar169,CONCAT11(bVar168,bVar586))) + auVar275._0_4_;
          iVar398 = CONCAT13(bVar634,CONCAT12(bVar632,CONCAT11(bVar630,bVar588))) + auVar275._4_4_;
          iVar401 = CONCAT13(bVar599,CONCAT12(bVar640,CONCAT11(bVar638,bVar636))) + auVar275._8_4_;
          iVar349 = CONCAT13(bVar615,CONCAT12(bVar611,CONCAT11(bVar607,bVar603))) + auVar275._12_4_;
          iVar410 = CONCAT13(bVar178,CONCAT12(bVar177,CONCAT11(bVar176,bVar173))) + auVar315._0_4_;
          iVar415 = CONCAT13(bVar598,CONCAT12(bVar625,CONCAT11(bVar622,bVar619))) + auVar315._4_4_;
          iVar193 = CONCAT13(bVar614,CONCAT12(bVar610,CONCAT11(bVar606,bVar602))) + auVar315._8_4_;
          iVar247 = CONCAT13(bVar605,CONCAT12(bVar601,CONCAT11(bVar597,bVar618))) + auVar315._12_4_;
          iVar248 = CONCAT13(bVar182,CONCAT12(bVar181,CONCAT11(bVar180,bVar179))) + auVar345._0_4_;
          iVar403 = CONCAT13(bVar621,CONCAT12(bVar617,CONCAT11(bVar613,bVar609))) + auVar345._4_4_;
          iVar493 = CONCAT13(bVar629,CONCAT12(bVar628,CONCAT11(bVar627,bVar624))) + auVar345._8_4_;
          iVar359 = CONCAT13(bVar637,CONCAT12(bVar635,CONCAT11(bVar633,bVar631))) + auVar345._12_4_;
          iVar186 = (int)uVar187 + auVar357._0_4_;
          iVar188 = (int)((ulong)uVar187 >> 0x20) + auVar357._4_4_;
          iVar189 = (int)uVar190 + auVar357._8_4_;
          iVar191 = (int)((ulong)uVar190 >> 0x20) + auVar357._12_4_;
          auVar437[0] = auVar442[0] ^ (byte)iVar362;
          auVar437[1] = auVar442[1] ^ (byte)((uint)iVar362 >> 8);
          auVar437[2] = auVar442[2] ^ (byte)((uint)iVar362 >> 0x10);
          auVar437[3] = auVar442[3] ^ (byte)((uint)iVar362 >> 0x18);
          auVar437[4] = auVar442[4] ^ (byte)iVar379;
          auVar437[5] = auVar442[5] ^ (byte)((uint)iVar379 >> 8);
          auVar437[6] = auVar442[6] ^ (byte)((uint)iVar379 >> 0x10);
          auVar437[7] = auVar442[7] ^ (byte)((uint)iVar379 >> 0x18);
          auVar437[8] = auVar442[8] ^ (byte)iVar331;
          auVar437[9] = auVar442[9] ^ (byte)((uint)iVar331 >> 8);
          auVar437[10] = auVar442[10] ^ (byte)((uint)iVar331 >> 0x10);
          auVar437[0xb] = auVar442[0xb] ^ (byte)((uint)iVar331 >> 0x18);
          auVar437[0xc] = auVar442[0xc] ^ (byte)iVar385;
          auVar437[0xd] = auVar442[0xd] ^ (byte)((uint)iVar385 >> 8);
          auVar437[0xe] = auVar442[0xe] ^ (byte)((uint)iVar385 >> 0x10);
          auVar437[0xf] = auVar442[0xf] ^ (byte)((uint)iVar385 >> 0x18);
          auVar469[0] = auVar474[0] ^ (byte)iVar387;
          auVar469[1] = auVar474[1] ^ (byte)((uint)iVar387 >> 8);
          auVar469[2] = auVar474[2] ^ (byte)((uint)iVar387 >> 0x10);
          auVar469[3] = auVar474[3] ^ (byte)((uint)iVar387 >> 0x18);
          auVar469[4] = auVar474[4] ^ (byte)iVar398;
          auVar469[5] = auVar474[5] ^ (byte)((uint)iVar398 >> 8);
          auVar469[6] = auVar474[6] ^ (byte)((uint)iVar398 >> 0x10);
          auVar469[7] = auVar474[7] ^ (byte)((uint)iVar398 >> 0x18);
          auVar469[8] = auVar474[8] ^ (byte)iVar401;
          auVar469[9] = auVar474[9] ^ (byte)((uint)iVar401 >> 8);
          auVar469[10] = auVar474[10] ^ (byte)((uint)iVar401 >> 0x10);
          auVar469[0xb] = auVar474[0xb] ^ (byte)((uint)iVar401 >> 0x18);
          auVar469[0xc] = auVar474[0xc] ^ (byte)iVar349;
          auVar469[0xd] = auVar474[0xd] ^ (byte)((uint)iVar349 >> 8);
          auVar469[0xe] = auVar474[0xe] ^ (byte)((uint)iVar349 >> 0x10);
          auVar469[0xf] = auVar474[0xf] ^ (byte)((uint)iVar349 >> 0x18);
          auVar495[0] = auVar500[0] ^ (byte)iVar410;
          auVar495[1] = auVar500[1] ^ (byte)((uint)iVar410 >> 8);
          auVar495[2] = auVar500[2] ^ (byte)((uint)iVar410 >> 0x10);
          auVar495[3] = auVar500[3] ^ (byte)((uint)iVar410 >> 0x18);
          auVar495[4] = auVar500[4] ^ (byte)iVar415;
          auVar495[5] = auVar500[5] ^ (byte)((uint)iVar415 >> 8);
          auVar495[6] = auVar500[6] ^ (byte)((uint)iVar415 >> 0x10);
          auVar495[7] = auVar500[7] ^ (byte)((uint)iVar415 >> 0x18);
          auVar495[8] = auVar500[8] ^ (byte)iVar193;
          auVar495[9] = auVar500[9] ^ (byte)((uint)iVar193 >> 8);
          auVar495[10] = auVar500[10] ^ (byte)((uint)iVar193 >> 0x10);
          auVar495[0xb] = auVar500[0xb] ^ (byte)((uint)iVar193 >> 0x18);
          auVar495[0xc] = auVar500[0xc] ^ (byte)iVar247;
          auVar495[0xd] = auVar500[0xd] ^ (byte)((uint)iVar247 >> 8);
          auVar495[0xe] = auVar500[0xe] ^ (byte)((uint)iVar247 >> 0x10);
          auVar495[0xf] = auVar500[0xf] ^ (byte)((uint)iVar247 >> 0x18);
          auVar517[0] = auVar523[0] ^ (byte)iVar248;
          auVar517[1] = auVar523[1] ^ (byte)((uint)iVar248 >> 8);
          auVar517[2] = auVar523[2] ^ (byte)((uint)iVar248 >> 0x10);
          auVar517[3] = auVar523[3] ^ (byte)((uint)iVar248 >> 0x18);
          auVar517[4] = auVar523[4] ^ (byte)iVar403;
          auVar517[5] = auVar523[5] ^ (byte)((uint)iVar403 >> 8);
          auVar517[6] = auVar523[6] ^ (byte)((uint)iVar403 >> 0x10);
          auVar517[7] = auVar523[7] ^ (byte)((uint)iVar403 >> 0x18);
          auVar517[8] = auVar523[8] ^ (byte)iVar493;
          auVar517[9] = auVar523[9] ^ (byte)((uint)iVar493 >> 8);
          auVar517[10] = auVar523[10] ^ (byte)((uint)iVar493 >> 0x10);
          auVar517[0xb] = auVar523[0xb] ^ (byte)((uint)iVar493 >> 0x18);
          auVar517[0xc] = auVar523[0xc] ^ (byte)iVar359;
          auVar517[0xd] = auVar523[0xd] ^ (byte)((uint)iVar359 >> 8);
          auVar517[0xe] = auVar523[0xe] ^ (byte)((uint)iVar359 >> 0x10);
          auVar517[0xf] = auVar523[0xf] ^ (byte)((uint)iVar359 >> 0x18);
          auVar527[0] = auVar533[0] ^ (byte)iVar186;
          auVar527[1] = auVar533[1] ^ (byte)((uint)iVar186 >> 8);
          auVar527[2] = auVar533[2] ^ (byte)((uint)iVar186 >> 0x10);
          auVar527[3] = auVar533[3] ^ (byte)((uint)iVar186 >> 0x18);
          auVar527[4] = auVar533[4] ^ (byte)iVar188;
          auVar527[5] = auVar533[5] ^ (byte)((uint)iVar188 >> 8);
          auVar527[6] = auVar533[6] ^ (byte)((uint)iVar188 >> 0x10);
          auVar527[7] = auVar533[7] ^ (byte)((uint)iVar188 >> 0x18);
          auVar527[8] = auVar533[8] ^ (byte)iVar189;
          auVar527[9] = auVar533[9] ^ (byte)((uint)iVar189 >> 8);
          auVar527[10] = auVar533[10] ^ (byte)((uint)iVar189 >> 0x10);
          auVar527[0xb] = auVar533[0xb] ^ (byte)((uint)iVar189 >> 0x18);
          auVar527[0xc] = auVar533[0xc] ^ (byte)iVar191;
          auVar527[0xd] = auVar533[0xd] ^ (byte)((uint)iVar191 >> 8);
          auVar527[0xe] = auVar533[0xe] ^ (byte)((uint)iVar191 >> 0x10);
          auVar527[0xf] = auVar533[0xf] ^ (byte)((uint)iVar191 >> 0x18);
          auVar438 = NEON_rev32(auVar437,2);
          auVar470 = NEON_rev32(auVar469,2);
          auVar496 = NEON_rev32(auVar495,2);
          auVar518 = NEON_rev32(auVar517,2);
          auVar528 = NEON_rev32(auVar527,2);
          iVar361 = iVar361 + auVar438._0_4_;
          iVar383 = iVar383 + auVar438._4_4_;
          iVar381 = iVar381 + auVar438._8_4_;
          iVar378 = iVar378 + auVar438._12_4_;
          iVar386 = iVar386 + auVar470._0_4_;
          iVar397 = iVar397 + auVar470._4_4_;
          iVar399 = iVar399 + auVar470._8_4_;
          iVar380 = iVar380 + auVar470._12_4_;
          iVar360 = iVar360 + auVar496._0_4_;
          iVar409 = iVar409 + auVar496._4_4_;
          iVar413 = iVar413 + auVar496._8_4_;
          iVar416 = iVar416 + auVar496._12_4_;
          iVar250 = CONCAT13(bVar185,CONCAT12(bVar184,CONCAT11(bVar183,bVar585))) + auVar518._0_4_;
          iVar252 = CONCAT13(bVar643,CONCAT12(bVar642,CONCAT11(bVar641,bVar639))) + auVar518._4_4_;
          iVar297 = CONCAT13(bVar647,CONCAT12(bVar646,CONCAT11(bVar645,bVar644))) + auVar518._8_4_;
          iVar105 = CONCAT13(bVar651,CONCAT12(bVar650,CONCAT11(bVar649,bVar648))) + auVar518._12_4_;
          iVar421 = auVar425._0_4_ + auVar528._0_4_;
          iVar427 = auVar425._4_4_ + auVar528._4_4_;
          iVar429 = auVar425._8_4_ + auVar528._8_4_;
          iVar430 = auVar425._12_4_ + auVar528._12_4_;
          uVar192 = CONCAT13(auVar225[3] ^ (byte)((uint)iVar361 >> 0x18),
                             CONCAT12(auVar225[2] ^ (byte)((uint)iVar361 >> 0x10),
                                      CONCAT11(auVar225[1] ^ (byte)((uint)iVar361 >> 8),
                                               auVar225[0] ^ (byte)iVar361)));
          auVar196._0_8_ =
               CONCAT17(auVar225[7] ^ (byte)((uint)iVar383 >> 0x18),
                        CONCAT16(auVar225[6] ^ (byte)((uint)iVar383 >> 0x10),
                                 CONCAT15(auVar225[5] ^ (byte)((uint)iVar383 >> 8),
                                          CONCAT14(auVar225[4] ^ (byte)iVar383,uVar192))));
          auVar196[8] = auVar225[8] ^ (byte)iVar381;
          auVar196[9] = auVar225[9] ^ (byte)((uint)iVar381 >> 8);
          auVar196[10] = auVar225[10] ^ (byte)((uint)iVar381 >> 0x10);
          auVar196[0xb] = auVar225[0xb] ^ (byte)((uint)iVar381 >> 0x18);
          auVar217[0xc] = auVar225[0xc] ^ (byte)iVar378;
          auVar217._0_12_ = auVar196;
          auVar217[0xd] = auVar225[0xd] ^ (byte)((uint)iVar378 >> 8);
          auVar217[0xe] = auVar225[0xe] ^ (byte)((uint)iVar378 >> 0x10);
          auVar217[0xf] = auVar225[0xf] ^ (byte)((uint)iVar378 >> 0x18);
          uVar251 = CONCAT13(auVar275[3] ^ (byte)((uint)iVar386 >> 0x18),
                             CONCAT12(auVar275[2] ^ (byte)((uint)iVar386 >> 0x10),
                                      CONCAT11(auVar275[1] ^ (byte)((uint)iVar386 >> 8),
                                               auVar275[0] ^ (byte)iVar386)));
          auVar253._0_8_ =
               CONCAT17(auVar275[7] ^ (byte)((uint)iVar397 >> 0x18),
                        CONCAT16(auVar275[6] ^ (byte)((uint)iVar397 >> 0x10),
                                 CONCAT15(auVar275[5] ^ (byte)((uint)iVar397 >> 8),
                                          CONCAT14(auVar275[4] ^ (byte)iVar397,uVar251))));
          auVar253[8] = auVar275[8] ^ (byte)iVar399;
          auVar253[9] = auVar275[9] ^ (byte)((uint)iVar399 >> 8);
          auVar253[10] = auVar275[10] ^ (byte)((uint)iVar399 >> 0x10);
          auVar253[0xb] = auVar275[0xb] ^ (byte)((uint)iVar399 >> 0x18);
          auVar267[0xc] = auVar275[0xc] ^ (byte)iVar380;
          auVar267._0_12_ = auVar253;
          auVar267[0xd] = auVar275[0xd] ^ (byte)((uint)iVar380 >> 8);
          auVar267[0xe] = auVar275[0xe] ^ (byte)((uint)iVar380 >> 0x10);
          auVar267[0xf] = auVar275[0xf] ^ (byte)((uint)iVar380 >> 0x18);
          uVar298 = CONCAT13(auVar315[3] ^ (byte)((uint)iVar360 >> 0x18),
                             CONCAT12(auVar315[2] ^ (byte)((uint)iVar360 >> 0x10),
                                      CONCAT11(auVar315[1] ^ (byte)((uint)iVar360 >> 8),
                                               auVar315[0] ^ (byte)iVar360)));
          auVar299._0_8_ =
               CONCAT17(auVar315[7] ^ (byte)((uint)iVar409 >> 0x18),
                        CONCAT16(auVar315[6] ^ (byte)((uint)iVar409 >> 0x10),
                                 CONCAT15(auVar315[5] ^ (byte)((uint)iVar409 >> 8),
                                          CONCAT14(auVar315[4] ^ (byte)iVar409,uVar298))));
          auVar299[8] = auVar315[8] ^ (byte)iVar413;
          auVar299[9] = auVar315[9] ^ (byte)((uint)iVar413 >> 8);
          auVar299[10] = auVar315[10] ^ (byte)((uint)iVar413 >> 0x10);
          auVar299[0xb] = auVar315[0xb] ^ (byte)((uint)iVar413 >> 0x18);
          auVar307[0xc] = auVar315[0xc] ^ (byte)iVar416;
          auVar307._0_12_ = auVar299;
          auVar307[0xd] = auVar315[0xd] ^ (byte)((uint)iVar416 >> 8);
          auVar307[0xe] = auVar315[0xe] ^ (byte)((uint)iVar416 >> 0x10);
          auVar307[0xf] = auVar315[0xf] ^ (byte)((uint)iVar416 >> 0x18);
          uVar330 = CONCAT13(auVar345[3] ^ (byte)((uint)iVar250 >> 0x18),
                             CONCAT12(auVar345[2] ^ (byte)((uint)iVar250 >> 0x10),
                                      CONCAT11(auVar345[1] ^ (byte)((uint)iVar250 >> 8),
                                               auVar345[0] ^ (byte)iVar250)));
          auVar332._0_8_ =
               CONCAT17(auVar345[7] ^ (byte)((uint)iVar252 >> 0x18),
                        CONCAT16(auVar345[6] ^ (byte)((uint)iVar252 >> 0x10),
                                 CONCAT15(auVar345[5] ^ (byte)((uint)iVar252 >> 8),
                                          CONCAT14(auVar345[4] ^ (byte)iVar252,uVar330))));
          auVar332[8] = auVar345[8] ^ (byte)iVar297;
          auVar332[9] = auVar345[9] ^ (byte)((uint)iVar297 >> 8);
          auVar332[10] = auVar345[10] ^ (byte)((uint)iVar297 >> 0x10);
          auVar332[0xb] = auVar345[0xb] ^ (byte)((uint)iVar297 >> 0x18);
          auVar336[0xc] = auVar345[0xc] ^ (byte)iVar105;
          auVar336._0_12_ = auVar332;
          auVar336[0xd] = auVar345[0xd] ^ (byte)((uint)iVar105 >> 8);
          auVar336[0xe] = auVar345[0xe] ^ (byte)((uint)iVar105 >> 0x10);
          auVar336[0xf] = auVar345[0xf] ^ (byte)((uint)iVar105 >> 0x18);
          uVar350 = CONCAT13(auVar357[3] ^ (byte)((uint)iVar421 >> 0x18),
                             CONCAT12(auVar357[2] ^ (byte)((uint)iVar421 >> 0x10),
                                      CONCAT11(auVar357[1] ^ (byte)((uint)iVar421 >> 8),
                                               auVar357[0] ^ (byte)iVar421)));
          auVar351._0_8_ =
               CONCAT17(auVar357[7] ^ (byte)((uint)iVar427 >> 0x18),
                        CONCAT16(auVar357[6] ^ (byte)((uint)iVar427 >> 0x10),
                                 CONCAT15(auVar357[5] ^ (byte)((uint)iVar427 >> 8),
                                          CONCAT14(auVar357[4] ^ (byte)iVar427,uVar350))));
          auVar351[8] = auVar357[8] ^ (byte)iVar429;
          auVar351[9] = auVar357[9] ^ (byte)((uint)iVar429 >> 8);
          auVar351[10] = auVar357[10] ^ (byte)((uint)iVar429 >> 0x10);
          auVar351[0xb] = auVar357[0xb] ^ (byte)((uint)iVar429 >> 0x18);
          auVar353[0xc] = auVar357[0xc] ^ (byte)iVar430;
          auVar353._0_12_ = auVar351;
          auVar353[0xd] = auVar357[0xd] ^ (byte)((uint)iVar430 >> 8);
          auVar353[0xe] = auVar357[0xe] ^ (byte)((uint)iVar430 >> 0x10);
          auVar353[0xf] = auVar357[0xf] ^ (byte)((uint)iVar430 >> 0x18);
          auVar556._0_4_ = uVar192 >> 0x14;
          auVar556._4_4_ = (uint)((ulong)auVar196._0_8_ >> 0x34);
          auVar556._8_4_ = auVar196._8_4_ >> 0x14;
          auVar556._12_4_ = auVar217._12_4_ >> 0x14;
          auVar557 = NEON_sli(auVar556,auVar217,0xc,4);
          auVar218._0_4_ = uVar251 >> 0x14;
          auVar218._4_4_ = (uint)((ulong)auVar253._0_8_ >> 0x34);
          auVar218._8_4_ = auVar253._8_4_ >> 0x14;
          auVar218._12_4_ = auVar267._12_4_ >> 0x14;
          auVar551 = NEON_sli(auVar218,auVar267,0xc,4);
          auVar268._0_4_ = uVar298 >> 0x14;
          auVar268._4_4_ = (uint)((ulong)auVar299._0_8_ >> 0x34);
          auVar268._8_4_ = auVar299._8_4_ >> 0x14;
          auVar268._12_4_ = auVar307._12_4_ >> 0x14;
          auVar364 = NEON_sli(auVar268,auVar307,0xc,4);
          auVar308._0_4_ = uVar330 >> 0x14;
          auVar308._4_4_ = (uint)((ulong)auVar332._0_8_ >> 0x34);
          auVar308._8_4_ = auVar332._8_4_ >> 0x14;
          auVar308._12_4_ = auVar336._12_4_ >> 0x14;
          auVar433 = NEON_sli(auVar308,auVar336,0xc,4);
          auVar337._0_4_ = uVar350 >> 0x14;
          auVar337._4_4_ = (uint)((ulong)auVar351._0_8_ >> 0x34);
          auVar337._8_4_ = auVar351._8_4_ >> 0x14;
          auVar337._12_4_ = auVar353._12_4_ >> 0x14;
          auVar338 = NEON_sli(auVar337,auVar353,0xc,4);
          iVar362 = iVar362 + auVar557._0_4_;
          iVar379 = iVar379 + auVar557._4_4_;
          iVar331 = iVar331 + auVar557._8_4_;
          iVar385 = iVar385 + auVar557._12_4_;
          iVar387 = iVar387 + auVar551._0_4_;
          iVar398 = iVar398 + auVar551._4_4_;
          iVar401 = iVar401 + auVar551._8_4_;
          iVar349 = iVar349 + auVar551._12_4_;
          iVar410 = iVar410 + auVar364._0_4_;
          iVar415 = iVar415 + auVar364._4_4_;
          iVar193 = iVar193 + auVar364._8_4_;
          iVar247 = iVar247 + auVar364._12_4_;
          iVar248 = iVar248 + auVar433._0_4_;
          iVar403 = iVar403 + auVar433._4_4_;
          iVar493 = iVar493 + auVar433._8_4_;
          iVar359 = iVar359 + auVar433._12_4_;
          iVar186 = iVar186 + auVar338._0_4_;
          iVar188 = iVar188 + auVar338._4_4_;
          iVar189 = iVar189 + auVar338._8_4_;
          iVar191 = iVar191 + auVar338._12_4_;
          auVar439[0] = auVar438[0] ^ (byte)iVar362;
          auVar439[1] = auVar438[1] ^ (byte)((uint)iVar362 >> 8);
          auVar439[2] = auVar438[2] ^ (byte)((uint)iVar362 >> 0x10);
          auVar439[3] = auVar438[3] ^ (byte)((uint)iVar362 >> 0x18);
          auVar439[4] = auVar438[4] ^ (byte)iVar379;
          auVar439[5] = auVar438[5] ^ (byte)((uint)iVar379 >> 8);
          auVar439[6] = auVar438[6] ^ (byte)((uint)iVar379 >> 0x10);
          auVar439[7] = auVar438[7] ^ (byte)((uint)iVar379 >> 0x18);
          auVar439[8] = auVar438[8] ^ (byte)iVar331;
          auVar439[9] = auVar438[9] ^ (byte)((uint)iVar331 >> 8);
          auVar439[10] = auVar438[10] ^ (byte)((uint)iVar331 >> 0x10);
          auVar439[0xb] = auVar438[0xb] ^ (byte)((uint)iVar331 >> 0x18);
          auVar439[0xc] = auVar438[0xc] ^ (byte)iVar385;
          auVar439[0xd] = auVar438[0xd] ^ (byte)((uint)iVar385 >> 8);
          auVar439[0xe] = auVar438[0xe] ^ (byte)((uint)iVar385 >> 0x10);
          auVar439[0xf] = auVar438[0xf] ^ (byte)((uint)iVar385 >> 0x18);
          auVar471[0] = auVar470[0] ^ (byte)iVar387;
          auVar471[1] = auVar470[1] ^ (byte)((uint)iVar387 >> 8);
          auVar471[2] = auVar470[2] ^ (byte)((uint)iVar387 >> 0x10);
          auVar471[3] = auVar470[3] ^ (byte)((uint)iVar387 >> 0x18);
          auVar471[4] = auVar470[4] ^ (byte)iVar398;
          auVar471[5] = auVar470[5] ^ (byte)((uint)iVar398 >> 8);
          auVar471[6] = auVar470[6] ^ (byte)((uint)iVar398 >> 0x10);
          auVar471[7] = auVar470[7] ^ (byte)((uint)iVar398 >> 0x18);
          auVar471[8] = auVar470[8] ^ (byte)iVar401;
          auVar471[9] = auVar470[9] ^ (byte)((uint)iVar401 >> 8);
          auVar471[10] = auVar470[10] ^ (byte)((uint)iVar401 >> 0x10);
          auVar471[0xb] = auVar470[0xb] ^ (byte)((uint)iVar401 >> 0x18);
          auVar471[0xc] = auVar470[0xc] ^ (byte)iVar349;
          auVar471[0xd] = auVar470[0xd] ^ (byte)((uint)iVar349 >> 8);
          auVar471[0xe] = auVar470[0xe] ^ (byte)((uint)iVar349 >> 0x10);
          auVar471[0xf] = auVar470[0xf] ^ (byte)((uint)iVar349 >> 0x18);
          auVar497[0] = auVar496[0] ^ (byte)iVar410;
          auVar497[1] = auVar496[1] ^ (byte)((uint)iVar410 >> 8);
          auVar497[2] = auVar496[2] ^ (byte)((uint)iVar410 >> 0x10);
          auVar497[3] = auVar496[3] ^ (byte)((uint)iVar410 >> 0x18);
          auVar497[4] = auVar496[4] ^ (byte)iVar415;
          auVar497[5] = auVar496[5] ^ (byte)((uint)iVar415 >> 8);
          auVar497[6] = auVar496[6] ^ (byte)((uint)iVar415 >> 0x10);
          auVar497[7] = auVar496[7] ^ (byte)((uint)iVar415 >> 0x18);
          auVar497[8] = auVar496[8] ^ (byte)iVar193;
          auVar497[9] = auVar496[9] ^ (byte)((uint)iVar193 >> 8);
          auVar497[10] = auVar496[10] ^ (byte)((uint)iVar193 >> 0x10);
          auVar497[0xb] = auVar496[0xb] ^ (byte)((uint)iVar193 >> 0x18);
          auVar497[0xc] = auVar496[0xc] ^ (byte)iVar247;
          auVar497[0xd] = auVar496[0xd] ^ (byte)((uint)iVar247 >> 8);
          auVar497[0xe] = auVar496[0xe] ^ (byte)((uint)iVar247 >> 0x10);
          auVar497[0xf] = auVar496[0xf] ^ (byte)((uint)iVar247 >> 0x18);
          auVar519[0] = auVar518[0] ^ (byte)iVar248;
          auVar519[1] = auVar518[1] ^ (byte)((uint)iVar248 >> 8);
          auVar519[2] = auVar518[2] ^ (byte)((uint)iVar248 >> 0x10);
          auVar519[3] = auVar518[3] ^ (byte)((uint)iVar248 >> 0x18);
          auVar519[4] = auVar518[4] ^ (byte)iVar403;
          auVar519[5] = auVar518[5] ^ (byte)((uint)iVar403 >> 8);
          auVar519[6] = auVar518[6] ^ (byte)((uint)iVar403 >> 0x10);
          auVar519[7] = auVar518[7] ^ (byte)((uint)iVar403 >> 0x18);
          auVar519[8] = auVar518[8] ^ (byte)iVar493;
          auVar519[9] = auVar518[9] ^ (byte)((uint)iVar493 >> 8);
          auVar519[10] = auVar518[10] ^ (byte)((uint)iVar493 >> 0x10);
          auVar519[0xb] = auVar518[0xb] ^ (byte)((uint)iVar493 >> 0x18);
          auVar519[0xc] = auVar518[0xc] ^ (byte)iVar359;
          auVar519[0xd] = auVar518[0xd] ^ (byte)((uint)iVar359 >> 8);
          auVar519[0xe] = auVar518[0xe] ^ (byte)((uint)iVar359 >> 0x10);
          auVar519[0xf] = auVar518[0xf] ^ (byte)((uint)iVar359 >> 0x18);
          auVar529[0] = auVar528[0] ^ (byte)iVar186;
          auVar529[1] = auVar528[1] ^ (byte)((uint)iVar186 >> 8);
          auVar529[2] = auVar528[2] ^ (byte)((uint)iVar186 >> 0x10);
          auVar529[3] = auVar528[3] ^ (byte)((uint)iVar186 >> 0x18);
          auVar529[4] = auVar528[4] ^ (byte)iVar188;
          auVar529[5] = auVar528[5] ^ (byte)((uint)iVar188 >> 8);
          auVar529[6] = auVar528[6] ^ (byte)((uint)iVar188 >> 0x10);
          auVar529[7] = auVar528[7] ^ (byte)((uint)iVar188 >> 0x18);
          auVar529[8] = auVar528[8] ^ (byte)iVar189;
          auVar529[9] = auVar528[9] ^ (byte)((uint)iVar189 >> 8);
          auVar529[10] = auVar528[10] ^ (byte)((uint)iVar189 >> 0x10);
          auVar529[0xb] = auVar528[0xb] ^ (byte)((uint)iVar189 >> 0x18);
          auVar529[0xc] = auVar528[0xc] ^ (byte)iVar191;
          auVar529[0xd] = auVar528[0xd] ^ (byte)((uint)iVar191 >> 8);
          auVar529[0xe] = auVar528[0xe] ^ (byte)((uint)iVar191 >> 0x10);
          auVar529[0xf] = auVar528[0xf] ^ (byte)((uint)iVar191 >> 0x18);
          auVar107[1] = extraout_var_07;
          auVar107[0] = extraout_b26;
          auVar107[2] = extraout_var_08;
          auVar107[3] = extraout_var_09;
          auVar107[4] = extraout_var_10;
          auVar107[5] = extraout_var_11;
          auVar107[6] = extraout_var_12;
          auVar107[7] = extraout_var_13;
          auVar107[8] = uVar666;
          auVar107[9] = uVar667;
          auVar107[10] = uVar668;
          auVar107[0xb] = uVar669;
          auVar107[0xc] = uVar670;
          auVar107[0xd] = uVar671;
          auVar107[0xe] = uVar672;
          auVar107[0xf] = uVar673;
          auVar496 = a64_TBL(ZEXT816(0),auVar439,auVar107);
          auVar108[1] = extraout_var_07;
          auVar108[0] = extraout_b26;
          auVar108[2] = extraout_var_08;
          auVar108[3] = extraout_var_09;
          auVar108[4] = extraout_var_10;
          auVar108[5] = extraout_var_11;
          auVar108[6] = extraout_var_12;
          auVar108[7] = extraout_var_13;
          auVar108[8] = uVar666;
          auVar108[9] = uVar667;
          auVar108[10] = uVar668;
          auVar108[0xb] = uVar669;
          auVar108[0xc] = uVar670;
          auVar108[0xd] = uVar671;
          auVar108[0xe] = uVar672;
          auVar108[0xf] = uVar673;
          auVar518 = a64_TBL(ZEXT816(0),auVar471,auVar108);
          auVar109[1] = extraout_var_07;
          auVar109[0] = extraout_b26;
          auVar109[2] = extraout_var_08;
          auVar109[3] = extraout_var_09;
          auVar109[4] = extraout_var_10;
          auVar109[5] = extraout_var_11;
          auVar109[6] = extraout_var_12;
          auVar109[7] = extraout_var_13;
          auVar109[8] = uVar666;
          auVar109[9] = uVar667;
          auVar109[10] = uVar668;
          auVar109[0xb] = uVar669;
          auVar109[0xc] = uVar670;
          auVar109[0xd] = uVar671;
          auVar109[0xe] = uVar672;
          auVar109[0xf] = uVar673;
          auVar528 = a64_TBL(ZEXT816(0),auVar497,auVar109);
          auVar110[1] = extraout_var_07;
          auVar110[0] = extraout_b26;
          auVar110[2] = extraout_var_08;
          auVar110[3] = extraout_var_09;
          auVar110[4] = extraout_var_10;
          auVar110[5] = extraout_var_11;
          auVar110[6] = extraout_var_12;
          auVar110[7] = extraout_var_13;
          auVar110[8] = uVar666;
          auVar110[9] = uVar667;
          auVar110[10] = uVar668;
          auVar110[0xb] = uVar669;
          auVar110[0xc] = uVar670;
          auVar110[0xd] = uVar671;
          auVar110[0xe] = uVar672;
          auVar110[0xf] = uVar673;
          auVar520 = a64_TBL(ZEXT816(0),auVar519,auVar110);
          auVar111[1] = extraout_var_07;
          auVar111[0] = extraout_b26;
          auVar111[2] = extraout_var_08;
          auVar111[3] = extraout_var_09;
          auVar111[4] = extraout_var_10;
          auVar111[5] = extraout_var_11;
          auVar111[6] = extraout_var_12;
          auVar111[7] = extraout_var_13;
          auVar111[8] = uVar666;
          auVar111[9] = uVar667;
          auVar111[10] = uVar668;
          auVar111[0xb] = uVar669;
          auVar111[0xc] = uVar670;
          auVar111[0xd] = uVar671;
          auVar111[0xe] = uVar672;
          auVar111[0xf] = uVar673;
          auVar530 = a64_TBL(ZEXT816(0),auVar529,auVar111);
          iVar361 = iVar361 + auVar496._0_4_;
          iVar383 = iVar383 + auVar496._4_4_;
          iVar381 = iVar381 + auVar496._8_4_;
          iVar378 = iVar378 + auVar496._12_4_;
          iVar386 = iVar386 + auVar518._0_4_;
          iVar397 = iVar397 + auVar518._4_4_;
          iVar399 = iVar399 + auVar518._8_4_;
          iVar380 = iVar380 + auVar518._12_4_;
          iVar360 = iVar360 + auVar528._0_4_;
          iVar409 = iVar409 + auVar528._4_4_;
          iVar413 = iVar413 + auVar528._8_4_;
          iVar416 = iVar416 + auVar528._12_4_;
          iVar250 = iVar250 + auVar520._0_4_;
          iVar252 = iVar252 + auVar520._4_4_;
          iVar297 = iVar297 + auVar520._8_4_;
          iVar105 = iVar105 + auVar520._12_4_;
          auVar423._0_4_ = iVar421 + auVar530._0_4_;
          auVar423._4_4_ = iVar427 + auVar530._4_4_;
          auVar423._8_4_ = iVar429 + auVar530._8_4_;
          auVar423._12_4_ = iVar430 + auVar530._12_4_;
          bVar586 = auVar557[3] ^ (byte)((uint)iVar361 >> 0x18);
          auVar538._0_8_ =
               CONCAT17(auVar557[7] ^ (byte)((uint)iVar383 >> 0x18),
                        CONCAT16(auVar557[6] ^ (byte)((uint)iVar383 >> 0x10),
                                 CONCAT15(auVar557[5] ^ (byte)((uint)iVar383 >> 8),
                                          CONCAT14(auVar557[4] ^ (byte)iVar383,
                                                   CONCAT13(bVar586,CONCAT12(auVar557[2] ^
                                                                             (byte)((uint)iVar361 >>
                                                                                   0x10),
                                                                             CONCAT11(auVar557[1] ^
                                                                                      (byte)((uint)
                                                  iVar361 >> 8),auVar557[0] ^ (byte)iVar361)))))));
          auVar538[8] = auVar557[8] ^ (byte)iVar381;
          auVar538[9] = auVar557[9] ^ (byte)((uint)iVar381 >> 8);
          auVar538[10] = auVar557[10] ^ (byte)((uint)iVar381 >> 0x10);
          auVar538[0xb] = auVar557[0xb] ^ (byte)((uint)iVar381 >> 0x18);
          auVar558[0xc] = auVar557[0xc] ^ (byte)iVar378;
          auVar558._0_12_ = auVar538;
          auVar558[0xd] = auVar557[0xd] ^ (byte)((uint)iVar378 >> 8);
          auVar558[0xe] = auVar557[0xe] ^ (byte)((uint)iVar378 >> 0x10);
          auVar558[0xf] = auVar557[0xf] ^ (byte)((uint)iVar378 >> 0x18);
          bVar653 = auVar551[3] ^ (byte)((uint)iVar386 >> 0x18);
          auVar197._0_8_ =
               CONCAT17(auVar551[7] ^ (byte)((uint)iVar397 >> 0x18),
                        CONCAT16(auVar551[6] ^ (byte)((uint)iVar397 >> 0x10),
                                 CONCAT15(auVar551[5] ^ (byte)((uint)iVar397 >> 8),
                                          CONCAT14(auVar551[4] ^ (byte)iVar397,
                                                   CONCAT13(bVar653,CONCAT12(auVar551[2] ^
                                                                             (byte)((uint)iVar386 >>
                                                                                   0x10),
                                                                             CONCAT11(auVar551[1] ^
                                                                                      (byte)((uint)
                                                  iVar386 >> 8),auVar551[0] ^ (byte)iVar386)))))));
          auVar197[8] = auVar551[8] ^ (byte)iVar399;
          auVar197[9] = auVar551[9] ^ (byte)((uint)iVar399 >> 8);
          auVar197[10] = auVar551[10] ^ (byte)((uint)iVar399 >> 0x10);
          auVar197[0xb] = auVar551[0xb] ^ (byte)((uint)iVar399 >> 0x18);
          auVar219[0xc] = auVar551[0xc] ^ (byte)iVar380;
          auVar219._0_12_ = auVar197;
          auVar219[0xd] = auVar551[0xd] ^ (byte)((uint)iVar380 >> 8);
          auVar219[0xe] = auVar551[0xe] ^ (byte)((uint)iVar380 >> 0x10);
          auVar219[0xf] = auVar551[0xf] ^ (byte)((uint)iVar380 >> 0x18);
          bVar295 = auVar364[3] ^ (byte)((uint)iVar360 >> 0x18);
          auVar254._0_8_ =
               CONCAT17(auVar364[7] ^ (byte)((uint)iVar409 >> 0x18),
                        CONCAT16(auVar364[6] ^ (byte)((uint)iVar409 >> 0x10),
                                 CONCAT15(auVar364[5] ^ (byte)((uint)iVar409 >> 8),
                                          CONCAT14(auVar364[4] ^ (byte)iVar409,
                                                   CONCAT13(bVar295,CONCAT12(auVar364[2] ^
                                                                             (byte)((uint)iVar360 >>
                                                                                   0x10),
                                                                             CONCAT11(auVar364[1] ^
                                                                                      (byte)((uint)
                                                  iVar360 >> 8),auVar364[0] ^ (byte)iVar360)))))));
          auVar254[8] = auVar364[8] ^ (byte)iVar413;
          auVar254[9] = auVar364[9] ^ (byte)((uint)iVar413 >> 8);
          auVar254[10] = auVar364[10] ^ (byte)((uint)iVar413 >> 0x10);
          auVar254[0xb] = auVar364[0xb] ^ (byte)((uint)iVar413 >> 0x18);
          auVar269[0xc] = auVar364[0xc] ^ (byte)iVar416;
          auVar269._0_12_ = auVar254;
          auVar269[0xd] = auVar364[0xd] ^ (byte)((uint)iVar416 >> 8);
          auVar269[0xe] = auVar364[0xe] ^ (byte)((uint)iVar416 >> 0x10);
          auVar269[0xf] = auVar364[0xf] ^ (byte)((uint)iVar416 >> 0x18);
          bVar326 = auVar433[3] ^ (byte)((uint)iVar250 >> 0x18);
          auVar300._0_8_ =
               CONCAT17(auVar433[7] ^ (byte)((uint)iVar252 >> 0x18),
                        CONCAT16(auVar433[6] ^ (byte)((uint)iVar252 >> 0x10),
                                 CONCAT15(auVar433[5] ^ (byte)((uint)iVar252 >> 8),
                                          CONCAT14(auVar433[4] ^ (byte)iVar252,
                                                   CONCAT13(bVar326,CONCAT12(auVar433[2] ^
                                                                             (byte)((uint)iVar250 >>
                                                                                   0x10),
                                                                             CONCAT11(auVar433[1] ^
                                                                                      (byte)((uint)
                                                  iVar250 >> 8),auVar433[0] ^ (byte)iVar250)))))));
          auVar300[8] = auVar433[8] ^ (byte)iVar297;
          auVar300[9] = auVar433[9] ^ (byte)((uint)iVar297 >> 8);
          auVar300[10] = auVar433[10] ^ (byte)((uint)iVar297 >> 0x10);
          auVar300[0xb] = auVar433[0xb] ^ (byte)((uint)iVar297 >> 0x18);
          auVar309[0xc] = auVar433[0xc] ^ (byte)iVar105;
          auVar309._0_12_ = auVar300;
          auVar309[0xd] = auVar433[0xd] ^ (byte)((uint)iVar105 >> 8);
          auVar309[0xe] = auVar433[0xe] ^ (byte)((uint)iVar105 >> 0x10);
          auVar309[0xf] = auVar433[0xf] ^ (byte)((uint)iVar105 >> 0x18);
          bVar347 = auVar338[3] ^ (byte)((uint)auVar423._0_4_ >> 0x18);
          auVar333._0_8_ =
               CONCAT17(auVar338[7] ^ (byte)((uint)auVar423._4_4_ >> 0x18),
                        CONCAT16(auVar338[6] ^ (byte)((uint)auVar423._4_4_ >> 0x10),
                                 CONCAT15(auVar338[5] ^ (byte)((uint)auVar423._4_4_ >> 8),
                                          CONCAT14(auVar338[4] ^ (byte)auVar423._4_4_,
                                                   CONCAT13(bVar347,CONCAT12(auVar338[2] ^
                                                                             (byte)((uint)auVar423.
                                                  _0_4_ >> 0x10),
                                                  CONCAT11(auVar338[1] ^
                                                           (byte)((uint)auVar423._0_4_ >> 8),
                                                           auVar338[0] ^ (byte)auVar423._0_4_)))))))
          ;
          auVar333[8] = auVar338[8] ^ (byte)auVar423._8_4_;
          auVar333[9] = auVar338[9] ^ (byte)((uint)auVar423._8_4_ >> 8);
          auVar333[10] = auVar338[10] ^ (byte)((uint)auVar423._8_4_ >> 0x10);
          auVar333[0xb] = auVar338[0xb] ^ (byte)((uint)auVar423._8_4_ >> 0x18);
          auVar339[0xc] = auVar338[0xc] ^ (byte)auVar423._12_4_;
          auVar339._0_12_ = auVar333;
          auVar339[0xd] = auVar338[0xd] ^ (byte)((uint)auVar423._12_4_ >> 8);
          auVar339[0xe] = auVar338[0xe] ^ (byte)((uint)auVar423._12_4_ >> 0x10);
          auVar339[0xf] = auVar338[0xf] ^ (byte)((uint)auVar423._12_4_ >> 0x18);
          auVar354._1_3_ = 0;
          auVar354[0] = bVar347 >> 1;
          auVar354._4_4_ = (uint)((ulong)auVar333._0_8_ >> 0x39);
          auVar354._8_4_ = auVar333._8_4_ >> 0x19;
          auVar354._12_4_ = auVar339._12_4_ >> 0x19;
          auVar438 = NEON_sli(auVar354,auVar339,7,4);
          auVar340._1_3_ = 0;
          auVar340[0] = bVar326 >> 1;
          auVar340._4_4_ = (uint)((ulong)auVar300._0_8_ >> 0x39);
          auVar340._8_4_ = auVar300._8_4_ >> 0x19;
          auVar340._12_4_ = auVar309._12_4_ >> 0x19;
          auVar338 = NEON_sli(auVar340,auVar309,7,4);
          auVar310._1_3_ = 0;
          auVar310[0] = bVar295 >> 1;
          auVar310._4_4_ = (uint)((ulong)auVar254._0_8_ >> 0x39);
          auVar310._8_4_ = auVar254._8_4_ >> 0x19;
          auVar310._12_4_ = auVar269._12_4_ >> 0x19;
          auVar433 = NEON_sli(auVar310,auVar269,7,4);
          auVar270._1_3_ = 0;
          auVar270[0] = bVar653 >> 1;
          auVar270._4_4_ = (uint)((ulong)auVar197._0_8_ >> 0x39);
          auVar270._8_4_ = auVar197._8_4_ >> 0x19;
          auVar270._12_4_ = auVar219._12_4_ >> 0x19;
          auVar364 = NEON_sli(auVar270,auVar219,7,4);
          auVar220._1_3_ = 0;
          auVar220[0] = bVar586 >> 1;
          auVar220._4_4_ = (uint)((ulong)auVar538._0_8_ >> 0x39);
          auVar220._8_4_ = auVar538._8_4_ >> 0x19;
          auVar220._12_4_ = auVar558._12_4_ >> 0x19;
          auVar551 = NEON_sli(auVar220,auVar558,7,4);
          auVar438 = NEON_ext(auVar438,auVar438,4,1);
          auVar470 = NEON_ext(auVar423,auVar423,8,1);
          auVar530 = NEON_ext(auVar530,auVar530,0xc,1);
          pauVar146 = pauVar145 + 1;
          uVar154 = *(ulong *)*pauVar145;
          uVar155 = *(ulong *)(*pauVar145 + 8);
          uVar153 = uVar163 + uVar154;
          uVar152 = uVar157 + uVar155 + (ulong)CARRY8(uVar163,uVar154);
          lVar149 = lVar149 + extraout_x15 +
                    (ulong)(CARRY8(uVar157,uVar155) ||
                           CARRY8(uVar157 + uVar155,(ulong)CARRY8(uVar163,uVar154)));
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar153;
          auVar57._8_8_ = 0;
          auVar57._0_8_ = extraout_x16;
          uVar157 = SUB168(auVar5 * auVar57,8);
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar152;
          auVar58._8_8_ = 0;
          auVar58._0_8_ = extraout_x16;
          uVar163 = uVar157 + uVar152 * extraout_x16;
          uVar158 = lVar149 * extraout_x16 + SUB168(auVar6 * auVar58,8) +
                    (ulong)CARRY8(uVar157,uVar152 * extraout_x16);
          uVar161 = uVar153 * extraout_x17;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = uVar153;
          auVar59._8_8_ = 0;
          auVar59._0_8_ = extraout_x17;
          uVar157 = SUB168(auVar7 * auVar59,8);
          uVar154 = uVar163 + uVar161;
          uVar162 = uVar152 * extraout_x17;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = uVar152;
          auVar60._8_8_ = 0;
          auVar60._0_8_ = extraout_x17;
          uVar152 = uVar162 + uVar157 + (ulong)CARRY8(uVar163,uVar161);
          uVar155 = uVar158 + uVar152;
          uVar163 = lVar149 * extraout_x17 + SUB168(auVar8 * auVar60,8) +
                    (ulong)(CARRY8(uVar162,uVar157) ||
                           CARRY8(uVar162 + uVar157,(ulong)CARRY8(uVar163,uVar161))) +
                    (ulong)CARRY8(uVar158,uVar152);
          uVar158 = uVar155 >> 2 | uVar163 << 0x3e;
          uVar152 = (uVar155 & 0xfffffffffffffffc) + uVar153 * extraout_x16;
          uVar153 = uVar163 + (uVar163 >> 2) +
                    (ulong)CARRY8(uVar155 & 0xfffffffffffffffc,uVar153 * extraout_x16);
          uVar163 = uVar152 + uVar158;
          uVar157 = uVar153 + uVar154 + (ulong)CARRY8(uVar152,uVar158);
          lVar149 = (uVar155 & 3) +
                    (ulong)(CARRY8(uVar153,uVar154) ||
                           CARRY8(uVar153 + uVar154,(ulong)CARRY8(uVar152,uVar158)));
          iVar362 = iVar362 + auVar364._0_4_;
          iVar379 = iVar379 + auVar364._4_4_;
          iVar331 = iVar331 + auVar364._8_4_;
          iVar385 = iVar385 + auVar364._12_4_;
          iVar387 = iVar387 + auVar433._0_4_;
          iVar398 = iVar398 + auVar433._4_4_;
          iVar401 = iVar401 + auVar433._8_4_;
          iVar349 = iVar349 + auVar433._12_4_;
          iVar410 = iVar410 + auVar338._0_4_;
          iVar415 = iVar415 + auVar338._4_4_;
          iVar193 = iVar193 + auVar338._8_4_;
          iVar247 = iVar247 + auVar338._12_4_;
          iVar248 = iVar248 + auVar551._0_4_;
          iVar403 = iVar403 + auVar551._4_4_;
          iVar493 = iVar493 + auVar551._8_4_;
          iVar359 = iVar359 + auVar551._12_4_;
          iVar186 = iVar186 + auVar438._0_4_;
          iVar188 = iVar188 + auVar438._4_4_;
          iVar189 = iVar189 + auVar438._8_4_;
          iVar191 = iVar191 + auVar438._12_4_;
          auVar521[0] = auVar520[0] ^ (byte)iVar362;
          auVar521[1] = auVar520[1] ^ (byte)((uint)iVar362 >> 8);
          auVar521[2] = auVar520[2] ^ (byte)((uint)iVar362 >> 0x10);
          auVar521[3] = auVar520[3] ^ (byte)((uint)iVar362 >> 0x18);
          auVar521[4] = auVar520[4] ^ (byte)iVar379;
          auVar521[5] = auVar520[5] ^ (byte)((uint)iVar379 >> 8);
          auVar521[6] = auVar520[6] ^ (byte)((uint)iVar379 >> 0x10);
          auVar521[7] = auVar520[7] ^ (byte)((uint)iVar379 >> 0x18);
          auVar521[8] = auVar520[8] ^ (byte)iVar331;
          auVar521[9] = auVar520[9] ^ (byte)((uint)iVar331 >> 8);
          auVar521[10] = auVar520[10] ^ (byte)((uint)iVar331 >> 0x10);
          auVar521[0xb] = auVar520[0xb] ^ (byte)((uint)iVar331 >> 0x18);
          auVar521[0xc] = auVar520[0xc] ^ (byte)iVar385;
          auVar521[0xd] = auVar520[0xd] ^ (byte)((uint)iVar385 >> 8);
          auVar521[0xe] = auVar520[0xe] ^ (byte)((uint)iVar385 >> 0x10);
          auVar521[0xf] = auVar520[0xf] ^ (byte)((uint)iVar385 >> 0x18);
          auVar440[0] = auVar496[0] ^ (byte)iVar387;
          auVar440[1] = auVar496[1] ^ (byte)((uint)iVar387 >> 8);
          auVar440[2] = auVar496[2] ^ (byte)((uint)iVar387 >> 0x10);
          auVar440[3] = auVar496[3] ^ (byte)((uint)iVar387 >> 0x18);
          auVar440[4] = auVar496[4] ^ (byte)iVar398;
          auVar440[5] = auVar496[5] ^ (byte)((uint)iVar398 >> 8);
          auVar440[6] = auVar496[6] ^ (byte)((uint)iVar398 >> 0x10);
          auVar440[7] = auVar496[7] ^ (byte)((uint)iVar398 >> 0x18);
          auVar440[8] = auVar496[8] ^ (byte)iVar401;
          auVar440[9] = auVar496[9] ^ (byte)((uint)iVar401 >> 8);
          auVar440[10] = auVar496[10] ^ (byte)((uint)iVar401 >> 0x10);
          auVar440[0xb] = auVar496[0xb] ^ (byte)((uint)iVar401 >> 0x18);
          auVar440[0xc] = auVar496[0xc] ^ (byte)iVar349;
          auVar440[0xd] = auVar496[0xd] ^ (byte)((uint)iVar349 >> 8);
          auVar440[0xe] = auVar496[0xe] ^ (byte)((uint)iVar349 >> 0x10);
          auVar440[0xf] = auVar496[0xf] ^ (byte)((uint)iVar349 >> 0x18);
          auVar472[0] = auVar518[0] ^ (byte)iVar410;
          auVar472[1] = auVar518[1] ^ (byte)((uint)iVar410 >> 8);
          auVar472[2] = auVar518[2] ^ (byte)((uint)iVar410 >> 0x10);
          auVar472[3] = auVar518[3] ^ (byte)((uint)iVar410 >> 0x18);
          auVar472[4] = auVar518[4] ^ (byte)iVar415;
          auVar472[5] = auVar518[5] ^ (byte)((uint)iVar415 >> 8);
          auVar472[6] = auVar518[6] ^ (byte)((uint)iVar415 >> 0x10);
          auVar472[7] = auVar518[7] ^ (byte)((uint)iVar415 >> 0x18);
          auVar472[8] = auVar518[8] ^ (byte)iVar193;
          auVar472[9] = auVar518[9] ^ (byte)((uint)iVar193 >> 8);
          auVar472[10] = auVar518[10] ^ (byte)((uint)iVar193 >> 0x10);
          auVar472[0xb] = auVar518[0xb] ^ (byte)((uint)iVar193 >> 0x18);
          auVar472[0xc] = auVar518[0xc] ^ (byte)iVar247;
          auVar472[0xd] = auVar518[0xd] ^ (byte)((uint)iVar247 >> 8);
          auVar472[0xe] = auVar518[0xe] ^ (byte)((uint)iVar247 >> 0x10);
          auVar472[0xf] = auVar518[0xf] ^ (byte)((uint)iVar247 >> 0x18);
          auVar498[0] = auVar528[0] ^ (byte)iVar248;
          auVar498[1] = auVar528[1] ^ (byte)((uint)iVar248 >> 8);
          auVar498[2] = auVar528[2] ^ (byte)((uint)iVar248 >> 0x10);
          auVar498[3] = auVar528[3] ^ (byte)((uint)iVar248 >> 0x18);
          auVar498[4] = auVar528[4] ^ (byte)iVar403;
          auVar498[5] = auVar528[5] ^ (byte)((uint)iVar403 >> 8);
          auVar498[6] = auVar528[6] ^ (byte)((uint)iVar403 >> 0x10);
          auVar498[7] = auVar528[7] ^ (byte)((uint)iVar403 >> 0x18);
          auVar498[8] = auVar528[8] ^ (byte)iVar493;
          auVar498[9] = auVar528[9] ^ (byte)((uint)iVar493 >> 8);
          auVar498[10] = auVar528[10] ^ (byte)((uint)iVar493 >> 0x10);
          auVar498[0xb] = auVar528[0xb] ^ (byte)((uint)iVar493 >> 0x18);
          auVar498[0xc] = auVar528[0xc] ^ (byte)iVar359;
          auVar498[0xd] = auVar528[0xd] ^ (byte)((uint)iVar359 >> 8);
          auVar498[0xe] = auVar528[0xe] ^ (byte)((uint)iVar359 >> 0x10);
          auVar498[0xf] = auVar528[0xf] ^ (byte)((uint)iVar359 >> 0x18);
          auVar531[0] = auVar530[0] ^ (byte)iVar186;
          auVar531[1] = auVar530[1] ^ (byte)((uint)iVar186 >> 8);
          auVar531[2] = auVar530[2] ^ (byte)((uint)iVar186 >> 0x10);
          auVar531[3] = auVar530[3] ^ (byte)((uint)iVar186 >> 0x18);
          auVar531[4] = auVar530[4] ^ (byte)iVar188;
          auVar531[5] = auVar530[5] ^ (byte)((uint)iVar188 >> 8);
          auVar531[6] = auVar530[6] ^ (byte)((uint)iVar188 >> 0x10);
          auVar531[7] = auVar530[7] ^ (byte)((uint)iVar188 >> 0x18);
          auVar531[8] = auVar530[8] ^ (byte)iVar189;
          auVar531[9] = auVar530[9] ^ (byte)((uint)iVar189 >> 8);
          auVar531[10] = auVar530[10] ^ (byte)((uint)iVar189 >> 0x10);
          auVar531[0xb] = auVar530[0xb] ^ (byte)((uint)iVar189 >> 0x18);
          auVar531[0xc] = auVar530[0xc] ^ (byte)iVar191;
          auVar531[0xd] = auVar530[0xd] ^ (byte)((uint)iVar191 >> 8);
          auVar531[0xe] = auVar530[0xe] ^ (byte)((uint)iVar191 >> 0x10);
          auVar531[0xf] = auVar530[0xf] ^ (byte)((uint)iVar191 >> 0x18);
          auVar520 = NEON_rev32(auVar521,2);
          auVar496 = NEON_rev32(auVar440,2);
          auVar518 = NEON_rev32(auVar472,2);
          auVar528 = NEON_rev32(auVar498,2);
          auVar530 = NEON_rev32(auVar531,2);
          iVar360 = iVar360 + auVar520._0_4_;
          iVar409 = iVar409 + auVar520._4_4_;
          iVar413 = iVar413 + auVar520._8_4_;
          iVar416 = iVar416 + auVar520._12_4_;
          iVar250 = iVar250 + auVar496._0_4_;
          iVar252 = iVar252 + auVar496._4_4_;
          iVar297 = iVar297 + auVar496._8_4_;
          iVar105 = iVar105 + auVar496._12_4_;
          iVar361 = iVar361 + auVar518._0_4_;
          iVar383 = iVar383 + auVar518._4_4_;
          iVar381 = iVar381 + auVar518._8_4_;
          iVar378 = iVar378 + auVar518._12_4_;
          iVar386 = iVar386 + auVar528._0_4_;
          iVar397 = iVar397 + auVar528._4_4_;
          iVar399 = iVar399 + auVar528._8_4_;
          iVar380 = iVar380 + auVar528._12_4_;
          iVar421 = auVar470._0_4_ + auVar530._0_4_;
          iVar427 = auVar470._4_4_ + auVar530._4_4_;
          iVar429 = auVar470._8_4_ + auVar530._8_4_;
          iVar430 = auVar470._12_4_ + auVar530._12_4_;
          uVar251 = CONCAT13(auVar364[3] ^ (byte)((uint)iVar360 >> 0x18),
                             CONCAT12(auVar364[2] ^ (byte)((uint)iVar360 >> 0x10),
                                      CONCAT11(auVar364[1] ^ (byte)((uint)iVar360 >> 8),
                                               auVar364[0] ^ (byte)iVar360)));
          auVar255._0_8_ =
               CONCAT17(auVar364[7] ^ (byte)((uint)iVar409 >> 0x18),
                        CONCAT16(auVar364[6] ^ (byte)((uint)iVar409 >> 0x10),
                                 CONCAT15(auVar364[5] ^ (byte)((uint)iVar409 >> 8),
                                          CONCAT14(auVar364[4] ^ (byte)iVar409,uVar251))));
          auVar255[8] = auVar364[8] ^ (byte)iVar413;
          auVar255[9] = auVar364[9] ^ (byte)((uint)iVar413 >> 8);
          auVar255[10] = auVar364[10] ^ (byte)((uint)iVar413 >> 0x10);
          auVar255[0xb] = auVar364[0xb] ^ (byte)((uint)iVar413 >> 0x18);
          auVar271[0xc] = auVar364[0xc] ^ (byte)iVar416;
          auVar271._0_12_ = auVar255;
          auVar271[0xd] = auVar364[0xd] ^ (byte)((uint)iVar416 >> 8);
          auVar271[0xe] = auVar364[0xe] ^ (byte)((uint)iVar416 >> 0x10);
          auVar271[0xf] = auVar364[0xf] ^ (byte)((uint)iVar416 >> 0x18);
          uVar298 = CONCAT13(auVar433[3] ^ (byte)((uint)iVar250 >> 0x18),
                             CONCAT12(auVar433[2] ^ (byte)((uint)iVar250 >> 0x10),
                                      CONCAT11(auVar433[1] ^ (byte)((uint)iVar250 >> 8),
                                               auVar433[0] ^ (byte)iVar250)));
          auVar301._0_8_ =
               CONCAT17(auVar433[7] ^ (byte)((uint)iVar252 >> 0x18),
                        CONCAT16(auVar433[6] ^ (byte)((uint)iVar252 >> 0x10),
                                 CONCAT15(auVar433[5] ^ (byte)((uint)iVar252 >> 8),
                                          CONCAT14(auVar433[4] ^ (byte)iVar252,uVar298))));
          auVar301[8] = auVar433[8] ^ (byte)iVar297;
          auVar301[9] = auVar433[9] ^ (byte)((uint)iVar297 >> 8);
          auVar301[10] = auVar433[10] ^ (byte)((uint)iVar297 >> 0x10);
          auVar301[0xb] = auVar433[0xb] ^ (byte)((uint)iVar297 >> 0x18);
          auVar311[0xc] = auVar433[0xc] ^ (byte)iVar105;
          auVar311._0_12_ = auVar301;
          auVar311[0xd] = auVar433[0xd] ^ (byte)((uint)iVar105 >> 8);
          auVar311[0xe] = auVar433[0xe] ^ (byte)((uint)iVar105 >> 0x10);
          auVar311[0xf] = auVar433[0xf] ^ (byte)((uint)iVar105 >> 0x18);
          uVar330 = CONCAT13(auVar338[3] ^ (byte)((uint)iVar361 >> 0x18),
                             CONCAT12(auVar338[2] ^ (byte)((uint)iVar361 >> 0x10),
                                      CONCAT11(auVar338[1] ^ (byte)((uint)iVar361 >> 8),
                                               auVar338[0] ^ (byte)iVar361)));
          auVar334._0_8_ =
               CONCAT17(auVar338[7] ^ (byte)((uint)iVar383 >> 0x18),
                        CONCAT16(auVar338[6] ^ (byte)((uint)iVar383 >> 0x10),
                                 CONCAT15(auVar338[5] ^ (byte)((uint)iVar383 >> 8),
                                          CONCAT14(auVar338[4] ^ (byte)iVar383,uVar330))));
          auVar334[8] = auVar338[8] ^ (byte)iVar381;
          auVar334[9] = auVar338[9] ^ (byte)((uint)iVar381 >> 8);
          auVar334[10] = auVar338[10] ^ (byte)((uint)iVar381 >> 0x10);
          auVar334[0xb] = auVar338[0xb] ^ (byte)((uint)iVar381 >> 0x18);
          auVar341[0xc] = auVar338[0xc] ^ (byte)iVar378;
          auVar341._0_12_ = auVar334;
          auVar341[0xd] = auVar338[0xd] ^ (byte)((uint)iVar378 >> 8);
          auVar341[0xe] = auVar338[0xe] ^ (byte)((uint)iVar378 >> 0x10);
          auVar341[0xf] = auVar338[0xf] ^ (byte)((uint)iVar378 >> 0x18);
          uVar192 = CONCAT13(auVar551[3] ^ (byte)((uint)iVar386 >> 0x18),
                             CONCAT12(auVar551[2] ^ (byte)((uint)iVar386 >> 0x10),
                                      CONCAT11(auVar551[1] ^ (byte)((uint)iVar386 >> 8),
                                               auVar551[0] ^ (byte)iVar386)));
          auVar198._0_8_ =
               CONCAT17(auVar551[7] ^ (byte)((uint)iVar397 >> 0x18),
                        CONCAT16(auVar551[6] ^ (byte)((uint)iVar397 >> 0x10),
                                 CONCAT15(auVar551[5] ^ (byte)((uint)iVar397 >> 8),
                                          CONCAT14(auVar551[4] ^ (byte)iVar397,uVar192))));
          auVar198[8] = auVar551[8] ^ (byte)iVar399;
          auVar198[9] = auVar551[9] ^ (byte)((uint)iVar399 >> 8);
          auVar198[10] = auVar551[10] ^ (byte)((uint)iVar399 >> 0x10);
          auVar198[0xb] = auVar551[0xb] ^ (byte)((uint)iVar399 >> 0x18);
          auVar221[0xc] = auVar551[0xc] ^ (byte)iVar380;
          auVar221._0_12_ = auVar198;
          auVar221[0xd] = auVar551[0xd] ^ (byte)((uint)iVar380 >> 8);
          auVar221[0xe] = auVar551[0xe] ^ (byte)((uint)iVar380 >> 0x10);
          auVar221[0xf] = auVar551[0xf] ^ (byte)((uint)iVar380 >> 0x18);
          uVar350 = CONCAT13(auVar438[3] ^ (byte)((uint)iVar421 >> 0x18),
                             CONCAT12(auVar438[2] ^ (byte)((uint)iVar421 >> 0x10),
                                      CONCAT11(auVar438[1] ^ (byte)((uint)iVar421 >> 8),
                                               auVar438[0] ^ (byte)iVar421)));
          auVar352._0_8_ =
               CONCAT17(auVar438[7] ^ (byte)((uint)iVar427 >> 0x18),
                        CONCAT16(auVar438[6] ^ (byte)((uint)iVar427 >> 0x10),
                                 CONCAT15(auVar438[5] ^ (byte)((uint)iVar427 >> 8),
                                          CONCAT14(auVar438[4] ^ (byte)iVar427,uVar350))));
          auVar352[8] = auVar438[8] ^ (byte)iVar429;
          auVar352[9] = auVar438[9] ^ (byte)((uint)iVar429 >> 8);
          auVar352[10] = auVar438[10] ^ (byte)((uint)iVar429 >> 0x10);
          auVar352[0xb] = auVar438[0xb] ^ (byte)((uint)iVar429 >> 0x18);
          auVar355[0xc] = auVar438[0xc] ^ (byte)iVar430;
          auVar355._0_12_ = auVar352;
          auVar355[0xd] = auVar438[0xd] ^ (byte)((uint)iVar430 >> 8);
          auVar355[0xe] = auVar438[0xe] ^ (byte)((uint)iVar430 >> 0x10);
          auVar355[0xf] = auVar438[0xf] ^ (byte)((uint)iVar430 >> 0x18);
          auVar559._0_4_ = uVar251 >> 0x14;
          auVar559._4_4_ = (uint)((ulong)auVar255._0_8_ >> 0x34);
          auVar559._8_4_ = auVar255._8_4_ >> 0x14;
          auVar559._12_4_ = auVar271._12_4_ >> 0x14;
          auVar470 = NEON_sli(auVar559,auVar271,0xc,4);
          auVar272._0_4_ = uVar298 >> 0x14;
          auVar272._4_4_ = (uint)((ulong)auVar301._0_8_ >> 0x34);
          auVar272._8_4_ = auVar301._8_4_ >> 0x14;
          auVar272._12_4_ = auVar311._12_4_ >> 0x14;
          auVar364 = NEON_sli(auVar272,auVar311,0xc,4);
          auVar312._0_4_ = uVar330 >> 0x14;
          auVar312._4_4_ = (uint)((ulong)auVar334._0_8_ >> 0x34);
          auVar312._8_4_ = auVar334._8_4_ >> 0x14;
          auVar312._12_4_ = auVar341._12_4_ >> 0x14;
          auVar433 = NEON_sli(auVar312,auVar341,0xc,4);
          auVar342._0_4_ = uVar192 >> 0x14;
          auVar342._4_4_ = (uint)((ulong)auVar198._0_8_ >> 0x34);
          auVar342._8_4_ = auVar198._8_4_ >> 0x14;
          auVar342._12_4_ = auVar221._12_4_ >> 0x14;
          auVar338 = NEON_sli(auVar342,auVar221,0xc,4);
          auVar222._0_4_ = uVar350 >> 0x14;
          auVar222._4_4_ = (uint)((ulong)auVar352._0_8_ >> 0x34);
          auVar222._8_4_ = auVar352._8_4_ >> 0x14;
          auVar222._12_4_ = auVar355._12_4_ >> 0x14;
          auVar551 = NEON_sli(auVar222,auVar355,0xc,4);
          iVar362 = iVar362 + auVar470._0_4_;
          bVar653 = (byte)iVar362;
          bVar295 = (byte)((uint)iVar362 >> 8);
          bVar326 = (byte)((uint)iVar362 >> 0x10);
          bVar347 = (byte)((uint)iVar362 >> 0x18);
          iVar379 = iVar379 + auVar470._4_4_;
          bVar170 = (byte)iVar379;
          bVar172 = (byte)((uint)iVar379 >> 8);
          bVar174 = (byte)((uint)iVar379 >> 0x10);
          bVar175 = (byte)((uint)iVar379 >> 0x18);
          iVar331 = iVar331 + auVar470._8_4_;
          bVar600 = (byte)iVar331;
          bVar604 = (byte)((uint)iVar331 >> 8);
          bVar608 = (byte)((uint)iVar331 >> 0x10);
          bVar612 = (byte)((uint)iVar331 >> 0x18);
          iVar385 = iVar385 + auVar470._12_4_;
          bVar616 = (byte)iVar385;
          bVar620 = (byte)((uint)iVar385 >> 8);
          bVar623 = (byte)((uint)iVar385 >> 0x10);
          bVar626 = (byte)((uint)iVar385 >> 0x18);
          iVar387 = iVar387 + auVar364._0_4_;
          bVar586 = (byte)iVar387;
          bVar168 = (byte)((uint)iVar387 >> 8);
          bVar169 = (byte)((uint)iVar387 >> 0x10);
          bVar171 = (byte)((uint)iVar387 >> 0x18);
          iVar398 = iVar398 + auVar364._4_4_;
          bVar588 = (byte)iVar398;
          bVar630 = (byte)((uint)iVar398 >> 8);
          bVar632 = (byte)((uint)iVar398 >> 0x10);
          bVar634 = (byte)((uint)iVar398 >> 0x18);
          iVar401 = iVar401 + auVar364._8_4_;
          bVar636 = (byte)iVar401;
          bVar638 = (byte)((uint)iVar401 >> 8);
          bVar640 = (byte)((uint)iVar401 >> 0x10);
          bVar599 = (byte)((uint)iVar401 >> 0x18);
          iVar349 = iVar349 + auVar364._12_4_;
          bVar603 = (byte)iVar349;
          bVar607 = (byte)((uint)iVar349 >> 8);
          bVar611 = (byte)((uint)iVar349 >> 0x10);
          bVar615 = (byte)((uint)iVar349 >> 0x18);
          iVar410 = iVar410 + auVar433._0_4_;
          bVar173 = (byte)iVar410;
          bVar176 = (byte)((uint)iVar410 >> 8);
          bVar177 = (byte)((uint)iVar410 >> 0x10);
          bVar178 = (byte)((uint)iVar410 >> 0x18);
          iVar415 = iVar415 + auVar433._4_4_;
          bVar619 = (byte)iVar415;
          bVar622 = (byte)((uint)iVar415 >> 8);
          bVar625 = (byte)((uint)iVar415 >> 0x10);
          bVar598 = (byte)((uint)iVar415 >> 0x18);
          iVar193 = iVar193 + auVar433._8_4_;
          bVar602 = (byte)iVar193;
          bVar606 = (byte)((uint)iVar193 >> 8);
          bVar610 = (byte)((uint)iVar193 >> 0x10);
          bVar614 = (byte)((uint)iVar193 >> 0x18);
          iVar247 = iVar247 + auVar433._12_4_;
          bVar618 = (byte)iVar247;
          bVar597 = (byte)((uint)iVar247 >> 8);
          bVar601 = (byte)((uint)iVar247 >> 0x10);
          bVar605 = (byte)((uint)iVar247 >> 0x18);
          iVar248 = iVar248 + auVar338._0_4_;
          bVar179 = (byte)iVar248;
          bVar180 = (byte)((uint)iVar248 >> 8);
          bVar181 = (byte)((uint)iVar248 >> 0x10);
          bVar182 = (byte)((uint)iVar248 >> 0x18);
          iVar403 = iVar403 + auVar338._4_4_;
          bVar609 = (byte)iVar403;
          bVar613 = (byte)((uint)iVar403 >> 8);
          bVar617 = (byte)((uint)iVar403 >> 0x10);
          bVar621 = (byte)((uint)iVar403 >> 0x18);
          iVar493 = iVar493 + auVar338._8_4_;
          bVar624 = (byte)iVar493;
          bVar627 = (byte)((uint)iVar493 >> 8);
          bVar628 = (byte)((uint)iVar493 >> 0x10);
          bVar629 = (byte)((uint)iVar493 >> 0x18);
          iVar359 = iVar359 + auVar338._12_4_;
          bVar631 = (byte)iVar359;
          bVar633 = (byte)((uint)iVar359 >> 8);
          bVar635 = (byte)((uint)iVar359 >> 0x10);
          bVar637 = (byte)((uint)iVar359 >> 0x18);
          iVar186 = iVar186 + auVar551._0_4_;
          iVar188 = iVar188 + auVar551._4_4_;
          uVar187 = CONCAT44(iVar188,iVar186);
          iVar189 = iVar189 + auVar551._8_4_;
          iVar191 = iVar191 + auVar551._12_4_;
          uVar190 = CONCAT44(iVar191,iVar189);
          auVar522[0] = auVar520[0] ^ bVar653;
          auVar522[1] = auVar520[1] ^ bVar295;
          auVar522[2] = auVar520[2] ^ bVar326;
          auVar522[3] = auVar520[3] ^ bVar347;
          auVar522[4] = auVar520[4] ^ bVar170;
          auVar522[5] = auVar520[5] ^ bVar172;
          auVar522[6] = auVar520[6] ^ bVar174;
          auVar522[7] = auVar520[7] ^ bVar175;
          auVar522[8] = auVar520[8] ^ bVar600;
          auVar522[9] = auVar520[9] ^ bVar604;
          auVar522[10] = auVar520[10] ^ bVar608;
          auVar522[0xb] = auVar520[0xb] ^ bVar612;
          auVar522[0xc] = auVar520[0xc] ^ bVar616;
          auVar522[0xd] = auVar520[0xd] ^ bVar620;
          auVar522[0xe] = auVar520[0xe] ^ bVar623;
          auVar522[0xf] = auVar520[0xf] ^ bVar626;
          auVar441[0] = auVar496[0] ^ bVar586;
          auVar441[1] = auVar496[1] ^ bVar168;
          auVar441[2] = auVar496[2] ^ bVar169;
          auVar441[3] = auVar496[3] ^ bVar171;
          auVar441[4] = auVar496[4] ^ bVar588;
          auVar441[5] = auVar496[5] ^ bVar630;
          auVar441[6] = auVar496[6] ^ bVar632;
          auVar441[7] = auVar496[7] ^ bVar634;
          auVar441[8] = auVar496[8] ^ bVar636;
          auVar441[9] = auVar496[9] ^ bVar638;
          auVar441[10] = auVar496[10] ^ bVar640;
          auVar441[0xb] = auVar496[0xb] ^ bVar599;
          auVar441[0xc] = auVar496[0xc] ^ bVar603;
          auVar441[0xd] = auVar496[0xd] ^ bVar607;
          auVar441[0xe] = auVar496[0xe] ^ bVar611;
          auVar441[0xf] = auVar496[0xf] ^ bVar615;
          auVar473[0] = auVar518[0] ^ bVar173;
          auVar473[1] = auVar518[1] ^ bVar176;
          auVar473[2] = auVar518[2] ^ bVar177;
          auVar473[3] = auVar518[3] ^ bVar178;
          auVar473[4] = auVar518[4] ^ bVar619;
          auVar473[5] = auVar518[5] ^ bVar622;
          auVar473[6] = auVar518[6] ^ bVar625;
          auVar473[7] = auVar518[7] ^ bVar598;
          auVar473[8] = auVar518[8] ^ bVar602;
          auVar473[9] = auVar518[9] ^ bVar606;
          auVar473[10] = auVar518[10] ^ bVar610;
          auVar473[0xb] = auVar518[0xb] ^ bVar614;
          auVar473[0xc] = auVar518[0xc] ^ bVar618;
          auVar473[0xd] = auVar518[0xd] ^ bVar597;
          auVar473[0xe] = auVar518[0xe] ^ bVar601;
          auVar473[0xf] = auVar518[0xf] ^ bVar605;
          auVar499[0] = auVar528[0] ^ bVar179;
          auVar499[1] = auVar528[1] ^ bVar180;
          auVar499[2] = auVar528[2] ^ bVar181;
          auVar499[3] = auVar528[3] ^ bVar182;
          auVar499[4] = auVar528[4] ^ bVar609;
          auVar499[5] = auVar528[5] ^ bVar613;
          auVar499[6] = auVar528[6] ^ bVar617;
          auVar499[7] = auVar528[7] ^ bVar621;
          auVar499[8] = auVar528[8] ^ bVar624;
          auVar499[9] = auVar528[9] ^ bVar627;
          auVar499[10] = auVar528[10] ^ bVar628;
          auVar499[0xb] = auVar528[0xb] ^ bVar629;
          auVar499[0xc] = auVar528[0xc] ^ bVar631;
          auVar499[0xd] = auVar528[0xd] ^ bVar633;
          auVar499[0xe] = auVar528[0xe] ^ bVar635;
          auVar499[0xf] = auVar528[0xf] ^ bVar637;
          auVar532[0] = auVar530[0] ^ (byte)iVar186;
          auVar532[1] = auVar530[1] ^ (byte)((uint)iVar186 >> 8);
          auVar532[2] = auVar530[2] ^ (byte)((uint)iVar186 >> 0x10);
          auVar532[3] = auVar530[3] ^ (byte)((uint)iVar186 >> 0x18);
          auVar532[4] = auVar530[4] ^ (byte)iVar188;
          auVar532[5] = auVar530[5] ^ (byte)((uint)iVar188 >> 8);
          auVar532[6] = auVar530[6] ^ (byte)((uint)iVar188 >> 0x10);
          auVar532[7] = auVar530[7] ^ (byte)((uint)iVar188 >> 0x18);
          auVar532[8] = auVar530[8] ^ (byte)iVar189;
          auVar532[9] = auVar530[9] ^ (byte)((uint)iVar189 >> 8);
          auVar532[10] = auVar530[10] ^ (byte)((uint)iVar189 >> 0x10);
          auVar532[0xb] = auVar530[0xb] ^ (byte)((uint)iVar189 >> 0x18);
          auVar532[0xc] = auVar530[0xc] ^ (byte)iVar191;
          auVar532[0xd] = auVar530[0xd] ^ (byte)((uint)iVar191 >> 8);
          auVar532[0xe] = auVar530[0xe] ^ (byte)((uint)iVar191 >> 0x10);
          auVar532[0xf] = auVar530[0xf] ^ (byte)((uint)iVar191 >> 0x18);
          auVar112[1] = extraout_var_07;
          auVar112[0] = extraout_b26;
          auVar112[2] = extraout_var_08;
          auVar112[3] = extraout_var_09;
          auVar112[4] = extraout_var_10;
          auVar112[5] = extraout_var_11;
          auVar112[6] = extraout_var_12;
          auVar112[7] = extraout_var_13;
          auVar112[8] = uVar666;
          auVar112[9] = uVar667;
          auVar112[10] = uVar668;
          auVar112[0xb] = uVar669;
          auVar112[0xc] = uVar670;
          auVar112[0xd] = uVar671;
          auVar112[0xe] = uVar672;
          auVar112[0xf] = uVar673;
          auVar523 = a64_TBL(ZEXT816(0),auVar522,auVar112);
          auVar113[1] = extraout_var_07;
          auVar113[0] = extraout_b26;
          auVar113[2] = extraout_var_08;
          auVar113[3] = extraout_var_09;
          auVar113[4] = extraout_var_10;
          auVar113[5] = extraout_var_11;
          auVar113[6] = extraout_var_12;
          auVar113[7] = extraout_var_13;
          auVar113[8] = uVar666;
          auVar113[9] = uVar667;
          auVar113[10] = uVar668;
          auVar113[0xb] = uVar669;
          auVar113[0xc] = uVar670;
          auVar113[0xd] = uVar671;
          auVar113[0xe] = uVar672;
          auVar113[0xf] = uVar673;
          auVar442 = a64_TBL(ZEXT816(0),auVar441,auVar113);
          auVar114[1] = extraout_var_07;
          auVar114[0] = extraout_b26;
          auVar114[2] = extraout_var_08;
          auVar114[3] = extraout_var_09;
          auVar114[4] = extraout_var_10;
          auVar114[5] = extraout_var_11;
          auVar114[6] = extraout_var_12;
          auVar114[7] = extraout_var_13;
          auVar114[8] = uVar666;
          auVar114[9] = uVar667;
          auVar114[10] = uVar668;
          auVar114[0xb] = uVar669;
          auVar114[0xc] = uVar670;
          auVar114[0xd] = uVar671;
          auVar114[0xe] = uVar672;
          auVar114[0xf] = uVar673;
          auVar474 = a64_TBL(ZEXT816(0),auVar473,auVar114);
          auVar115[1] = extraout_var_07;
          auVar115[0] = extraout_b26;
          auVar115[2] = extraout_var_08;
          auVar115[3] = extraout_var_09;
          auVar115[4] = extraout_var_10;
          auVar115[5] = extraout_var_11;
          auVar115[6] = extraout_var_12;
          auVar115[7] = extraout_var_13;
          auVar115[8] = uVar666;
          auVar115[9] = uVar667;
          auVar115[10] = uVar668;
          auVar115[0xb] = uVar669;
          auVar115[0xc] = uVar670;
          auVar115[0xd] = uVar671;
          auVar115[0xe] = uVar672;
          auVar115[0xf] = uVar673;
          auVar500 = a64_TBL(ZEXT816(0),auVar499,auVar115);
          auVar116[1] = extraout_var_07;
          auVar116[0] = extraout_b26;
          auVar116[2] = extraout_var_08;
          auVar116[3] = extraout_var_09;
          auVar116[4] = extraout_var_10;
          auVar116[5] = extraout_var_11;
          auVar116[6] = extraout_var_12;
          auVar116[7] = extraout_var_13;
          auVar116[8] = uVar666;
          auVar116[9] = uVar667;
          auVar116[10] = uVar668;
          auVar116[0xb] = uVar669;
          auVar116[0xc] = uVar670;
          auVar116[0xd] = uVar671;
          auVar116[0xe] = uVar672;
          auVar116[0xf] = uVar673;
          auVar438 = a64_TBL(ZEXT816(0),auVar532,auVar116);
          iVar360 = iVar360 + auVar523._0_4_;
          iVar409 = iVar409 + auVar523._4_4_;
          iVar413 = iVar413 + auVar523._8_4_;
          iVar416 = iVar416 + auVar523._12_4_;
          iVar250 = iVar250 + auVar442._0_4_;
          bVar585 = (byte)iVar250;
          bVar183 = (byte)((uint)iVar250 >> 8);
          bVar184 = (byte)((uint)iVar250 >> 0x10);
          bVar185 = (byte)((uint)iVar250 >> 0x18);
          iVar252 = iVar252 + auVar442._4_4_;
          bVar639 = (byte)iVar252;
          bVar641 = (byte)((uint)iVar252 >> 8);
          bVar642 = (byte)((uint)iVar252 >> 0x10);
          bVar643 = (byte)((uint)iVar252 >> 0x18);
          iVar297 = iVar297 + auVar442._8_4_;
          bVar644 = (byte)iVar297;
          bVar645 = (byte)((uint)iVar297 >> 8);
          bVar646 = (byte)((uint)iVar297 >> 0x10);
          bVar647 = (byte)((uint)iVar297 >> 0x18);
          iVar105 = iVar105 + auVar442._12_4_;
          bVar648 = (byte)iVar105;
          bVar649 = (byte)((uint)iVar105 >> 8);
          bVar650 = (byte)((uint)iVar105 >> 0x10);
          bVar651 = (byte)((uint)iVar105 >> 0x18);
          iVar361 = iVar361 + auVar474._0_4_;
          iVar383 = iVar383 + auVar474._4_4_;
          iVar381 = iVar381 + auVar474._8_4_;
          iVar378 = iVar378 + auVar474._12_4_;
          iVar379 = auVar500._0_4_;
          iVar386 = iVar386 + iVar379;
          iVar397 = iVar397 + auVar500._4_4_;
          iVar331 = auVar500._8_4_;
          iVar399 = iVar399 + iVar331;
          iVar380 = iVar380 + auVar500._12_4_;
          auVar424._0_4_ = iVar421 + auVar438._0_4_;
          auVar424._4_4_ = iVar427 + auVar438._4_4_;
          auVar424._8_4_ = iVar429 + auVar438._8_4_;
          auVar424._12_4_ = iVar430 + auVar438._12_4_;
          bVar587 = auVar470[3] ^ (byte)((uint)iVar360 >> 0x18);
          bVar652 = (byte)((uint)iVar409 >> 8);
          bVar411 = (byte)((uint)iVar409 >> 0x10);
          bVar412 = (byte)((uint)iVar409 >> 0x18);
          auVar539._0_8_ =
               CONCAT17(auVar470[7] ^ bVar412,
                        CONCAT16(auVar470[6] ^ bVar411,
                                 CONCAT15(auVar470[5] ^ bVar652,
                                          CONCAT14(auVar470[4] ^ (byte)iVar409,
                                                   CONCAT13(bVar587,CONCAT12(auVar470[2] ^
                                                                             (byte)((uint)iVar360 >>
                                                                                   0x10),
                                                                             CONCAT11(auVar470[1] ^
                                                                                      (byte)((uint)
                                                  iVar360 >> 8),auVar470[0] ^ (byte)iVar360)))))));
          auVar539[8] = auVar470[8] ^ (byte)iVar413;
          auVar539[9] = auVar470[9] ^ (byte)((uint)iVar413 >> 8);
          auVar539[10] = auVar470[10] ^ (byte)((uint)iVar413 >> 0x10);
          auVar539[0xb] = auVar470[0xb] ^ (byte)((uint)iVar413 >> 0x18);
          auVar560[0xc] = auVar470[0xc] ^ (byte)iVar416;
          auVar560._0_12_ = auVar539;
          bVar418 = (byte)((uint)iVar416 >> 8);
          auVar560[0xd] = auVar470[0xd] ^ bVar418;
          bVar419 = (byte)((uint)iVar416 >> 0x10);
          auVar560[0xe] = auVar470[0xe] ^ bVar419;
          bVar420 = (byte)((uint)iVar416 >> 0x18);
          auVar560[0xf] = auVar470[0xf] ^ bVar420;
          bVar296 = auVar364[3] ^ bVar185;
          auVar256._0_8_ =
               CONCAT17(auVar364[7] ^ bVar643,
                        CONCAT16(auVar364[6] ^ bVar642,
                                 CONCAT15(auVar364[5] ^ bVar641,
                                          CONCAT14(auVar364[4] ^ bVar639,
                                                   CONCAT13(bVar296,CONCAT12(auVar364[2] ^ bVar184,
                                                                             CONCAT11(auVar364[1] ^
                                                                                      bVar183,
                                                  auVar364[0] ^ bVar585)))))));
          auVar256[8] = auVar364[8] ^ bVar644;
          auVar256[9] = auVar364[9] ^ bVar645;
          auVar256[10] = auVar364[10] ^ bVar646;
          auVar256[0xb] = auVar364[0xb] ^ bVar647;
          auVar273[0xc] = auVar364[0xc] ^ bVar648;
          auVar273._0_12_ = auVar256;
          auVar273[0xd] = auVar364[0xd] ^ bVar649;
          auVar273[0xe] = auVar364[0xe] ^ bVar650;
          auVar273[0xf] = auVar364[0xf] ^ bVar651;
          bVar327 = auVar433[3] ^ (byte)((uint)iVar361 >> 0x18);
          auVar302._0_8_ =
               CONCAT17(auVar433[7] ^ (byte)((uint)iVar383 >> 0x18),
                        CONCAT16(auVar433[6] ^ (byte)((uint)iVar383 >> 0x10),
                                 CONCAT15(auVar433[5] ^ (byte)((uint)iVar383 >> 8),
                                          CONCAT14(auVar433[4] ^ (byte)iVar383,
                                                   CONCAT13(bVar327,CONCAT12(auVar433[2] ^
                                                                             (byte)((uint)iVar361 >>
                                                                                   0x10),
                                                                             CONCAT11(auVar433[1] ^
                                                                                      (byte)((uint)
                                                  iVar361 >> 8),auVar433[0] ^ (byte)iVar361)))))));
          auVar302[8] = auVar433[8] ^ (byte)iVar381;
          auVar302[9] = auVar433[9] ^ (byte)((uint)iVar381 >> 8);
          auVar302[10] = auVar433[10] ^ (byte)((uint)iVar381 >> 0x10);
          auVar302[0xb] = auVar433[0xb] ^ (byte)((uint)iVar381 >> 0x18);
          auVar313[0xc] = auVar433[0xc] ^ (byte)iVar378;
          auVar313._0_12_ = auVar302;
          auVar313[0xd] = auVar433[0xd] ^ (byte)((uint)iVar378 >> 8);
          auVar313[0xe] = auVar433[0xe] ^ (byte)((uint)iVar378 >> 0x10);
          auVar313[0xf] = auVar433[0xf] ^ (byte)((uint)iVar378 >> 0x18);
          bVar348 = auVar338[3] ^ (byte)((uint)iVar386 >> 0x18);
          auVar335._0_8_ =
               CONCAT17(auVar338[7] ^ (byte)((uint)iVar397 >> 0x18),
                        CONCAT16(auVar338[6] ^ (byte)((uint)iVar397 >> 0x10),
                                 CONCAT15(auVar338[5] ^ (byte)((uint)iVar397 >> 8),
                                          CONCAT14(auVar338[4] ^ (byte)iVar397,
                                                   CONCAT13(bVar348,CONCAT12(auVar338[2] ^
                                                                             (byte)((uint)iVar386 >>
                                                                                   0x10),
                                                                             CONCAT11(auVar338[1] ^
                                                                                      (byte)((uint)
                                                  iVar386 >> 8),auVar338[0] ^ (byte)iVar386)))))));
          auVar335[8] = auVar338[8] ^ (byte)iVar399;
          auVar335[9] = auVar338[9] ^ (byte)((uint)iVar399 >> 8);
          auVar335[10] = auVar338[10] ^ (byte)((uint)iVar399 >> 0x10);
          auVar335[0xb] = auVar338[0xb] ^ (byte)((uint)iVar399 >> 0x18);
          auVar343[0xc] = auVar338[0xc] ^ (byte)iVar380;
          auVar343._0_12_ = auVar335;
          auVar343[0xd] = auVar338[0xd] ^ (byte)((uint)iVar380 >> 8);
          auVar343[0xe] = auVar338[0xe] ^ (byte)((uint)iVar380 >> 0x10);
          auVar343[0xf] = auVar338[0xf] ^ (byte)((uint)iVar380 >> 0x18);
          bVar246 = auVar551[3] ^ (byte)((uint)auVar424._0_4_ >> 0x18);
          auVar199._0_8_ =
               CONCAT17(auVar551[7] ^ (byte)((uint)auVar424._4_4_ >> 0x18),
                        CONCAT16(auVar551[6] ^ (byte)((uint)auVar424._4_4_ >> 0x10),
                                 CONCAT15(auVar551[5] ^ (byte)((uint)auVar424._4_4_ >> 8),
                                          CONCAT14(auVar551[4] ^ (byte)auVar424._4_4_,
                                                   CONCAT13(bVar246,CONCAT12(auVar551[2] ^
                                                                             (byte)((uint)auVar424.
                                                  _0_4_ >> 0x10),
                                                  CONCAT11(auVar551[1] ^
                                                           (byte)((uint)auVar424._0_4_ >> 8),
                                                           auVar551[0] ^ (byte)auVar424._0_4_)))))))
          ;
          auVar199[8] = auVar551[8] ^ (byte)auVar424._8_4_;
          auVar199[9] = auVar551[9] ^ (byte)((uint)auVar424._8_4_ >> 8);
          auVar199[10] = auVar551[10] ^ (byte)((uint)auVar424._8_4_ >> 0x10);
          auVar199[0xb] = auVar551[0xb] ^ (byte)((uint)auVar424._8_4_ >> 0x18);
          auVar223[0xc] = auVar551[0xc] ^ (byte)auVar424._12_4_;
          auVar223._0_12_ = auVar199;
          auVar223[0xd] = auVar551[0xd] ^ (byte)((uint)auVar424._12_4_ >> 8);
          auVar223[0xe] = auVar551[0xe] ^ (byte)((uint)auVar424._12_4_ >> 0x10);
          auVar223[0xf] = auVar551[0xf] ^ (byte)((uint)auVar424._12_4_ >> 0x18);
          auVar356._1_3_ = 0;
          auVar356[0] = bVar246 >> 1;
          auVar356._4_4_ = (uint)((ulong)auVar199._0_8_ >> 0x39);
          auVar356._8_4_ = auVar199._8_4_ >> 0x19;
          auVar356._12_4_ = auVar223._12_4_ >> 0x19;
          auVar551 = NEON_sli(auVar356,auVar223,7,4);
          auVar224._1_3_ = 0;
          auVar224[0] = bVar348 >> 1;
          auVar224._4_4_ = (uint)((ulong)auVar335._0_8_ >> 0x39);
          auVar224._8_4_ = auVar335._8_4_ >> 0x19;
          auVar224._12_4_ = auVar343._12_4_ >> 0x19;
          auVar225 = NEON_sli(auVar224,auVar343,7,4);
          auVar344._1_3_ = 0;
          auVar344[0] = bVar327 >> 1;
          auVar344._4_4_ = (uint)((ulong)auVar302._0_8_ >> 0x39);
          auVar344._8_4_ = auVar302._8_4_ >> 0x19;
          auVar344._12_4_ = auVar313._12_4_ >> 0x19;
          auVar345 = NEON_sli(auVar344,auVar313,7,4);
          auVar314._1_3_ = 0;
          auVar314[0] = bVar296 >> 1;
          auVar314._4_4_ = (uint)((ulong)auVar256._0_8_ >> 0x39);
          auVar314._8_4_ = auVar256._8_4_ >> 0x19;
          auVar314._12_4_ = auVar273._12_4_ >> 0x19;
          auVar315 = NEON_sli(auVar314,auVar273,7,4);
          auVar274._1_3_ = 0;
          auVar274[0] = bVar587 >> 1;
          auVar274._4_4_ = (uint)((ulong)auVar539._0_8_ >> 0x39);
          auVar274._8_4_ = auVar539._8_4_ >> 0x19;
          auVar274._12_4_ = auVar560._12_4_ >> 0x19;
          auVar275 = NEON_sli(auVar274,auVar560,7,4);
          auVar357 = NEON_ext(auVar551,auVar551,0xc,1);
          auVar425 = NEON_ext(auVar424,auVar424,8,1);
          auVar533 = NEON_ext(auVar438,auVar438,4,1);
          lVar150 = lVar147 + -1;
          if (lVar150 != 0 && 0 < lVar147) break;
          bVar137 = lVar148 < 1;
          pauVar145 = pauVar146;
          lVar148 = lVar148 + -1;
          lVar147 = lVar150;
          if (bVar137) {
            auVar561._0_14_ = ZEXT214(0);
            auVar561._14_2_ = 0;
            auVar591[8] = 0xff;
            auVar591._0_8_ = 0xffffffffffffffff;
            auVar591[9] = 0xff;
            auVar591[10] = 0xff;
            auVar591[0xb] = 0xff;
            auVar594[0xc] = 0xff;
            auVar594._0_12_ = auVar591;
            auVar594[0xd] = 0xff;
            auVar594[0xe] = 0xff;
            auVar594[0xf] = 0xff;
            auVar595._0_4_ = iVar662 + 1;
            auVar595._4_4_ = iVar663 + 1;
            auVar595._8_4_ = iVar664 - auVar591._8_4_;
            auVar595._12_4_ = iVar665 - auVar594._12_4_;
            auVar551 = NEON_ext(auVar595,auVar561,0xc,1);
            iVar431 = auVar442._0_4_ + iVar662;
            iVar463 = auVar442._4_4_ + iVar663;
            iVar465 = auVar442._8_4_ + iVar664;
            iVar467 = auVar442._12_4_ + iVar665;
            iVar662 = iVar662 + 5;
            iVar663 = iVar663 + 5;
            iVar664 = iVar664 + 5;
            iVar665 = iVar665 + 5;
            uVar131 = CONCAT14(bVar612,CONCAT13(bVar608,CONCAT12(bVar604,CONCAT11(bVar600,bVar175)))
                              );
            uVar132 = CONCAT14(auVar315[7],
                               CONCAT13(auVar315[6],
                                        CONCAT12(auVar315[5],CONCAT11(auVar315[4],auVar345[3]))));
            uVar133 = CONCAT14(auVar315[0xf],
                               CONCAT13(auVar315[0xe],
                                        CONCAT12(auVar315[0xd],CONCAT11(auVar315[0xc],auVar345[0xb])
                                                )));
            uVar134 = CONCAT14(bVar412,CONCAT13(bVar411,CONCAT12(bVar652,CONCAT11((byte)iVar409,
                                                                                  bVar185))));
            uVar135 = CONCAT14(auVar500[7],
                               CONCAT13(auVar500[6],
                                        CONCAT12(auVar500[5],CONCAT11(auVar500[4],auVar523[3]))));
            uVar136 = CONCAT14(auVar500[0xf],
                               CONCAT13(auVar500[0xe],
                                        CONCAT12(auVar500[0xd],CONCAT11(auVar500[0xc],auVar523[0xb])
                                                )));
            iVar409 = iVar362 + CONCAT13(extraout_var_01,
                                         CONCAT12(extraout_var_00,
                                                  CONCAT11(extraout_var,extraout_b24)));
            iVar385 = iVar387 + CONCAT13(extraout_var_05,
                                         CONCAT12(extraout_var_04,
                                                  CONCAT11(extraout_var_03,extraout_var_02)));
            iVar398 = iVar410 + CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
            iVar401 = CONCAT13(bVar182,(int3)(CONCAT16(bVar181,CONCAT15(bVar180,CONCAT14(bVar179,
                                                  iVar410))) >> 0x20)) +
                      CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
            iVar193 = auVar225._0_4_ +
                      CONCAT13(extraout_var_16,
                               CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28)));
            iVar247 = auVar275._0_4_ +
                      CONCAT13(extraout_var_20,
                               CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
            iVar248 = auVar315._0_4_ + CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)))
            ;
            iVar250 = (int)(CONCAT17(auVar345[3],
                                     CONCAT16(auVar345[2],
                                              CONCAT15(auVar345[1],
                                                       CONCAT14(auVar345[0],auVar315._0_4_)))) >>
                           0x20) + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
            iVar361 = iVar361 + CONCAT13(extraout_var_23,
                                         CONCAT12(extraout_var_22,
                                                  CONCAT11(extraout_var_21,extraout_b29)));
            iVar386 = iVar386 + CONCAT13(extraout_var_27,
                                         CONCAT12(extraout_var_26,
                                                  CONCAT11(extraout_var_25,extraout_var_24)));
            iVar382 = iVar360 + CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
            iVar384 = (int)(CONCAT17(bVar185,CONCAT16(bVar184,CONCAT15(bVar183,CONCAT14(bVar585,
                                                  iVar360)))) >> 0x20) +
                      CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
            iVar431 = iVar431 + CONCAT13(extraout_var_30,
                                         CONCAT12(extraout_var_29,
                                                  CONCAT11(extraout_var_28,extraout_b30)));
            iVar464 = auVar474._0_4_ +
                      CONCAT13(extraout_var_34,
                               CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31)));
            iVar466 = iVar379 + CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
            iVar468 = (int)(CONCAT17(auVar523[3],
                                     CONCAT16(auVar523[2],
                                              CONCAT15(auVar523[1],CONCAT14(auVar523[0],iVar379))))
                           >> 0x20) + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
            iVar360 = CONCAT13(bVar175,(int3)(CONCAT16(bVar174,CONCAT15(bVar172,CONCAT14(bVar170,
                                                  iVar362))) >> 0x20)) +
                      CONCAT13(extraout_var_01,
                               CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b24)));
            iVar362 = CONCAT13(bVar634,(int3)(CONCAT16(bVar632,CONCAT15(bVar630,CONCAT14(bVar588,
                                                  iVar387))) >> 0x20)) +
                      CONCAT13(extraout_var_05,
                               CONCAT12(extraout_var_04,CONCAT11(extraout_var_03,extraout_var_02)));
            iVar379 = CONCAT13(bVar598,CONCAT12(bVar625,(short)(CONCAT12(bVar622,CONCAT11(bVar619,
                                                  bVar182)) >> 8))) +
                      CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
            iVar403 = iVar403 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
            iVar252 = auVar225._4_4_ +
                      CONCAT13(extraout_var_16,
                               CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28)));
            iVar297 = auVar275._4_4_ +
                      CONCAT13(extraout_var_20,
                               CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
            iVar421 = (int)((uint5)uVar132 >> 8) +
                      CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)));
            iVar427 = (int)(CONCAT18(auVar345[7],
                                     CONCAT17(auVar345[6],
                                              CONCAT16(auVar345[5],CONCAT15(auVar345[4],uVar132))))
                           >> 0x28) + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
            iVar383 = iVar383 + CONCAT13(extraout_var_23,
                                         CONCAT12(extraout_var_22,
                                                  CONCAT11(extraout_var_21,extraout_b29)));
            iVar397 = iVar397 + CONCAT13(extraout_var_27,
                                         CONCAT12(extraout_var_26,
                                                  CONCAT11(extraout_var_25,extraout_var_24)));
            iVar400 = (int)((uint5)uVar134 >> 8) +
                      CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
            iVar402 = (int)(CONCAT18(bVar643,CONCAT17(bVar642,CONCAT16(bVar641,CONCAT15(bVar639,
                                                  uVar134)))) >> 0x28) +
                      CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
            iVar463 = iVar463 + CONCAT13(extraout_var_30,
                                         CONCAT12(extraout_var_29,
                                                  CONCAT11(extraout_var_28,extraout_b30)));
            iVar491 = auVar474._4_4_ +
                      CONCAT13(extraout_var_34,
                               CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31)));
            iVar492 = (int)((uint5)uVar135 >> 8) +
                      CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
            iVar494 = (int)(CONCAT18(auVar523[7],
                                     CONCAT17(auVar523[6],
                                              CONCAT16(auVar523[5],CONCAT15(auVar523[4],uVar135))))
                           >> 0x28) + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
            iVar387 = (int)((uint5)uVar131 >> 8) +
                      CONCAT13(extraout_var_01,
                               CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b24)));
            iVar410 = CONCAT13(bVar599,(int3)(CONCAT13(bVar640,CONCAT12(bVar638,CONCAT11(bVar636,
                                                  bVar634))) >> 8)) +
                      CONCAT13(extraout_var_05,
                               CONCAT12(extraout_var_04,CONCAT11(extraout_var_03,extraout_var_02)));
            iVar415 = CONCAT13(bVar614,(int3)(CONCAT13(bVar610,CONCAT12(bVar606,CONCAT11(bVar602,
                                                  bVar598))) >> 8)) +
                      CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
            iVar493 = iVar493 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
            iVar429 = auVar225._8_4_ +
                      CONCAT13(extraout_var_16,
                               CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28)));
            iVar430 = auVar275._8_4_ +
                      CONCAT13(extraout_var_20,
                               CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
            iVar328 = auVar315._8_4_ + CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)))
            ;
            iVar329 = (int)(CONCAT17(auVar345[0xb],
                                     CONCAT16(auVar345[10],
                                              CONCAT15(auVar345[9],
                                                       CONCAT14(auVar345[8],auVar315._8_4_)))) >>
                           0x20) + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
            iVar381 = iVar381 + CONCAT13(extraout_var_23,
                                         CONCAT12(extraout_var_22,
                                                  CONCAT11(extraout_var_21,extraout_b29)));
            iVar399 = iVar399 + CONCAT13(extraout_var_27,
                                         CONCAT12(extraout_var_26,
                                                  CONCAT11(extraout_var_25,extraout_var_24)));
            iVar414 = iVar413 + CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
            iVar417 = (int)(CONCAT17(bVar647,CONCAT16(bVar646,CONCAT15(bVar645,CONCAT14(bVar644,
                                                  iVar413)))) >> 0x20) +
                      CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
            iVar465 = iVar465 + CONCAT13(extraout_var_30,
                                         CONCAT12(extraout_var_29,
                                                  CONCAT11(extraout_var_28,extraout_b30)));
            iVar511 = auVar474._8_4_ +
                      CONCAT13(extraout_var_34,
                               CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31)));
            iVar513 = iVar331 + CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
            iVar515 = (int)(CONCAT17(auVar523[0xb],
                                     CONCAT16(auVar523[10],
                                              CONCAT15(auVar523[9],CONCAT14(auVar523[8],iVar331))))
                           >> 0x20) + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
            iVar413 = CONCAT13(bVar626,CONCAT12(bVar623,(short)(CONCAT16(bVar620,CONCAT15(bVar616,
                                                  uVar131)) >> 0x28))) +
                      CONCAT13(extraout_var_01,
                               CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b24)));
            bVar653 = (byte)iVar413;
            bVar295 = (byte)((uint)iVar413 >> 8);
            bVar326 = (byte)((uint)iVar413 >> 0x10);
            bVar347 = (byte)((uint)iVar413 >> 0x18);
            iVar349 = iVar349 + CONCAT13(extraout_var_05,
                                         CONCAT12(extraout_var_04,
                                                  CONCAT11(extraout_var_03,extraout_var_02)));
            bVar586 = (byte)iVar349;
            bVar168 = (byte)((uint)iVar349 >> 8);
            bVar169 = (byte)((uint)iVar349 >> 0x10);
            bVar171 = (byte)((uint)iVar349 >> 0x18);
            iVar413 = CONCAT13(bVar605,CONCAT12(bVar601,(short)(CONCAT12(bVar597,CONCAT11(bVar618,
                                                  bVar629)) >> 8))) +
                      CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
            bVar173 = (byte)iVar413;
            bVar176 = (byte)((uint)iVar413 >> 8);
            bVar177 = (byte)((uint)iVar413 >> 0x10);
            bVar178 = (byte)((uint)iVar413 >> 0x18);
            iVar359 = iVar359 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
            bVar179 = (byte)iVar359;
            bVar180 = (byte)((uint)iVar359 >> 8);
            bVar181 = (byte)((uint)iVar359 >> 0x10);
            bVar182 = (byte)((uint)iVar359 >> 0x18);
            iVar331 = auVar225._12_4_ +
                      CONCAT13(extraout_var_16,
                               CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28)));
            iVar349 = auVar275._12_4_ +
                      CONCAT13(extraout_var_20,
                               CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
            auVar346._0_8_ = CONCAT44(iVar349,iVar331);
            auVar346._8_4_ =
                 (int)((uint5)uVar133 >> 8) +
                 CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)));
            auVar346._12_4_ =
                 (int)(CONCAT18(auVar345[0xf],
                                CONCAT17(auVar345[0xe],
                                         CONCAT16(auVar345[0xd],CONCAT15(auVar345[0xc],uVar133))))
                      >> 0x28) + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
            iVar378 = iVar378 + CONCAT13(extraout_var_23,
                                         CONCAT12(extraout_var_22,
                                                  CONCAT11(extraout_var_21,extraout_b29)));
            iVar380 = iVar380 + CONCAT13(extraout_var_27,
                                         CONCAT12(extraout_var_26,
                                                  CONCAT11(extraout_var_25,extraout_var_24)));
            bVar598 = (byte)((uint)iVar380 >> 8);
            bVar602 = (byte)((uint)iVar380 >> 0x10);
            bVar606 = (byte)((uint)iVar380 >> 0x18);
            iVar413 = CONCAT13(bVar420,CONCAT12(bVar419,(short)(CONCAT12(bVar418,CONCAT11((byte)
                                                  iVar416,bVar647)) >> 8))) +
                      CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
            iVar105 = iVar105 + CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
            bVar610 = (byte)((uint)iVar105 >> 8);
            bVar614 = (byte)((uint)iVar105 >> 0x10);
            bVar618 = (byte)((uint)iVar105 >> 0x18);
            iVar467 = iVar467 + CONCAT13(extraout_var_30,
                                         CONCAT12(extraout_var_29,
                                                  CONCAT11(extraout_var_28,extraout_b30)));
            iVar525 = auVar474._12_4_ +
                      CONCAT13(extraout_var_34,
                               CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31)));
            auVar524._0_8_ = CONCAT44(iVar525,iVar467);
            auVar524._8_4_ =
                 (int)((uint5)uVar136 >> 8) +
                 CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
            auVar524._12_4_ =
                 (int)(CONCAT18(auVar523[0xf],
                                CONCAT17(auVar523[0xe],
                                         CONCAT16(auVar523[0xd],CONCAT15(auVar523[0xc],uVar136))))
                      >> 0x28) + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
            iVar186 = iVar186 + CONCAT13(extraout_var_01,
                                         CONCAT12(extraout_var_00,
                                                  CONCAT11(extraout_var,extraout_b24)));
            iVar188 = iVar188 + CONCAT13(extraout_var_05,
                                         CONCAT12(extraout_var_04,
                                                  CONCAT11(extraout_var_03,extraout_var_02)));
            iVar189 = iVar189 + CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
            iVar191 = iVar191 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
            iVar416 = auVar357._0_4_ +
                      CONCAT13(extraout_var_16,
                               CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28)));
            iVar359 = auVar357._4_4_ +
                      CONCAT13(extraout_var_20,
                               CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
            auVar358._0_8_ = CONCAT44(iVar359,iVar416);
            auVar358._8_4_ =
                 auVar357._8_4_ + CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)));
            auVar358._12_4_ =
                 auVar357._12_4_ + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
            iVar422 = auVar425._0_4_ +
                      CONCAT13(extraout_var_23,
                               CONCAT12(extraout_var_22,CONCAT11(extraout_var_21,extraout_b29)));
            iVar428 = auVar425._4_4_ +
                      CONCAT13(extraout_var_27,
                               CONCAT12(extraout_var_26,CONCAT11(extraout_var_25,extraout_var_24)));
            auVar426._0_8_ = CONCAT44(iVar428,iVar422);
            auVar426._8_4_ =
                 auVar425._8_4_ + CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
            auVar426._12_4_ =
                 auVar425._12_4_ + CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
            iVar526 = auVar533._0_4_ + auVar551._0_4_ +
                      CONCAT13(extraout_var_30,
                               CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30)));
            iVar535 = auVar533._4_4_ + auVar551._4_4_ +
                      CONCAT13(extraout_var_34,
                               CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31)));
            auVar534._0_8_ = CONCAT44(iVar535,iVar526);
            auVar534._8_4_ =
                 auVar533._8_4_ + auVar551._8_4_ +
                 CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
            auVar534._12_4_ =
                 auVar533._12_4_ + auVar551._12_4_ +
                 CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
            bVar585 = (*param_2)[1];
            bVar183 = (*param_2)[2];
            bVar184 = (*param_2)[3];
            bVar185 = (*param_2)[4];
            bVar170 = (*param_2)[5];
            bVar172 = (*param_2)[6];
            bVar174 = (*param_2)[7];
            bVar175 = (*param_2)[8];
            bVar600 = (*param_2)[9];
            bVar604 = (*param_2)[10];
            bVar608 = (*param_2)[0xb];
            bVar612 = (*param_2)[0xc];
            bVar616 = (*param_2)[0xd];
            bVar620 = (*param_2)[0xe];
            bVar623 = (*param_2)[0xf];
            bVar626 = param_2[1][0];
            bVar588 = param_2[1][1];
            bVar630 = param_2[1][2];
            bVar632 = param_2[1][3];
            bVar634 = param_2[1][4];
            bVar636 = param_2[1][5];
            bVar638 = param_2[1][6];
            bVar640 = param_2[1][7];
            bVar599 = param_2[1][8];
            bVar603 = param_2[1][9];
            bVar607 = param_2[1][10];
            bVar611 = param_2[1][0xb];
            bVar615 = param_2[1][0xc];
            bVar619 = param_2[1][0xd];
            bVar622 = param_2[1][0xe];
            bVar625 = param_2[1][0xf];
            bVar597 = param_2[2][0];
            bVar601 = param_2[2][1];
            bVar605 = param_2[2][2];
            bVar609 = param_2[2][3];
            bVar613 = param_2[2][4];
            bVar617 = param_2[2][5];
            bVar621 = param_2[2][6];
            bVar624 = param_2[2][7];
            bVar627 = param_2[2][8];
            bVar628 = param_2[2][9];
            bVar629 = param_2[2][10];
            bVar631 = param_2[2][0xb];
            bVar633 = param_2[2][0xc];
            bVar635 = param_2[2][0xd];
            bVar637 = param_2[2][0xe];
            bVar639 = param_2[2][0xf];
            bVar641 = param_2[3][0];
            bVar642 = param_2[3][1];
            bVar643 = param_2[3][2];
            bVar644 = param_2[3][3];
            bVar645 = param_2[3][4];
            bVar646 = param_2[3][5];
            bVar647 = param_2[3][6];
            bVar648 = param_2[3][7];
            bVar649 = param_2[3][8];
            bVar650 = param_2[3][9];
            bVar651 = param_2[3][10];
            bVar246 = param_2[3][0xb];
            bVar296 = param_2[3][0xc];
            bVar327 = param_2[3][0xd];
            bVar348 = param_2[3][0xe];
            bVar652 = param_2[3][0xf];
            *param_1 = (*param_2)[0] ^ (byte)iVar409;
            param_1[1] = bVar585 ^ (byte)((uint)iVar409 >> 8);
            param_1[2] = bVar183 ^ (byte)((uint)iVar409 >> 0x10);
            param_1[3] = bVar184 ^ (byte)((uint)iVar409 >> 0x18);
            param_1[4] = bVar185 ^ (byte)iVar385;
            param_1[5] = bVar170 ^ (byte)((uint)iVar385 >> 8);
            param_1[6] = bVar172 ^ (byte)((uint)iVar385 >> 0x10);
            param_1[7] = bVar174 ^ (byte)((uint)iVar385 >> 0x18);
            param_1[8] = bVar175 ^ (byte)iVar398;
            param_1[9] = bVar600 ^ (byte)((uint)iVar398 >> 8);
            param_1[10] = bVar604 ^ (byte)((uint)iVar398 >> 0x10);
            param_1[0xb] = bVar608 ^ (byte)((uint)iVar398 >> 0x18);
            param_1[0xc] = bVar612 ^ (byte)iVar401;
            param_1[0xd] = bVar616 ^ (byte)((uint)iVar401 >> 8);
            param_1[0xe] = bVar620 ^ (byte)((uint)iVar401 >> 0x10);
            param_1[0xf] = bVar623 ^ (byte)((uint)iVar401 >> 0x18);
            param_1[0x10] = bVar626 ^ (byte)iVar193;
            param_1[0x11] = bVar588 ^ (byte)((uint)iVar193 >> 8);
            param_1[0x12] = bVar630 ^ (byte)((uint)iVar193 >> 0x10);
            param_1[0x13] = bVar632 ^ (byte)((uint)iVar193 >> 0x18);
            param_1[0x14] = bVar634 ^ (byte)iVar247;
            param_1[0x15] = bVar636 ^ (byte)((uint)iVar247 >> 8);
            param_1[0x16] = bVar638 ^ (byte)((uint)iVar247 >> 0x10);
            param_1[0x17] = bVar640 ^ (byte)((uint)iVar247 >> 0x18);
            param_1[0x18] = bVar599 ^ (byte)iVar248;
            param_1[0x19] = bVar603 ^ (byte)((uint)iVar248 >> 8);
            param_1[0x1a] = bVar607 ^ (byte)((uint)iVar248 >> 0x10);
            param_1[0x1b] = bVar611 ^ (byte)((uint)iVar248 >> 0x18);
            param_1[0x1c] = bVar615 ^ (byte)iVar250;
            param_1[0x1d] = bVar619 ^ (byte)((uint)iVar250 >> 8);
            param_1[0x1e] = bVar622 ^ (byte)((uint)iVar250 >> 0x10);
            param_1[0x1f] = bVar625 ^ (byte)((uint)iVar250 >> 0x18);
            param_1[0x20] = bVar597 ^ (byte)iVar361;
            param_1[0x21] = bVar601 ^ (byte)((uint)iVar361 >> 8);
            param_1[0x22] = bVar605 ^ (byte)((uint)iVar361 >> 0x10);
            param_1[0x23] = bVar609 ^ (byte)((uint)iVar361 >> 0x18);
            param_1[0x24] = bVar613 ^ (byte)iVar386;
            param_1[0x25] = bVar617 ^ (byte)((uint)iVar386 >> 8);
            param_1[0x26] = bVar621 ^ (byte)((uint)iVar386 >> 0x10);
            param_1[0x27] = bVar624 ^ (byte)((uint)iVar386 >> 0x18);
            param_1[0x28] = bVar627 ^ (byte)iVar382;
            param_1[0x29] = bVar628 ^ (byte)((uint)iVar382 >> 8);
            param_1[0x2a] = bVar629 ^ (byte)((uint)iVar382 >> 0x10);
            param_1[0x2b] = bVar631 ^ (byte)((uint)iVar382 >> 0x18);
            param_1[0x2c] = bVar633 ^ (byte)iVar384;
            param_1[0x2d] = bVar635 ^ (byte)((uint)iVar384 >> 8);
            param_1[0x2e] = bVar637 ^ (byte)((uint)iVar384 >> 0x10);
            param_1[0x2f] = bVar639 ^ (byte)((uint)iVar384 >> 0x18);
            param_1[0x30] = bVar641 ^ (byte)iVar431;
            param_1[0x31] = bVar642 ^ (byte)((uint)iVar431 >> 8);
            param_1[0x32] = bVar643 ^ (byte)((uint)iVar431 >> 0x10);
            param_1[0x33] = bVar644 ^ (byte)((uint)iVar431 >> 0x18);
            param_1[0x34] = bVar645 ^ (byte)iVar464;
            param_1[0x35] = bVar646 ^ (byte)((uint)iVar464 >> 8);
            param_1[0x36] = bVar647 ^ (byte)((uint)iVar464 >> 0x10);
            param_1[0x37] = bVar648 ^ (byte)((uint)iVar464 >> 0x18);
            param_1[0x38] = bVar649 ^ (byte)iVar466;
            param_1[0x39] = bVar650 ^ (byte)((uint)iVar466 >> 8);
            param_1[0x3a] = bVar651 ^ (byte)((uint)iVar466 >> 0x10);
            param_1[0x3b] = bVar246 ^ (byte)((uint)iVar466 >> 0x18);
            param_1[0x3c] = bVar296 ^ (byte)iVar468;
            param_1[0x3d] = bVar327 ^ (byte)((uint)iVar468 >> 8);
            param_1[0x3e] = bVar348 ^ (byte)((uint)iVar468 >> 0x10);
            param_1[0x3f] = bVar652 ^ (byte)((uint)iVar468 >> 0x18);
            bVar585 = param_2[4][1];
            bVar183 = param_2[4][2];
            bVar184 = param_2[4][3];
            bVar185 = param_2[4][4];
            bVar170 = param_2[4][5];
            bVar172 = param_2[4][6];
            bVar174 = param_2[4][7];
            bVar175 = param_2[4][8];
            bVar600 = param_2[4][9];
            bVar604 = param_2[4][10];
            bVar608 = param_2[4][0xb];
            bVar612 = param_2[4][0xc];
            bVar616 = param_2[4][0xd];
            bVar620 = param_2[4][0xe];
            bVar623 = param_2[4][0xf];
            bVar626 = param_2[5][0];
            bVar588 = param_2[5][1];
            bVar630 = param_2[5][2];
            bVar632 = param_2[5][3];
            bVar634 = param_2[5][4];
            bVar636 = param_2[5][5];
            bVar638 = param_2[5][6];
            bVar640 = param_2[5][7];
            bVar599 = param_2[5][8];
            bVar603 = param_2[5][9];
            bVar607 = param_2[5][10];
            bVar611 = param_2[5][0xb];
            bVar615 = param_2[5][0xc];
            bVar619 = param_2[5][0xd];
            bVar622 = param_2[5][0xe];
            bVar625 = param_2[5][0xf];
            bVar597 = param_2[6][0];
            bVar601 = param_2[6][1];
            bVar605 = param_2[6][2];
            bVar609 = param_2[6][3];
            bVar613 = param_2[6][4];
            bVar617 = param_2[6][5];
            bVar621 = param_2[6][6];
            bVar624 = param_2[6][7];
            bVar627 = param_2[6][8];
            bVar628 = param_2[6][9];
            bVar629 = param_2[6][10];
            bVar631 = param_2[6][0xb];
            bVar633 = param_2[6][0xc];
            bVar635 = param_2[6][0xd];
            bVar637 = param_2[6][0xe];
            bVar639 = param_2[6][0xf];
            bVar641 = param_2[7][0];
            bVar642 = param_2[7][1];
            bVar643 = param_2[7][2];
            bVar644 = param_2[7][3];
            bVar645 = param_2[7][4];
            bVar646 = param_2[7][5];
            bVar647 = param_2[7][6];
            bVar648 = param_2[7][7];
            bVar649 = param_2[7][8];
            bVar650 = param_2[7][9];
            bVar651 = param_2[7][10];
            bVar246 = param_2[7][0xb];
            bVar296 = param_2[7][0xc];
            bVar327 = param_2[7][0xd];
            bVar348 = param_2[7][0xe];
            bVar652 = param_2[7][0xf];
            param_1[0x40] = param_2[4][0] ^ (byte)iVar360;
            param_1[0x41] = bVar585 ^ (byte)((uint)iVar360 >> 8);
            param_1[0x42] = bVar183 ^ (byte)((uint)iVar360 >> 0x10);
            param_1[0x43] = bVar184 ^ (byte)((uint)iVar360 >> 0x18);
            param_1[0x44] = bVar185 ^ (byte)iVar362;
            param_1[0x45] = bVar170 ^ (byte)((uint)iVar362 >> 8);
            param_1[0x46] = bVar172 ^ (byte)((uint)iVar362 >> 0x10);
            param_1[0x47] = bVar174 ^ (byte)((uint)iVar362 >> 0x18);
            param_1[0x48] = bVar175 ^ (byte)iVar379;
            param_1[0x49] = bVar600 ^ (byte)((uint)iVar379 >> 8);
            param_1[0x4a] = bVar604 ^ (byte)((uint)iVar379 >> 0x10);
            param_1[0x4b] = bVar608 ^ (byte)((uint)iVar379 >> 0x18);
            param_1[0x4c] = bVar612 ^ (byte)iVar403;
            param_1[0x4d] = bVar616 ^ (byte)((uint)iVar403 >> 8);
            param_1[0x4e] = bVar620 ^ (byte)((uint)iVar403 >> 0x10);
            param_1[0x4f] = bVar623 ^ (byte)((uint)iVar403 >> 0x18);
            param_1[0x50] = bVar626 ^ (byte)iVar252;
            param_1[0x51] = bVar588 ^ (byte)((uint)iVar252 >> 8);
            param_1[0x52] = bVar630 ^ (byte)((uint)iVar252 >> 0x10);
            param_1[0x53] = bVar632 ^ (byte)((uint)iVar252 >> 0x18);
            param_1[0x54] = bVar634 ^ (byte)iVar297;
            param_1[0x55] = bVar636 ^ (byte)((uint)iVar297 >> 8);
            param_1[0x56] = bVar638 ^ (byte)((uint)iVar297 >> 0x10);
            param_1[0x57] = bVar640 ^ (byte)((uint)iVar297 >> 0x18);
            param_1[0x58] = bVar599 ^ (byte)iVar421;
            param_1[0x59] = bVar603 ^ (byte)((uint)iVar421 >> 8);
            param_1[0x5a] = bVar607 ^ (byte)((uint)iVar421 >> 0x10);
            param_1[0x5b] = bVar611 ^ (byte)((uint)iVar421 >> 0x18);
            param_1[0x5c] = bVar615 ^ (byte)iVar427;
            param_1[0x5d] = bVar619 ^ (byte)((uint)iVar427 >> 8);
            param_1[0x5e] = bVar622 ^ (byte)((uint)iVar427 >> 0x10);
            param_1[0x5f] = bVar625 ^ (byte)((uint)iVar427 >> 0x18);
            param_1[0x60] = bVar597 ^ (byte)iVar383;
            param_1[0x61] = bVar601 ^ (byte)((uint)iVar383 >> 8);
            param_1[0x62] = bVar605 ^ (byte)((uint)iVar383 >> 0x10);
            param_1[99] = bVar609 ^ (byte)((uint)iVar383 >> 0x18);
            param_1[100] = bVar613 ^ (byte)iVar397;
            param_1[0x65] = bVar617 ^ (byte)((uint)iVar397 >> 8);
            param_1[0x66] = bVar621 ^ (byte)((uint)iVar397 >> 0x10);
            param_1[0x67] = bVar624 ^ (byte)((uint)iVar397 >> 0x18);
            param_1[0x68] = bVar627 ^ (byte)iVar400;
            param_1[0x69] = bVar628 ^ (byte)((uint)iVar400 >> 8);
            param_1[0x6a] = bVar629 ^ (byte)((uint)iVar400 >> 0x10);
            param_1[0x6b] = bVar631 ^ (byte)((uint)iVar400 >> 0x18);
            param_1[0x6c] = bVar633 ^ (byte)iVar402;
            param_1[0x6d] = bVar635 ^ (byte)((uint)iVar402 >> 8);
            param_1[0x6e] = bVar637 ^ (byte)((uint)iVar402 >> 0x10);
            param_1[0x6f] = bVar639 ^ (byte)((uint)iVar402 >> 0x18);
            param_1[0x70] = bVar641 ^ (byte)iVar463;
            param_1[0x71] = bVar642 ^ (byte)((uint)iVar463 >> 8);
            param_1[0x72] = bVar643 ^ (byte)((uint)iVar463 >> 0x10);
            param_1[0x73] = bVar644 ^ (byte)((uint)iVar463 >> 0x18);
            param_1[0x74] = bVar645 ^ (byte)iVar491;
            param_1[0x75] = bVar646 ^ (byte)((uint)iVar491 >> 8);
            param_1[0x76] = bVar647 ^ (byte)((uint)iVar491 >> 0x10);
            param_1[0x77] = bVar648 ^ (byte)((uint)iVar491 >> 0x18);
            param_1[0x78] = bVar649 ^ (byte)iVar492;
            param_1[0x79] = bVar650 ^ (byte)((uint)iVar492 >> 8);
            param_1[0x7a] = bVar651 ^ (byte)((uint)iVar492 >> 0x10);
            param_1[0x7b] = bVar246 ^ (byte)((uint)iVar492 >> 0x18);
            param_1[0x7c] = bVar296 ^ (byte)iVar494;
            param_1[0x7d] = bVar327 ^ (byte)((uint)iVar494 >> 8);
            param_1[0x7e] = bVar348 ^ (byte)((uint)iVar494 >> 0x10);
            param_1[0x7f] = bVar652 ^ (byte)((uint)iVar494 >> 0x18);
            bVar585 = param_2[8][1];
            bVar183 = param_2[8][2];
            bVar184 = param_2[8][3];
            bVar185 = param_2[8][4];
            bVar170 = param_2[8][5];
            bVar172 = param_2[8][6];
            bVar174 = param_2[8][7];
            bVar175 = param_2[8][8];
            bVar600 = param_2[8][9];
            bVar604 = param_2[8][10];
            bVar608 = param_2[8][0xb];
            bVar612 = param_2[8][0xc];
            bVar616 = param_2[8][0xd];
            bVar620 = param_2[8][0xe];
            bVar623 = param_2[8][0xf];
            bVar626 = param_2[9][0];
            bVar588 = param_2[9][1];
            bVar630 = param_2[9][2];
            bVar632 = param_2[9][3];
            bVar634 = param_2[9][4];
            bVar636 = param_2[9][5];
            bVar638 = param_2[9][6];
            bVar640 = param_2[9][7];
            bVar599 = param_2[9][8];
            bVar603 = param_2[9][9];
            bVar607 = param_2[9][10];
            bVar611 = param_2[9][0xb];
            bVar615 = param_2[9][0xc];
            bVar619 = param_2[9][0xd];
            bVar622 = param_2[9][0xe];
            bVar625 = param_2[9][0xf];
            bVar597 = param_2[10][0];
            bVar601 = param_2[10][1];
            bVar605 = param_2[10][2];
            bVar609 = param_2[10][3];
            bVar613 = param_2[10][4];
            bVar617 = param_2[10][5];
            bVar621 = param_2[10][6];
            bVar624 = param_2[10][7];
            bVar627 = param_2[10][8];
            bVar628 = param_2[10][9];
            bVar629 = param_2[10][10];
            bVar631 = param_2[10][0xb];
            bVar633 = param_2[10][0xc];
            bVar635 = param_2[10][0xd];
            bVar637 = param_2[10][0xe];
            bVar639 = param_2[10][0xf];
            bVar641 = param_2[0xb][0];
            bVar642 = param_2[0xb][1];
            bVar643 = param_2[0xb][2];
            bVar644 = param_2[0xb][3];
            bVar645 = param_2[0xb][4];
            bVar646 = param_2[0xb][5];
            bVar647 = param_2[0xb][6];
            bVar648 = param_2[0xb][7];
            bVar649 = param_2[0xb][8];
            bVar650 = param_2[0xb][9];
            bVar651 = param_2[0xb][10];
            bVar246 = param_2[0xb][0xb];
            bVar296 = param_2[0xb][0xc];
            bVar327 = param_2[0xb][0xd];
            bVar348 = param_2[0xb][0xe];
            bVar652 = param_2[0xb][0xf];
            param_1[0x80] = param_2[8][0] ^ (byte)iVar387;
            param_1[0x81] = bVar585 ^ (byte)((uint)iVar387 >> 8);
            param_1[0x82] = bVar183 ^ (byte)((uint)iVar387 >> 0x10);
            param_1[0x83] = bVar184 ^ (byte)((uint)iVar387 >> 0x18);
            param_1[0x84] = bVar185 ^ (byte)iVar410;
            param_1[0x85] = bVar170 ^ (byte)((uint)iVar410 >> 8);
            param_1[0x86] = bVar172 ^ (byte)((uint)iVar410 >> 0x10);
            param_1[0x87] = bVar174 ^ (byte)((uint)iVar410 >> 0x18);
            param_1[0x88] = bVar175 ^ (byte)iVar415;
            param_1[0x89] = bVar600 ^ (byte)((uint)iVar415 >> 8);
            param_1[0x8a] = bVar604 ^ (byte)((uint)iVar415 >> 0x10);
            param_1[0x8b] = bVar608 ^ (byte)((uint)iVar415 >> 0x18);
            param_1[0x8c] = bVar612 ^ (byte)iVar493;
            param_1[0x8d] = bVar616 ^ (byte)((uint)iVar493 >> 8);
            param_1[0x8e] = bVar620 ^ (byte)((uint)iVar493 >> 0x10);
            param_1[0x8f] = bVar623 ^ (byte)((uint)iVar493 >> 0x18);
            param_1[0x90] = bVar626 ^ (byte)iVar429;
            param_1[0x91] = bVar588 ^ (byte)((uint)iVar429 >> 8);
            param_1[0x92] = bVar630 ^ (byte)((uint)iVar429 >> 0x10);
            param_1[0x93] = bVar632 ^ (byte)((uint)iVar429 >> 0x18);
            param_1[0x94] = bVar634 ^ (byte)iVar430;
            param_1[0x95] = bVar636 ^ (byte)((uint)iVar430 >> 8);
            param_1[0x96] = bVar638 ^ (byte)((uint)iVar430 >> 0x10);
            param_1[0x97] = bVar640 ^ (byte)((uint)iVar430 >> 0x18);
            param_1[0x98] = bVar599 ^ (byte)iVar328;
            param_1[0x99] = bVar603 ^ (byte)((uint)iVar328 >> 8);
            param_1[0x9a] = bVar607 ^ (byte)((uint)iVar328 >> 0x10);
            param_1[0x9b] = bVar611 ^ (byte)((uint)iVar328 >> 0x18);
            param_1[0x9c] = bVar615 ^ (byte)iVar329;
            param_1[0x9d] = bVar619 ^ (byte)((uint)iVar329 >> 8);
            param_1[0x9e] = bVar622 ^ (byte)((uint)iVar329 >> 0x10);
            param_1[0x9f] = bVar625 ^ (byte)((uint)iVar329 >> 0x18);
            param_1[0xa0] = bVar597 ^ (byte)iVar381;
            param_1[0xa1] = bVar601 ^ (byte)((uint)iVar381 >> 8);
            param_1[0xa2] = bVar605 ^ (byte)((uint)iVar381 >> 0x10);
            param_1[0xa3] = bVar609 ^ (byte)((uint)iVar381 >> 0x18);
            param_1[0xa4] = bVar613 ^ (byte)iVar399;
            param_1[0xa5] = bVar617 ^ (byte)((uint)iVar399 >> 8);
            param_1[0xa6] = bVar621 ^ (byte)((uint)iVar399 >> 0x10);
            param_1[0xa7] = bVar624 ^ (byte)((uint)iVar399 >> 0x18);
            param_1[0xa8] = bVar627 ^ (byte)iVar414;
            param_1[0xa9] = bVar628 ^ (byte)((uint)iVar414 >> 8);
            param_1[0xaa] = bVar629 ^ (byte)((uint)iVar414 >> 0x10);
            param_1[0xab] = bVar631 ^ (byte)((uint)iVar414 >> 0x18);
            param_1[0xac] = bVar633 ^ (byte)iVar417;
            param_1[0xad] = bVar635 ^ (byte)((uint)iVar417 >> 8);
            param_1[0xae] = bVar637 ^ (byte)((uint)iVar417 >> 0x10);
            param_1[0xaf] = bVar639 ^ (byte)((uint)iVar417 >> 0x18);
            param_1[0xb0] = bVar641 ^ (byte)iVar465;
            param_1[0xb1] = bVar642 ^ (byte)((uint)iVar465 >> 8);
            param_1[0xb2] = bVar643 ^ (byte)((uint)iVar465 >> 0x10);
            param_1[0xb3] = bVar644 ^ (byte)((uint)iVar465 >> 0x18);
            param_1[0xb4] = bVar645 ^ (byte)iVar511;
            param_1[0xb5] = bVar646 ^ (byte)((uint)iVar511 >> 8);
            param_1[0xb6] = bVar647 ^ (byte)((uint)iVar511 >> 0x10);
            param_1[0xb7] = bVar648 ^ (byte)((uint)iVar511 >> 0x18);
            param_1[0xb8] = bVar649 ^ (byte)iVar513;
            param_1[0xb9] = bVar650 ^ (byte)((uint)iVar513 >> 8);
            param_1[0xba] = bVar651 ^ (byte)((uint)iVar513 >> 0x10);
            param_1[0xbb] = bVar246 ^ (byte)((uint)iVar513 >> 0x18);
            param_1[0xbc] = bVar296 ^ (byte)iVar515;
            param_1[0xbd] = bVar327 ^ (byte)((uint)iVar515 >> 8);
            param_1[0xbe] = bVar348 ^ (byte)((uint)iVar515 >> 0x10);
            param_1[0xbf] = bVar652 ^ (byte)((uint)iVar515 >> 0x18);
            auVar226._8_8_ = auVar346._8_8_;
            auVar226._0_8_ = auVar346._0_8_;
            auVar366[0xc] = (byte)iVar105;
            auVar366._8_4_ = iVar413;
            auVar366[0xd] = bVar610;
            auVar366[0xe] = bVar614;
            auVar366[0xf] = bVar618;
            auVar366[4] = (byte)iVar380;
            auVar366._0_4_ = iVar378;
            auVar366[5] = bVar598;
            auVar366[6] = bVar602;
            auVar366[7] = bVar606;
            auVar443._8_8_ = auVar524._8_8_;
            auVar443._0_8_ = auVar524._0_8_;
            pbVar144 = param_1 + 0xc0;
            pauVar145 = param_2 + 0xc;
            uVar153 = param_3 - 0xc0;
            if ((long)(param_3 - 0xc0) < 0x40) goto LAB_1002a8f80;
            bVar585 = param_2[0xc][1];
            bVar183 = param_2[0xc][2];
            bVar184 = param_2[0xc][3];
            bVar185 = param_2[0xc][4];
            bVar170 = param_2[0xc][5];
            bVar172 = param_2[0xc][6];
            bVar174 = param_2[0xc][7];
            bVar175 = param_2[0xc][8];
            bVar600 = param_2[0xc][9];
            bVar604 = param_2[0xc][10];
            bVar608 = param_2[0xc][0xb];
            bVar612 = param_2[0xc][0xc];
            bVar616 = param_2[0xc][0xd];
            bVar620 = param_2[0xc][0xe];
            bVar623 = param_2[0xc][0xf];
            bVar626 = param_2[0xd][0];
            bVar588 = param_2[0xd][1];
            bVar630 = param_2[0xd][2];
            bVar632 = param_2[0xd][3];
            bVar634 = param_2[0xd][4];
            bVar636 = param_2[0xd][5];
            bVar638 = param_2[0xd][6];
            bVar640 = param_2[0xd][7];
            bVar599 = param_2[0xd][8];
            bVar603 = param_2[0xd][9];
            bVar607 = param_2[0xd][10];
            bVar611 = param_2[0xd][0xb];
            bVar615 = param_2[0xd][0xc];
            bVar619 = param_2[0xd][0xd];
            bVar622 = param_2[0xd][0xe];
            bVar625 = param_2[0xd][0xf];
            bVar597 = param_2[0xe][0];
            bVar601 = param_2[0xe][1];
            bVar605 = param_2[0xe][2];
            bVar609 = param_2[0xe][3];
            bVar613 = param_2[0xe][4];
            bVar617 = param_2[0xe][5];
            bVar621 = param_2[0xe][6];
            bVar624 = param_2[0xe][7];
            bVar627 = param_2[0xe][8];
            bVar628 = param_2[0xe][9];
            bVar629 = param_2[0xe][10];
            bVar631 = param_2[0xe][0xb];
            bVar633 = param_2[0xe][0xc];
            bVar635 = param_2[0xe][0xd];
            bVar637 = param_2[0xe][0xe];
            bVar639 = param_2[0xe][0xf];
            bVar641 = param_2[0xf][0];
            bVar642 = param_2[0xf][1];
            bVar643 = param_2[0xf][2];
            bVar644 = param_2[0xf][3];
            bVar645 = param_2[0xf][4];
            bVar646 = param_2[0xf][5];
            bVar647 = param_2[0xf][6];
            bVar648 = param_2[0xf][7];
            bVar649 = param_2[0xf][8];
            bVar650 = param_2[0xf][9];
            bVar651 = param_2[0xf][10];
            bVar246 = param_2[0xf][0xb];
            bVar296 = param_2[0xf][0xc];
            bVar327 = param_2[0xf][0xd];
            bVar348 = param_2[0xf][0xe];
            bVar652 = param_2[0xf][0xf];
            pauVar145 = param_2 + 0x10;
            param_1[0xc0] = param_2[0xc][0] ^ bVar653;
            param_1[0xc1] = bVar585 ^ bVar295;
            param_1[0xc2] = bVar183 ^ bVar326;
            param_1[0xc3] = bVar184 ^ bVar347;
            param_1[0xc4] = bVar185 ^ bVar586;
            param_1[0xc5] = bVar170 ^ bVar168;
            param_1[0xc6] = bVar172 ^ bVar169;
            param_1[199] = bVar174 ^ bVar171;
            param_1[200] = bVar175 ^ bVar173;
            param_1[0xc9] = bVar600 ^ bVar176;
            param_1[0xca] = bVar604 ^ bVar177;
            param_1[0xcb] = bVar608 ^ bVar178;
            param_1[0xcc] = bVar612 ^ bVar179;
            param_1[0xcd] = bVar616 ^ bVar180;
            param_1[0xce] = bVar620 ^ bVar181;
            param_1[0xcf] = bVar623 ^ bVar182;
            param_1[0xd0] = bVar626 ^ (byte)iVar331;
            param_1[0xd1] = bVar588 ^ (byte)((uint)iVar331 >> 8);
            param_1[0xd2] = bVar630 ^ (byte)((uint)iVar331 >> 0x10);
            param_1[0xd3] = bVar632 ^ (byte)((uint)iVar331 >> 0x18);
            param_1[0xd4] = bVar634 ^ (byte)iVar349;
            param_1[0xd5] = bVar636 ^ (byte)((uint)iVar349 >> 8);
            param_1[0xd6] = bVar638 ^ (byte)((uint)iVar349 >> 0x10);
            param_1[0xd7] = bVar640 ^ (byte)((uint)iVar349 >> 0x18);
            param_1[0xd8] = bVar599 ^ (byte)auVar346._8_4_;
            param_1[0xd9] = bVar603 ^ (byte)((uint)auVar346._8_4_ >> 8);
            param_1[0xda] = bVar607 ^ (byte)((uint)auVar346._8_4_ >> 0x10);
            param_1[0xdb] = bVar611 ^ (byte)((uint)auVar346._8_4_ >> 0x18);
            param_1[0xdc] = bVar615 ^ (byte)auVar346._12_4_;
            param_1[0xdd] = bVar619 ^ (byte)((uint)auVar346._12_4_ >> 8);
            param_1[0xde] = bVar622 ^ (byte)((uint)auVar346._12_4_ >> 0x10);
            param_1[0xdf] = bVar625 ^ (byte)((uint)auVar346._12_4_ >> 0x18);
            param_1[0xe0] = bVar597 ^ (byte)iVar378;
            param_1[0xe1] = bVar601 ^ (byte)((uint)iVar378 >> 8);
            param_1[0xe2] = bVar605 ^ (byte)((uint)iVar378 >> 0x10);
            param_1[0xe3] = bVar609 ^ (byte)((uint)iVar378 >> 0x18);
            param_1[0xe4] = bVar613 ^ (byte)iVar380;
            param_1[0xe5] = bVar617 ^ bVar598;
            param_1[0xe6] = bVar621 ^ bVar602;
            param_1[0xe7] = bVar624 ^ bVar606;
            param_1[0xe8] = bVar627 ^ (byte)iVar413;
            param_1[0xe9] = bVar628 ^ (byte)((uint)iVar413 >> 8);
            param_1[0xea] = bVar629 ^ (byte)((uint)iVar413 >> 0x10);
            param_1[0xeb] = bVar631 ^ (byte)((uint)iVar413 >> 0x18);
            param_1[0xec] = bVar633 ^ (byte)iVar105;
            param_1[0xed] = bVar635 ^ bVar610;
            param_1[0xee] = bVar637 ^ bVar614;
            param_1[0xef] = bVar639 ^ bVar618;
            param_1[0xf0] = bVar641 ^ (byte)iVar467;
            param_1[0xf1] = bVar642 ^ (byte)((uint)iVar467 >> 8);
            param_1[0xf2] = bVar643 ^ (byte)((uint)iVar467 >> 0x10);
            param_1[0xf3] = bVar644 ^ (byte)((uint)iVar467 >> 0x18);
            param_1[0xf4] = bVar645 ^ (byte)iVar525;
            param_1[0xf5] = bVar646 ^ (byte)((uint)iVar525 >> 8);
            param_1[0xf6] = bVar647 ^ (byte)((uint)iVar525 >> 0x10);
            param_1[0xf7] = bVar648 ^ (byte)((uint)iVar525 >> 0x18);
            param_1[0xf8] = bVar649 ^ (byte)auVar524._8_4_;
            param_1[0xf9] = bVar650 ^ (byte)((uint)auVar524._8_4_ >> 8);
            param_1[0xfa] = bVar651 ^ (byte)((uint)auVar524._8_4_ >> 0x10);
            param_1[0xfb] = bVar246 ^ (byte)((uint)auVar524._8_4_ >> 0x18);
            param_1[0xfc] = bVar296 ^ (byte)auVar524._12_4_;
            param_1[0xfd] = bVar327 ^ (byte)((uint)auVar524._12_4_ >> 8);
            param_1[0xfe] = bVar348 ^ (byte)((uint)auVar524._12_4_ >> 0x10);
            param_1[0xff] = bVar652 ^ (byte)((uint)auVar524._12_4_ >> 0x18);
            bVar173 = (byte)iVar189;
            bVar176 = (byte)((uint)iVar189 >> 8);
            bVar177 = (byte)((uint)iVar189 >> 0x10);
            bVar178 = (byte)((uint)iVar189 >> 0x18);
            bVar179 = (byte)iVar191;
            bVar180 = (byte)((uint)iVar191 >> 8);
            bVar181 = (byte)((uint)iVar191 >> 0x10);
            bVar182 = (byte)((uint)iVar191 >> 0x18);
            bVar653 = (byte)iVar186;
            bVar295 = (byte)((uint)iVar186 >> 8);
            bVar326 = (byte)((uint)iVar186 >> 0x10);
            bVar347 = (byte)((uint)iVar186 >> 0x18);
            bVar586 = (byte)iVar188;
            bVar168 = (byte)((uint)iVar188 >> 8);
            bVar169 = (byte)((uint)iVar188 >> 0x10);
            bVar171 = (byte)((uint)iVar188 >> 0x18);
            auVar226._8_8_ = auVar358._8_8_;
            auVar226._0_8_ = auVar358._0_8_;
            auVar366._8_8_ = auVar426._8_8_;
            auVar366._0_8_ = auVar426._0_8_;
            auVar443._8_8_ = auVar534._8_8_;
            auVar443._0_8_ = auVar534._0_8_;
            pbVar144 = param_1 + 0x100;
            uVar153 = param_3 - 0x100;
            if ((long)(param_3 - 0x100) < 0x40) goto LAB_1002a8f80;
            bVar585 = param_2[0x10][1];
            bVar183 = param_2[0x10][2];
            bVar184 = param_2[0x10][3];
            bVar185 = param_2[0x10][4];
            bVar170 = param_2[0x10][5];
            bVar172 = param_2[0x10][6];
            bVar174 = param_2[0x10][7];
            bVar175 = param_2[0x10][8];
            bVar600 = param_2[0x10][9];
            bVar604 = param_2[0x10][10];
            bVar608 = param_2[0x10][0xb];
            bVar612 = param_2[0x10][0xc];
            bVar616 = param_2[0x10][0xd];
            bVar620 = param_2[0x10][0xe];
            bVar623 = param_2[0x10][0xf];
            bVar626 = param_2[0x11][0];
            bVar588 = param_2[0x11][1];
            bVar630 = param_2[0x11][2];
            bVar632 = param_2[0x11][3];
            bVar634 = param_2[0x11][4];
            bVar636 = param_2[0x11][5];
            bVar638 = param_2[0x11][6];
            bVar640 = param_2[0x11][7];
            bVar599 = param_2[0x11][8];
            bVar603 = param_2[0x11][9];
            bVar607 = param_2[0x11][10];
            bVar611 = param_2[0x11][0xb];
            bVar615 = param_2[0x11][0xc];
            bVar619 = param_2[0x11][0xd];
            bVar622 = param_2[0x11][0xe];
            bVar625 = param_2[0x11][0xf];
            bVar598 = param_2[0x12][0];
            bVar602 = param_2[0x12][1];
            bVar606 = param_2[0x12][2];
            bVar610 = param_2[0x12][3];
            bVar614 = param_2[0x12][4];
            bVar618 = param_2[0x12][5];
            bVar597 = param_2[0x12][6];
            bVar601 = param_2[0x12][7];
            bVar605 = param_2[0x12][8];
            bVar609 = param_2[0x12][9];
            bVar613 = param_2[0x12][10];
            bVar617 = param_2[0x12][0xb];
            bVar621 = param_2[0x12][0xc];
            bVar624 = param_2[0x12][0xd];
            bVar627 = param_2[0x12][0xe];
            bVar628 = param_2[0x12][0xf];
            bVar629 = param_2[0x13][0];
            bVar631 = param_2[0x13][1];
            bVar633 = param_2[0x13][2];
            bVar635 = param_2[0x13][3];
            bVar637 = param_2[0x13][4];
            bVar639 = param_2[0x13][5];
            bVar641 = param_2[0x13][6];
            bVar642 = param_2[0x13][7];
            bVar643 = param_2[0x13][8];
            bVar644 = param_2[0x13][9];
            bVar645 = param_2[0x13][10];
            bVar646 = param_2[0x13][0xb];
            bVar647 = param_2[0x13][0xc];
            bVar648 = param_2[0x13][0xd];
            bVar649 = param_2[0x13][0xe];
            bVar650 = param_2[0x13][0xf];
            param_2 = param_2 + 0x14;
            param_1[0x100] = (*pauVar145)[0] ^ bVar653;
            param_1[0x101] = bVar585 ^ bVar295;
            param_1[0x102] = bVar183 ^ bVar326;
            param_1[0x103] = bVar184 ^ bVar347;
            param_1[0x104] = bVar185 ^ bVar586;
            param_1[0x105] = bVar170 ^ bVar168;
            param_1[0x106] = bVar172 ^ bVar169;
            param_1[0x107] = bVar174 ^ bVar171;
            param_1[0x108] = bVar175 ^ bVar173;
            param_1[0x109] = bVar600 ^ bVar176;
            param_1[0x10a] = bVar604 ^ bVar177;
            param_1[0x10b] = bVar608 ^ bVar178;
            param_1[0x10c] = bVar612 ^ bVar179;
            param_1[0x10d] = bVar616 ^ bVar180;
            param_1[0x10e] = bVar620 ^ bVar181;
            param_1[0x10f] = bVar623 ^ bVar182;
            param_1[0x110] = bVar626 ^ (byte)iVar416;
            param_1[0x111] = bVar588 ^ (byte)((uint)iVar416 >> 8);
            param_1[0x112] = bVar630 ^ (byte)((uint)iVar416 >> 0x10);
            param_1[0x113] = bVar632 ^ (byte)((uint)iVar416 >> 0x18);
            param_1[0x114] = bVar634 ^ (byte)iVar359;
            param_1[0x115] = bVar636 ^ (byte)((uint)iVar359 >> 8);
            param_1[0x116] = bVar638 ^ (byte)((uint)iVar359 >> 0x10);
            param_1[0x117] = bVar640 ^ (byte)((uint)iVar359 >> 0x18);
            param_1[0x118] = bVar599 ^ (byte)auVar358._8_4_;
            param_1[0x119] = bVar603 ^ (byte)((uint)auVar358._8_4_ >> 8);
            param_1[0x11a] = bVar607 ^ (byte)((uint)auVar358._8_4_ >> 0x10);
            param_1[0x11b] = bVar611 ^ (byte)((uint)auVar358._8_4_ >> 0x18);
            param_1[0x11c] = bVar615 ^ (byte)auVar358._12_4_;
            param_1[0x11d] = bVar619 ^ (byte)((uint)auVar358._12_4_ >> 8);
            param_1[0x11e] = bVar622 ^ (byte)((uint)auVar358._12_4_ >> 0x10);
            param_1[0x11f] = bVar625 ^ (byte)((uint)auVar358._12_4_ >> 0x18);
            param_1[0x120] = bVar598 ^ (byte)iVar422;
            param_1[0x121] = bVar602 ^ (byte)((uint)iVar422 >> 8);
            param_1[0x122] = bVar606 ^ (byte)((uint)iVar422 >> 0x10);
            param_1[0x123] = bVar610 ^ (byte)((uint)iVar422 >> 0x18);
            param_1[0x124] = bVar614 ^ (byte)iVar428;
            param_1[0x125] = bVar618 ^ (byte)((uint)iVar428 >> 8);
            param_1[0x126] = bVar597 ^ (byte)((uint)iVar428 >> 0x10);
            param_1[0x127] = bVar601 ^ (byte)((uint)iVar428 >> 0x18);
            param_1[0x128] = bVar605 ^ (byte)auVar426._8_4_;
            param_1[0x129] = bVar609 ^ (byte)((uint)auVar426._8_4_ >> 8);
            param_1[0x12a] = bVar613 ^ (byte)((uint)auVar426._8_4_ >> 0x10);
            param_1[299] = bVar617 ^ (byte)((uint)auVar426._8_4_ >> 0x18);
            param_1[300] = bVar621 ^ (byte)auVar426._12_4_;
            param_1[0x12d] = bVar624 ^ (byte)((uint)auVar426._12_4_ >> 8);
            param_1[0x12e] = bVar627 ^ (byte)((uint)auVar426._12_4_ >> 0x10);
            param_1[0x12f] = bVar628 ^ (byte)((uint)auVar426._12_4_ >> 0x18);
            param_1[0x130] = bVar629 ^ (byte)iVar526;
            param_1[0x131] = bVar631 ^ (byte)((uint)iVar526 >> 8);
            param_1[0x132] = bVar633 ^ (byte)((uint)iVar526 >> 0x10);
            param_1[0x133] = bVar635 ^ (byte)((uint)iVar526 >> 0x18);
            param_1[0x134] = bVar637 ^ (byte)iVar535;
            param_1[0x135] = bVar639 ^ (byte)((uint)iVar535 >> 8);
            param_1[0x136] = bVar641 ^ (byte)((uint)iVar535 >> 0x10);
            param_1[0x137] = bVar642 ^ (byte)((uint)iVar535 >> 0x18);
            param_1[0x138] = bVar643 ^ (byte)auVar534._8_4_;
            param_1[0x139] = bVar644 ^ (byte)((uint)auVar534._8_4_ >> 8);
            param_1[0x13a] = bVar645 ^ (byte)((uint)auVar534._8_4_ >> 0x10);
            param_1[0x13b] = bVar646 ^ (byte)((uint)auVar534._8_4_ >> 0x18);
            param_1[0x13c] = bVar647 ^ (byte)auVar534._12_4_;
            param_1[0x13d] = bVar648 ^ (byte)((uint)auVar534._12_4_ >> 8);
            param_1[0x13e] = bVar649 ^ (byte)((uint)auVar534._12_4_ >> 0x10);
            param_1[0x13f] = bVar650 ^ (byte)((uint)auVar534._12_4_ >> 0x18);
            param_1 = param_1 + 0x140;
            param_3 = param_3 - 0x140;
            goto LAB_1002a8310;
          }
        }
      } while( true );
    }
    if (param_3 == 0) goto LAB_1002a9070;
    uVar153 = param_3 >> 4;
    if ((long)param_3 < 0x41) {
      auVar245[9] = uVar675;
      auVar245[8] = uVar674;
      auVar245[10] = uVar676;
      auVar245[0xb] = uVar677;
      auVar245[0xc] = uVar678;
      auVar245[0xd] = uVar679;
      auVar245[0xe] = uVar680;
      auVar245[0xf] = uVar681;
      auVar245[1] = extraout_var_14;
      auVar245[0] = extraout_b28;
      auVar245[2] = extraout_var_15;
      auVar245[3] = extraout_var_16;
      auVar245[4] = extraout_var_17;
      auVar245[5] = extraout_var_18;
      auVar245[6] = extraout_var_19;
      auVar245[7] = extraout_var_20;
      auVar375[9] = uVar683;
      auVar375[8] = uVar682;
      auVar375[10] = uVar684;
      auVar375[0xb] = uVar685;
      auVar375[0xc] = uVar686;
      auVar375[0xd] = uVar687;
      auVar375[0xe] = uVar688;
      auVar375[0xf] = uVar689;
      auVar375[1] = extraout_var_21;
      auVar375[0] = extraout_b29;
      auVar375[2] = extraout_var_22;
      auVar375[3] = extraout_var_23;
      auVar375[4] = extraout_var_24;
      auVar375[5] = extraout_var_25;
      auVar375[6] = extraout_var_26;
      auVar375[7] = extraout_var_27;
      uVar512 = CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
      iVar664 = CONCAT13(extraout_var_30,
                         CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30)));
      auVar458._0_4_ = iVar664 + iVar662;
      auVar458._4_4_ =
           (undefined4)
           (CONCAT17(extraout_var_34,
                     CONCAT16(extraout_var_33,
                              CONCAT15(extraout_var_32,CONCAT14(extraout_var_31,iVar664)))) >> 0x20)
      ;
      auVar458._12_4_ =
           (undefined4)
           (CONCAT17(uVar697,CONCAT16(uVar696,CONCAT15(uVar695,CONCAT14(uVar694,uVar512)))) >> 0x20)
      ;
      auVar458._8_4_ = uVar512;
      lVar150 = 10 - uVar153;
      bVar653 = extraout_b24;
      bVar295 = extraout_var;
      bVar326 = extraout_var_00;
      bVar347 = extraout_var_01;
      bVar586 = extraout_var_02;
      bVar168 = extraout_var_03;
      bVar169 = extraout_var_04;
      bVar171 = extraout_var_05;
      bVar173 = bVar654;
      bVar176 = bVar655;
      bVar177 = bVar656;
      bVar178 = bVar657;
      bVar179 = bVar658;
      bVar180 = bVar659;
      bVar181 = bVar660;
      bVar182 = bVar661;
      while( true ) {
        do {
          iVar664 = CONCAT13(bVar347,CONCAT12(bVar326,CONCAT11(bVar295,bVar653))) + auVar245._0_4_;
          iVar665 = CONCAT13(bVar171,CONCAT12(bVar169,CONCAT11(bVar168,bVar586))) + auVar245._4_4_;
          iVar663 = CONCAT13(bVar178,CONCAT12(bVar177,CONCAT11(bVar176,bVar173))) + auVar245._8_4_;
          iVar386 = CONCAT13(bVar182,CONCAT12(bVar181,CONCAT11(bVar180,bVar179))) + auVar245._12_4_;
          auVar454[0] = auVar458[0] ^ (byte)iVar664;
          auVar454[1] = auVar458[1] ^ (byte)((uint)iVar664 >> 8);
          auVar454[2] = auVar458[2] ^ (byte)((uint)iVar664 >> 0x10);
          auVar454[3] = auVar458[3] ^ (byte)((uint)iVar664 >> 0x18);
          auVar454[4] = auVar458[4] ^ (byte)iVar665;
          auVar454[5] = auVar458[5] ^ (byte)((uint)iVar665 >> 8);
          auVar454[6] = auVar458[6] ^ (byte)((uint)iVar665 >> 0x10);
          auVar454[7] = auVar458[7] ^ (byte)((uint)iVar665 >> 0x18);
          auVar454[8] = auVar458[8] ^ (byte)iVar663;
          auVar454[9] = auVar458[9] ^ (byte)((uint)iVar663 >> 8);
          auVar454[10] = auVar458[10] ^ (byte)((uint)iVar663 >> 0x10);
          auVar454[0xb] = auVar458[0xb] ^ (byte)((uint)iVar663 >> 0x18);
          auVar454[0xc] = auVar458[0xc] ^ (byte)iVar386;
          auVar454[0xd] = auVar458[0xd] ^ (byte)((uint)iVar386 >> 8);
          auVar454[0xe] = auVar458[0xe] ^ (byte)((uint)iVar386 >> 0x10);
          auVar454[0xf] = auVar458[0xf] ^ (byte)((uint)iVar386 >> 0x18);
          auVar551 = NEON_rev32(auVar454,2);
          iVar361 = auVar375._0_4_ + auVar551._0_4_;
          iVar360 = auVar375._4_4_ + auVar551._4_4_;
          iVar378 = auVar375._8_4_ + auVar551._8_4_;
          iVar380 = auVar375._12_4_ + auVar551._12_4_;
          uVar192 = CONCAT13(auVar245[3] ^ (byte)((uint)iVar361 >> 0x18),
                             CONCAT12(auVar245[2] ^ (byte)((uint)iVar361 >> 0x10),
                                      CONCAT11(auVar245[1] ^ (byte)((uint)iVar361 >> 8),
                                               auVar245[0] ^ (byte)iVar361)));
          auVar206._0_8_ =
               CONCAT17(auVar245[7] ^ (byte)((uint)iVar360 >> 0x18),
                        CONCAT16(auVar245[6] ^ (byte)((uint)iVar360 >> 0x10),
                                 CONCAT15(auVar245[5] ^ (byte)((uint)iVar360 >> 8),
                                          CONCAT14(auVar245[4] ^ (byte)iVar360,uVar192))));
          auVar206[8] = auVar245[8] ^ (byte)iVar378;
          auVar206[9] = auVar245[9] ^ (byte)((uint)iVar378 >> 8);
          auVar206[10] = auVar245[10] ^ (byte)((uint)iVar378 >> 0x10);
          auVar206[0xb] = auVar245[0xb] ^ (byte)((uint)iVar378 >> 0x18);
          auVar241[0xc] = auVar245[0xc] ^ (byte)iVar380;
          auVar241._0_12_ = auVar206;
          auVar241[0xd] = auVar245[0xd] ^ (byte)((uint)iVar380 >> 8);
          auVar241[0xe] = auVar245[0xe] ^ (byte)((uint)iVar380 >> 0x10);
          auVar241[0xf] = auVar245[0xf] ^ (byte)((uint)iVar380 >> 0x18);
          auVar574._0_4_ = uVar192 >> 0x14;
          auVar574._4_4_ = (uint)((ulong)auVar206._0_8_ >> 0x34);
          auVar574._8_4_ = auVar206._8_4_ >> 0x14;
          auVar574._12_4_ = auVar241._12_4_ >> 0x14;
          auVar364 = NEON_sli(auVar574,auVar241,0xc,4);
          iVar664 = iVar664 + auVar364._0_4_;
          iVar665 = iVar665 + auVar364._4_4_;
          iVar663 = iVar663 + auVar364._8_4_;
          iVar386 = iVar386 + auVar364._12_4_;
          auVar455[0] = auVar551[0] ^ (byte)iVar664;
          auVar455[1] = auVar551[1] ^ (byte)((uint)iVar664 >> 8);
          auVar455[2] = auVar551[2] ^ (byte)((uint)iVar664 >> 0x10);
          auVar455[3] = auVar551[3] ^ (byte)((uint)iVar664 >> 0x18);
          auVar455[4] = auVar551[4] ^ (byte)iVar665;
          auVar455[5] = auVar551[5] ^ (byte)((uint)iVar665 >> 8);
          auVar455[6] = auVar551[6] ^ (byte)((uint)iVar665 >> 0x10);
          auVar455[7] = auVar551[7] ^ (byte)((uint)iVar665 >> 0x18);
          auVar455[8] = auVar551[8] ^ (byte)iVar663;
          auVar455[9] = auVar551[9] ^ (byte)((uint)iVar663 >> 8);
          auVar455[10] = auVar551[10] ^ (byte)((uint)iVar663 >> 0x10);
          auVar455[0xb] = auVar551[0xb] ^ (byte)((uint)iVar663 >> 0x18);
          auVar455[0xc] = auVar551[0xc] ^ (byte)iVar386;
          auVar455[0xd] = auVar551[0xd] ^ (byte)((uint)iVar386 >> 8);
          auVar455[0xe] = auVar551[0xe] ^ (byte)((uint)iVar386 >> 0x10);
          auVar455[0xf] = auVar551[0xf] ^ (byte)((uint)iVar386 >> 0x18);
          auVar127[1] = extraout_var_07;
          auVar127[0] = extraout_b26;
          auVar127[2] = extraout_var_08;
          auVar127[3] = extraout_var_09;
          auVar127[4] = extraout_var_10;
          auVar127[5] = extraout_var_11;
          auVar127[6] = extraout_var_12;
          auVar127[7] = extraout_var_13;
          auVar127[8] = uVar666;
          auVar127[9] = uVar667;
          auVar127[10] = uVar668;
          auVar127[0xb] = uVar669;
          auVar127[0xc] = uVar670;
          auVar127[0xd] = uVar671;
          auVar127[0xe] = uVar672;
          auVar127[0xf] = uVar673;
          auVar433 = a64_TBL(ZEXT816(0),auVar455,auVar127);
          auVar373._0_4_ = iVar361 + auVar433._0_4_;
          auVar373._4_4_ = iVar360 + auVar433._4_4_;
          auVar373._8_4_ = iVar378 + auVar433._8_4_;
          auVar373._12_4_ = iVar380 + auVar433._12_4_;
          bVar653 = auVar364[3] ^ (byte)((uint)auVar373._0_4_ >> 0x18);
          auVar546._0_8_ =
               CONCAT17(auVar364[7] ^ (byte)((uint)auVar373._4_4_ >> 0x18),
                        CONCAT16(auVar364[6] ^ (byte)((uint)auVar373._4_4_ >> 0x10),
                                 CONCAT15(auVar364[5] ^ (byte)((uint)auVar373._4_4_ >> 8),
                                          CONCAT14(auVar364[4] ^ (byte)auVar373._4_4_,
                                                   CONCAT13(bVar653,CONCAT12(auVar364[2] ^
                                                                             (byte)((uint)auVar373.
                                                  _0_4_ >> 0x10),
                                                  CONCAT11(auVar364[1] ^
                                                           (byte)((uint)auVar373._0_4_ >> 8),
                                                           auVar364[0] ^ (byte)auVar373._0_4_)))))))
          ;
          auVar546[8] = auVar364[8] ^ (byte)auVar373._8_4_;
          auVar546[9] = auVar364[9] ^ (byte)((uint)auVar373._8_4_ >> 8);
          auVar546[10] = auVar364[10] ^ (byte)((uint)auVar373._8_4_ >> 0x10);
          auVar546[0xb] = auVar364[0xb] ^ (byte)((uint)auVar373._8_4_ >> 0x18);
          auVar575[0xc] = auVar364[0xc] ^ (byte)auVar373._12_4_;
          auVar575._0_12_ = auVar546;
          auVar575[0xd] = auVar364[0xd] ^ (byte)((uint)auVar373._12_4_ >> 8);
          auVar575[0xe] = auVar364[0xe] ^ (byte)((uint)auVar373._12_4_ >> 0x10);
          auVar575[0xf] = auVar364[0xf] ^ (byte)((uint)auVar373._12_4_ >> 0x18);
          auVar242._1_3_ = 0;
          auVar242[0] = bVar653 >> 1;
          auVar242._4_4_ = (uint)((ulong)auVar546._0_8_ >> 0x39);
          auVar242._8_4_ = auVar546._8_4_ >> 0x19;
          auVar242._12_4_ = auVar575._12_4_ >> 0x19;
          auVar551 = NEON_sli(auVar242,auVar575,7,4);
          auVar551 = NEON_ext(auVar551,auVar551,4,1);
          auVar364 = NEON_ext(auVar373,auVar373,8,1);
          auVar433 = NEON_ext(auVar433,auVar433,0xc,1);
          iVar664 = iVar664 + auVar551._0_4_;
          iVar665 = iVar665 + auVar551._4_4_;
          iVar663 = iVar663 + auVar551._8_4_;
          iVar386 = iVar386 + auVar551._12_4_;
          auVar456[0] = auVar433[0] ^ (byte)iVar664;
          auVar456[1] = auVar433[1] ^ (byte)((uint)iVar664 >> 8);
          auVar456[2] = auVar433[2] ^ (byte)((uint)iVar664 >> 0x10);
          auVar456[3] = auVar433[3] ^ (byte)((uint)iVar664 >> 0x18);
          auVar456[4] = auVar433[4] ^ (byte)iVar665;
          auVar456[5] = auVar433[5] ^ (byte)((uint)iVar665 >> 8);
          auVar456[6] = auVar433[6] ^ (byte)((uint)iVar665 >> 0x10);
          auVar456[7] = auVar433[7] ^ (byte)((uint)iVar665 >> 0x18);
          auVar456[8] = auVar433[8] ^ (byte)iVar663;
          auVar456[9] = auVar433[9] ^ (byte)((uint)iVar663 >> 8);
          auVar456[10] = auVar433[10] ^ (byte)((uint)iVar663 >> 0x10);
          auVar456[0xb] = auVar433[0xb] ^ (byte)((uint)iVar663 >> 0x18);
          auVar456[0xc] = auVar433[0xc] ^ (byte)iVar386;
          auVar456[0xd] = auVar433[0xd] ^ (byte)((uint)iVar386 >> 8);
          auVar456[0xe] = auVar433[0xe] ^ (byte)((uint)iVar386 >> 0x10);
          auVar456[0xf] = auVar433[0xf] ^ (byte)((uint)iVar386 >> 0x18);
          auVar433 = NEON_rev32(auVar456,2);
          iVar361 = auVar364._0_4_ + auVar433._0_4_;
          iVar360 = auVar364._4_4_ + auVar433._4_4_;
          iVar378 = auVar364._8_4_ + auVar433._8_4_;
          iVar380 = auVar364._12_4_ + auVar433._12_4_;
          uVar192 = CONCAT13(auVar551[3] ^ (byte)((uint)iVar361 >> 0x18),
                             CONCAT12(auVar551[2] ^ (byte)((uint)iVar361 >> 0x10),
                                      CONCAT11(auVar551[1] ^ (byte)((uint)iVar361 >> 8),
                                               auVar551[0] ^ (byte)iVar361)));
          auVar207._0_8_ =
               CONCAT17(auVar551[7] ^ (byte)((uint)iVar360 >> 0x18),
                        CONCAT16(auVar551[6] ^ (byte)((uint)iVar360 >> 0x10),
                                 CONCAT15(auVar551[5] ^ (byte)((uint)iVar360 >> 8),
                                          CONCAT14(auVar551[4] ^ (byte)iVar360,uVar192))));
          auVar207[8] = auVar551[8] ^ (byte)iVar378;
          auVar207[9] = auVar551[9] ^ (byte)((uint)iVar378 >> 8);
          auVar207[10] = auVar551[10] ^ (byte)((uint)iVar378 >> 0x10);
          auVar207[0xb] = auVar551[0xb] ^ (byte)((uint)iVar378 >> 0x18);
          auVar243[0xc] = auVar551[0xc] ^ (byte)iVar380;
          auVar243._0_12_ = auVar207;
          auVar243[0xd] = auVar551[0xd] ^ (byte)((uint)iVar380 >> 8);
          auVar243[0xe] = auVar551[0xe] ^ (byte)((uint)iVar380 >> 0x10);
          auVar243[0xf] = auVar551[0xf] ^ (byte)((uint)iVar380 >> 0x18);
          auVar576._0_4_ = uVar192 >> 0x14;
          auVar576._4_4_ = (uint)((ulong)auVar207._0_8_ >> 0x34);
          auVar576._8_4_ = auVar207._8_4_ >> 0x14;
          auVar576._12_4_ = auVar243._12_4_ >> 0x14;
          auVar551 = NEON_sli(auVar576,auVar243,0xc,4);
          iVar664 = iVar664 + auVar551._0_4_;
          bVar653 = (byte)iVar664;
          bVar295 = (byte)((uint)iVar664 >> 8);
          bVar326 = (byte)((uint)iVar664 >> 0x10);
          bVar347 = (byte)((uint)iVar664 >> 0x18);
          iVar665 = iVar665 + auVar551._4_4_;
          bVar586 = (byte)iVar665;
          bVar168 = (byte)((uint)iVar665 >> 8);
          bVar169 = (byte)((uint)iVar665 >> 0x10);
          bVar171 = (byte)((uint)iVar665 >> 0x18);
          iVar663 = iVar663 + auVar551._8_4_;
          bVar173 = (byte)iVar663;
          bVar176 = (byte)((uint)iVar663 >> 8);
          bVar177 = (byte)((uint)iVar663 >> 0x10);
          bVar178 = (byte)((uint)iVar663 >> 0x18);
          iVar386 = iVar386 + auVar551._12_4_;
          bVar179 = (byte)iVar386;
          bVar180 = (byte)((uint)iVar386 >> 8);
          bVar181 = (byte)((uint)iVar386 >> 0x10);
          bVar182 = (byte)((uint)iVar386 >> 0x18);
          auVar457[0] = auVar433[0] ^ bVar653;
          auVar457[1] = auVar433[1] ^ bVar295;
          auVar457[2] = auVar433[2] ^ bVar326;
          auVar457[3] = auVar433[3] ^ bVar347;
          auVar457[4] = auVar433[4] ^ bVar586;
          auVar457[5] = auVar433[5] ^ bVar168;
          auVar457[6] = auVar433[6] ^ bVar169;
          auVar457[7] = auVar433[7] ^ bVar171;
          auVar457[8] = auVar433[8] ^ bVar173;
          auVar457[9] = auVar433[9] ^ bVar176;
          auVar457[10] = auVar433[10] ^ bVar177;
          auVar457[0xb] = auVar433[0xb] ^ bVar178;
          auVar457[0xc] = auVar433[0xc] ^ bVar179;
          auVar457[0xd] = auVar433[0xd] ^ bVar180;
          auVar457[0xe] = auVar433[0xe] ^ bVar181;
          auVar457[0xf] = auVar433[0xf] ^ bVar182;
          auVar128[1] = extraout_var_07;
          auVar128[0] = extraout_b26;
          auVar128[2] = extraout_var_08;
          auVar128[3] = extraout_var_09;
          auVar128[4] = extraout_var_10;
          auVar128[5] = extraout_var_11;
          auVar128[6] = extraout_var_12;
          auVar128[7] = extraout_var_13;
          auVar128[8] = uVar666;
          auVar128[9] = uVar667;
          auVar128[10] = uVar668;
          auVar128[0xb] = uVar669;
          auVar128[0xc] = uVar670;
          auVar128[0xd] = uVar671;
          auVar128[0xe] = uVar672;
          auVar128[0xf] = uVar673;
          auVar364 = a64_TBL(ZEXT816(0),auVar457,auVar128);
          auVar374._0_4_ = iVar361 + auVar364._0_4_;
          auVar374._4_4_ = iVar360 + auVar364._4_4_;
          auVar374._8_4_ = iVar378 + auVar364._8_4_;
          auVar374._12_4_ = iVar380 + auVar364._12_4_;
          bVar585 = auVar551[3] ^ (byte)((uint)auVar374._0_4_ >> 0x18);
          auVar547._0_8_ =
               CONCAT17(auVar551[7] ^ (byte)((uint)auVar374._4_4_ >> 0x18),
                        CONCAT16(auVar551[6] ^ (byte)((uint)auVar374._4_4_ >> 0x10),
                                 CONCAT15(auVar551[5] ^ (byte)((uint)auVar374._4_4_ >> 8),
                                          CONCAT14(auVar551[4] ^ (byte)auVar374._4_4_,
                                                   CONCAT13(bVar585,CONCAT12(auVar551[2] ^
                                                                             (byte)((uint)auVar374.
                                                  _0_4_ >> 0x10),
                                                  CONCAT11(auVar551[1] ^
                                                           (byte)((uint)auVar374._0_4_ >> 8),
                                                           auVar551[0] ^ (byte)auVar374._0_4_)))))))
          ;
          auVar547[8] = auVar551[8] ^ (byte)auVar374._8_4_;
          auVar547[9] = auVar551[9] ^ (byte)((uint)auVar374._8_4_ >> 8);
          auVar547[10] = auVar551[10] ^ (byte)((uint)auVar374._8_4_ >> 0x10);
          auVar547[0xb] = auVar551[0xb] ^ (byte)((uint)auVar374._8_4_ >> 0x18);
          auVar577[0xc] = auVar551[0xc] ^ (byte)auVar374._12_4_;
          auVar577._0_12_ = auVar547;
          auVar577[0xd] = auVar551[0xd] ^ (byte)((uint)auVar374._12_4_ >> 8);
          auVar577[0xe] = auVar551[0xe] ^ (byte)((uint)auVar374._12_4_ >> 0x10);
          auVar577[0xf] = auVar551[0xf] ^ (byte)((uint)auVar374._12_4_ >> 0x18);
          auVar244._1_3_ = 0;
          auVar244[0] = bVar585 >> 1;
          auVar244._4_4_ = (uint)((ulong)auVar547._0_8_ >> 0x39);
          auVar244._8_4_ = auVar547._8_4_ >> 0x19;
          auVar244._12_4_ = auVar577._12_4_ >> 0x19;
          auVar551 = NEON_sli(auVar244,auVar577,7,4);
          auVar245 = NEON_ext(auVar551,auVar551,0xc,1);
          auVar375 = NEON_ext(auVar374,auVar374,8,1);
          auVar458 = NEON_ext(auVar364,auVar364,4,1);
          lVar148 = lVar150 + -1;
          bVar137 = 0 < lVar150;
          lVar150 = lVar148;
        } while (lVar148 != 0 && bVar137);
        if (uVar153 == 0) break;
        uVar153 = uVar153 - 1;
        uVar155 = *(ulong *)*pauVar146;
        uVar152 = *(ulong *)(*pauVar146 + 8);
        uVar154 = uVar163 + uVar155;
        uVar158 = uVar157 + uVar152 + (ulong)CARRY8(uVar163,uVar155);
        lVar149 = lVar149 + extraout_x15 +
                  (ulong)(CARRY8(uVar157,uVar152) ||
                         CARRY8(uVar157 + uVar152,(ulong)CARRY8(uVar163,uVar155)));
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar154;
        auVar73._8_8_ = 0;
        auVar73._0_8_ = extraout_x16;
        uVar157 = SUB168(auVar21 * auVar73,8);
        auVar22._8_8_ = 0;
        auVar22._0_8_ = uVar158;
        auVar74._8_8_ = 0;
        auVar74._0_8_ = extraout_x16;
        uVar163 = uVar157 + uVar158 * extraout_x16;
        uVar161 = lVar149 * extraout_x16 + SUB168(auVar22 * auVar74,8) +
                  (ulong)CARRY8(uVar157,uVar158 * extraout_x16);
        uVar162 = uVar154 * extraout_x17;
        auVar23._8_8_ = 0;
        auVar23._0_8_ = uVar154;
        auVar75._8_8_ = 0;
        auVar75._0_8_ = extraout_x17;
        uVar157 = SUB168(auVar23 * auVar75,8);
        uVar155 = uVar163 + uVar162;
        uVar164 = uVar158 * extraout_x17;
        auVar24._8_8_ = 0;
        auVar24._0_8_ = uVar158;
        auVar76._8_8_ = 0;
        auVar76._0_8_ = extraout_x17;
        uVar158 = uVar164 + uVar157 + (ulong)CARRY8(uVar163,uVar162);
        uVar152 = uVar161 + uVar158;
        uVar163 = lVar149 * extraout_x17 + SUB168(auVar24 * auVar76,8) +
                  (ulong)(CARRY8(uVar164,uVar157) ||
                         CARRY8(uVar164 + uVar157,(ulong)CARRY8(uVar163,uVar162))) +
                  (ulong)CARRY8(uVar161,uVar158);
        uVar161 = uVar152 >> 2 | uVar163 << 0x3e;
        uVar158 = (uVar152 & 0xfffffffffffffffc) + uVar154 * extraout_x16;
        uVar154 = uVar163 + (uVar163 >> 2) +
                  (ulong)CARRY8(uVar152 & 0xfffffffffffffffc,uVar154 * extraout_x16);
        uVar163 = uVar158 + uVar161;
        uVar157 = uVar154 + uVar155 + (ulong)CARRY8(uVar158,uVar161);
        lVar149 = (uVar152 & 3) +
                  (ulong)(CARRY8(uVar154,uVar155) ||
                         CARRY8(uVar154 + uVar155,(ulong)CARRY8(uVar158,uVar161)));
        pauVar146 = pauVar146 + 1;
      }
      iVar664 = iVar664 + CONCAT13(extraout_var_01,
                                   CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b24)));
      bVar653 = (byte)iVar664;
      bVar295 = (byte)((uint)iVar664 >> 8);
      bVar326 = (byte)((uint)iVar664 >> 0x10);
      bVar347 = (byte)((uint)iVar664 >> 0x18);
      iVar665 = iVar665 + CONCAT13(extraout_var_05,
                                   CONCAT12(extraout_var_04,
                                            CONCAT11(extraout_var_03,extraout_var_02)));
      bVar586 = (byte)iVar665;
      bVar168 = (byte)((uint)iVar665 >> 8);
      bVar169 = (byte)((uint)iVar665 >> 0x10);
      bVar171 = (byte)((uint)iVar665 >> 0x18);
      iVar663 = iVar663 + CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
      bVar173 = (byte)iVar663;
      bVar176 = (byte)((uint)iVar663 >> 8);
      bVar177 = (byte)((uint)iVar663 >> 0x10);
      bVar178 = (byte)((uint)iVar663 >> 0x18);
      iVar386 = iVar386 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
      bVar179 = (byte)iVar386;
      bVar180 = (byte)((uint)iVar386 >> 8);
      bVar181 = (byte)((uint)iVar386 >> 0x10);
      bVar182 = (byte)((uint)iVar386 >> 0x18);
      auVar226._0_4_ =
           auVar245._0_4_ +
           CONCAT13(extraout_var_16,CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28))
                   );
      auVar226._4_4_ =
           auVar245._4_4_ +
           CONCAT13(extraout_var_20,
                    CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
      auVar226._8_4_ =
           auVar245._8_4_ + CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)));
      auVar226._12_4_ =
           auVar245._12_4_ + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
      auVar366._0_4_ =
           auVar375._0_4_ +
           CONCAT13(extraout_var_23,CONCAT12(extraout_var_22,CONCAT11(extraout_var_21,extraout_b29))
                   );
      auVar366._4_4_ =
           auVar375._4_4_ +
           CONCAT13(extraout_var_27,
                    CONCAT12(extraout_var_26,CONCAT11(extraout_var_25,extraout_var_24)));
      auVar366._8_4_ =
           auVar375._8_4_ + CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
      auVar366._12_4_ =
           auVar375._12_4_ + CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
      auVar443._4_4_ =
           auVar458._4_4_ +
           CONCAT13(extraout_var_34,
                    CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31)));
      auVar443._8_4_ =
           auVar458._8_4_ + CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
      auVar443._12_4_ =
           auVar458._12_4_ + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
      auVar443._0_4_ =
           auVar458._0_4_ +
           CONCAT13(extraout_var_30,CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30))
                   ) + iVar662;
      pbVar144 = param_1;
      pauVar145 = param_2;
      uVar153 = param_3;
    }
    else {
      iVar664 = (int)extraout_x15;
      iVar665 = (int)((ulong)extraout_x15 >> 0x20);
      if (0x80 < (long)param_3) {
        auVar235[9] = uVar675;
        auVar235[8] = uVar674;
        auVar235[10] = uVar676;
        auVar235[0xb] = uVar677;
        auVar235[0xc] = uVar678;
        auVar235[0xd] = uVar679;
        auVar235[0xe] = uVar680;
        auVar235[0xf] = uVar681;
        auVar235[1] = extraout_var_14;
        auVar235[0] = extraout_b28;
        auVar235[2] = extraout_var_15;
        auVar235[3] = extraout_var_16;
        auVar235[4] = extraout_var_17;
        auVar235[5] = extraout_var_18;
        auVar235[6] = extraout_var_19;
        auVar235[7] = extraout_var_20;
        auVar284[9] = uVar675;
        auVar284[8] = uVar674;
        auVar284[10] = uVar676;
        auVar284[0xb] = uVar677;
        auVar284[0xc] = uVar678;
        auVar284[0xd] = uVar679;
        auVar284[0xe] = uVar680;
        auVar284[0xf] = uVar681;
        auVar284[1] = extraout_var_14;
        auVar284[0] = extraout_b28;
        auVar284[2] = extraout_var_15;
        auVar284[3] = extraout_var_16;
        auVar284[4] = extraout_var_17;
        auVar284[5] = extraout_var_18;
        auVar284[6] = extraout_var_19;
        auVar284[7] = extraout_var_20;
        auVar320[9] = uVar675;
        auVar320[8] = uVar674;
        auVar320[10] = uVar676;
        auVar320[0xb] = uVar677;
        auVar320[0xc] = uVar678;
        auVar320[0xd] = uVar679;
        auVar320[0xe] = uVar680;
        auVar320[0xf] = uVar681;
        auVar320[1] = extraout_var_14;
        auVar320[0] = extraout_b28;
        auVar320[2] = extraout_var_15;
        auVar320[3] = extraout_var_16;
        auVar320[4] = extraout_var_17;
        auVar320[5] = extraout_var_18;
        auVar320[6] = extraout_var_19;
        auVar320[7] = extraout_var_20;
        auVar369[9] = uVar683;
        auVar369[8] = uVar682;
        auVar369[10] = uVar684;
        auVar369[0xb] = uVar685;
        auVar369[0xc] = uVar686;
        auVar369[0xd] = uVar687;
        auVar369[0xe] = uVar688;
        auVar369[0xf] = uVar689;
        auVar369[1] = extraout_var_21;
        auVar369[0] = extraout_b29;
        auVar369[2] = extraout_var_22;
        auVar369[3] = extraout_var_23;
        auVar369[4] = extraout_var_24;
        auVar369[5] = extraout_var_25;
        auVar369[6] = extraout_var_26;
        auVar369[7] = extraout_var_27;
        auVar390[9] = uVar683;
        auVar390[8] = uVar682;
        auVar390[10] = uVar684;
        auVar390[0xb] = uVar685;
        auVar390[0xc] = uVar686;
        auVar390[0xd] = uVar687;
        auVar390[0xe] = uVar688;
        auVar390[0xf] = uVar689;
        auVar390[1] = extraout_var_21;
        auVar390[0] = extraout_b29;
        auVar390[2] = extraout_var_22;
        auVar390[3] = extraout_var_23;
        auVar390[4] = extraout_var_24;
        auVar390[5] = extraout_var_25;
        auVar390[6] = extraout_var_26;
        auVar390[7] = extraout_var_27;
        auVar406[9] = uVar683;
        auVar406[8] = uVar682;
        auVar406[10] = uVar684;
        auVar406[0xb] = uVar685;
        auVar406[0xc] = uVar686;
        auVar406[0xd] = uVar687;
        auVar406[0xe] = uVar688;
        auVar406[0xf] = uVar689;
        auVar406[1] = extraout_var_21;
        auVar406[0] = extraout_b29;
        auVar406[2] = extraout_var_22;
        auVar406[3] = extraout_var_23;
        auVar406[4] = extraout_var_24;
        auVar406[5] = extraout_var_25;
        auVar406[6] = extraout_var_26;
        auVar406[7] = extraout_var_27;
        uVar512 = CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
        iVar386 = CONCAT13(extraout_var_30,
                           CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30)));
        uVar514 = CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
        iVar361 = CONCAT13(extraout_var_30,
                           CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30)));
        uVar516 = CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
        iVar360 = CONCAT13(extraout_var_30,
                           CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30)));
        iVar663 = iVar662 + iVar664;
        auVar448._0_4_ = iVar386 + iVar663 + iVar664;
        auVar448._4_4_ =
             (int)(CONCAT17(extraout_var_34,
                            CONCAT16(extraout_var_33,
                                     CONCAT15(extraout_var_32,CONCAT14(extraout_var_31,iVar386))))
                  >> 0x20) + iVar665 * 2;
        auVar448._12_4_ =
             (undefined4)
             (CONCAT17(uVar697,CONCAT16(uVar696,CONCAT15(uVar695,CONCAT14(uVar694,uVar512)))) >>
             0x20);
        auVar448._8_4_ = uVar512;
        auVar479._0_4_ = iVar361 + iVar662;
        auVar479._4_4_ =
             (undefined4)
             (CONCAT17(extraout_var_34,
                       CONCAT16(extraout_var_33,
                                CONCAT15(extraout_var_32,CONCAT14(extraout_var_31,iVar361)))) >>
             0x20);
        auVar479._12_4_ =
             (undefined4)
             (CONCAT17(uVar697,CONCAT16(uVar696,CONCAT15(uVar695,CONCAT14(uVar694,uVar514)))) >>
             0x20);
        auVar479._8_4_ = uVar514;
        auVar505._0_4_ = iVar360 + iVar663;
        auVar505._4_4_ =
             (int)(CONCAT17(extraout_var_34,
                            CONCAT16(extraout_var_33,
                                     CONCAT15(extraout_var_32,CONCAT14(extraout_var_31,iVar360))))
                  >> 0x20) + iVar665;
        auVar505._12_4_ =
             (undefined4)
             (CONCAT17(uVar697,CONCAT16(uVar696,CONCAT15(uVar695,CONCAT14(uVar694,uVar516)))) >>
             0x20);
        auVar505._8_4_ = uVar516;
        lVar150 = 10 - uVar153;
        uVar154 = 10;
        if (lVar150 != 0 && uVar153 < 0xb) {
          uVar154 = uVar153;
        }
        lVar148 = uVar153 - uVar154;
        pauVar145 = pauVar146;
        uVar153 = uVar154;
        bVar653 = extraout_b24;
        bVar295 = extraout_var;
        bVar326 = extraout_var_00;
        bVar347 = extraout_var_01;
        bVar586 = extraout_var_02;
        bVar168 = extraout_var_03;
        bVar169 = extraout_var_04;
        bVar171 = extraout_var_05;
        bVar173 = bVar654;
        bVar176 = bVar655;
        bVar177 = bVar656;
        bVar178 = bVar657;
        bVar179 = bVar658;
        bVar180 = bVar659;
        bVar181 = bVar660;
        bVar182 = bVar661;
        bVar585 = extraout_b24;
        bVar183 = extraout_var;
        bVar184 = extraout_var_00;
        bVar185 = extraout_var_01;
        bVar170 = extraout_var_02;
        bVar172 = extraout_var_03;
        bVar174 = extraout_var_04;
        bVar175 = extraout_var_05;
        bVar600 = bVar654;
        bVar604 = bVar655;
        bVar608 = bVar656;
        bVar612 = bVar657;
        bVar616 = bVar658;
        bVar620 = bVar659;
        bVar623 = bVar660;
        bVar626 = bVar661;
        bVar588 = extraout_b24;
        bVar630 = extraout_var;
        bVar632 = extraout_var_00;
        bVar634 = extraout_var_01;
        bVar636 = extraout_var_02;
        bVar638 = extraout_var_03;
        bVar640 = extraout_var_04;
        bVar599 = extraout_var_05;
        bVar603 = bVar654;
        bVar607 = bVar655;
        bVar611 = bVar656;
        bVar615 = bVar657;
        bVar619 = bVar658;
        bVar622 = bVar659;
        bVar625 = bVar660;
        bVar598 = bVar661;
        if (uVar154 == 0) goto LAB_1002a896c;
        do {
          pauVar146 = pauVar145 + 1;
          uVar155 = *(ulong *)*pauVar145;
          uVar152 = *(ulong *)(*pauVar145 + 8);
          uVar153 = uVar163 + uVar155;
          uVar158 = uVar157 + uVar152 + (ulong)CARRY8(uVar163,uVar155);
          lVar149 = lVar149 + extraout_x15 +
                    (ulong)(CARRY8(uVar157,uVar152) ||
                           CARRY8(uVar157 + uVar152,(ulong)CARRY8(uVar163,uVar155)));
          auVar9._8_8_ = 0;
          auVar9._0_8_ = uVar153;
          auVar61._8_8_ = 0;
          auVar61._0_8_ = extraout_x16;
          uVar157 = SUB168(auVar9 * auVar61,8);
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uVar158;
          auVar62._8_8_ = 0;
          auVar62._0_8_ = extraout_x16;
          uVar163 = uVar157 + uVar158 * extraout_x16;
          uVar161 = lVar149 * extraout_x16 + SUB168(auVar10 * auVar62,8) +
                    (ulong)CARRY8(uVar157,uVar158 * extraout_x16);
          uVar162 = uVar153 * extraout_x17;
          auVar11._8_8_ = 0;
          auVar11._0_8_ = uVar153;
          auVar63._8_8_ = 0;
          auVar63._0_8_ = extraout_x17;
          uVar157 = SUB168(auVar11 * auVar63,8);
          uVar155 = uVar163 + uVar162;
          uVar164 = uVar158 * extraout_x17;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = uVar158;
          auVar64._8_8_ = 0;
          auVar64._0_8_ = extraout_x17;
          uVar158 = uVar164 + uVar157 + (ulong)CARRY8(uVar163,uVar162);
          uVar152 = uVar161 + uVar158;
          uVar163 = lVar149 * extraout_x17 + SUB168(auVar12 * auVar64,8) +
                    (ulong)(CARRY8(uVar164,uVar157) ||
                           CARRY8(uVar164 + uVar157,(ulong)CARRY8(uVar163,uVar162))) +
                    (ulong)CARRY8(uVar161,uVar158);
          uVar161 = uVar152 >> 2 | uVar163 << 0x3e;
          uVar158 = (uVar152 & 0xfffffffffffffffc) + uVar153 * extraout_x16;
          uVar153 = uVar163 + (uVar163 >> 2) +
                    (ulong)CARRY8(uVar152 & 0xfffffffffffffffc,uVar153 * extraout_x16);
          uVar163 = uVar158 + uVar161;
          uVar157 = uVar153 + uVar155 + (ulong)CARRY8(uVar158,uVar161);
          lVar149 = (uVar152 & 3) +
                    (ulong)(CARRY8(uVar153,uVar155) ||
                           CARRY8(uVar153 + uVar155,(ulong)CARRY8(uVar158,uVar161)));
          uVar153 = uVar154;
LAB_1002a896c:
          while( true ) {
            iVar386 = CONCAT13(bVar347,CONCAT12(bVar326,CONCAT11(bVar295,bVar653))) + auVar235._0_4_
            ;
            iVar361 = CONCAT13(bVar171,CONCAT12(bVar169,CONCAT11(bVar168,bVar586))) + auVar235._4_4_
            ;
            iVar360 = CONCAT13(bVar178,CONCAT12(bVar177,CONCAT11(bVar176,bVar173))) + auVar235._8_4_
            ;
            iVar378 = CONCAT13(bVar182,CONCAT12(bVar181,CONCAT11(bVar180,bVar179))) +
                      auVar235._12_4_;
            iVar380 = CONCAT13(bVar185,CONCAT12(bVar184,CONCAT11(bVar183,bVar585))) + auVar284._0_4_
            ;
            iVar383 = CONCAT13(bVar175,CONCAT12(bVar174,CONCAT11(bVar172,bVar170))) + auVar284._4_4_
            ;
            iVar381 = CONCAT13(bVar612,CONCAT12(bVar608,CONCAT11(bVar604,bVar600))) + auVar284._8_4_
            ;
            iVar397 = CONCAT13(bVar626,CONCAT12(bVar623,CONCAT11(bVar620,bVar616))) +
                      auVar284._12_4_;
            iVar399 = CONCAT13(bVar634,CONCAT12(bVar632,CONCAT11(bVar630,bVar588))) + auVar320._0_4_
            ;
            iVar409 = CONCAT13(bVar599,CONCAT12(bVar640,CONCAT11(bVar638,bVar636))) + auVar320._4_4_
            ;
            iVar413 = CONCAT13(bVar615,CONCAT12(bVar611,CONCAT11(bVar607,bVar603))) + auVar320._8_4_
            ;
            iVar416 = CONCAT13(bVar598,CONCAT12(bVar625,CONCAT11(bVar622,bVar619))) +
                      auVar320._12_4_;
            auVar444[0] = auVar448[0] ^ (byte)iVar386;
            auVar444[1] = auVar448[1] ^ (byte)((uint)iVar386 >> 8);
            auVar444[2] = auVar448[2] ^ (byte)((uint)iVar386 >> 0x10);
            auVar444[3] = auVar448[3] ^ (byte)((uint)iVar386 >> 0x18);
            auVar444[4] = auVar448[4] ^ (byte)iVar361;
            auVar444[5] = auVar448[5] ^ (byte)((uint)iVar361 >> 8);
            auVar444[6] = auVar448[6] ^ (byte)((uint)iVar361 >> 0x10);
            auVar444[7] = auVar448[7] ^ (byte)((uint)iVar361 >> 0x18);
            auVar444[8] = auVar448[8] ^ (byte)iVar360;
            auVar444[9] = auVar448[9] ^ (byte)((uint)iVar360 >> 8);
            auVar444[10] = auVar448[10] ^ (byte)((uint)iVar360 >> 0x10);
            auVar444[0xb] = auVar448[0xb] ^ (byte)((uint)iVar360 >> 0x18);
            auVar444[0xc] = auVar448[0xc] ^ (byte)iVar378;
            auVar444[0xd] = auVar448[0xd] ^ (byte)((uint)iVar378 >> 8);
            auVar444[0xe] = auVar448[0xe] ^ (byte)((uint)iVar378 >> 0x10);
            auVar444[0xf] = auVar448[0xf] ^ (byte)((uint)iVar378 >> 0x18);
            auVar475[0] = auVar479[0] ^ (byte)iVar380;
            auVar475[1] = auVar479[1] ^ (byte)((uint)iVar380 >> 8);
            auVar475[2] = auVar479[2] ^ (byte)((uint)iVar380 >> 0x10);
            auVar475[3] = auVar479[3] ^ (byte)((uint)iVar380 >> 0x18);
            auVar475[4] = auVar479[4] ^ (byte)iVar383;
            auVar475[5] = auVar479[5] ^ (byte)((uint)iVar383 >> 8);
            auVar475[6] = auVar479[6] ^ (byte)((uint)iVar383 >> 0x10);
            auVar475[7] = auVar479[7] ^ (byte)((uint)iVar383 >> 0x18);
            auVar475[8] = auVar479[8] ^ (byte)iVar381;
            auVar475[9] = auVar479[9] ^ (byte)((uint)iVar381 >> 8);
            auVar475[10] = auVar479[10] ^ (byte)((uint)iVar381 >> 0x10);
            auVar475[0xb] = auVar479[0xb] ^ (byte)((uint)iVar381 >> 0x18);
            auVar475[0xc] = auVar479[0xc] ^ (byte)iVar397;
            auVar475[0xd] = auVar479[0xd] ^ (byte)((uint)iVar397 >> 8);
            auVar475[0xe] = auVar479[0xe] ^ (byte)((uint)iVar397 >> 0x10);
            auVar475[0xf] = auVar479[0xf] ^ (byte)((uint)iVar397 >> 0x18);
            auVar501[0] = auVar505[0] ^ (byte)iVar399;
            auVar501[1] = auVar505[1] ^ (byte)((uint)iVar399 >> 8);
            auVar501[2] = auVar505[2] ^ (byte)((uint)iVar399 >> 0x10);
            auVar501[3] = auVar505[3] ^ (byte)((uint)iVar399 >> 0x18);
            auVar501[4] = auVar505[4] ^ (byte)iVar409;
            auVar501[5] = auVar505[5] ^ (byte)((uint)iVar409 >> 8);
            auVar501[6] = auVar505[6] ^ (byte)((uint)iVar409 >> 0x10);
            auVar501[7] = auVar505[7] ^ (byte)((uint)iVar409 >> 0x18);
            auVar501[8] = auVar505[8] ^ (byte)iVar413;
            auVar501[9] = auVar505[9] ^ (byte)((uint)iVar413 >> 8);
            auVar501[10] = auVar505[10] ^ (byte)((uint)iVar413 >> 0x10);
            auVar501[0xb] = auVar505[0xb] ^ (byte)((uint)iVar413 >> 0x18);
            auVar501[0xc] = auVar505[0xc] ^ (byte)iVar416;
            auVar501[0xd] = auVar505[0xd] ^ (byte)((uint)iVar416 >> 8);
            auVar501[0xe] = auVar505[0xe] ^ (byte)((uint)iVar416 >> 0x10);
            auVar501[0xf] = auVar505[0xf] ^ (byte)((uint)iVar416 >> 0x18);
            auVar433 = NEON_rev32(auVar444,2);
            auVar338 = NEON_rev32(auVar475,2);
            auVar438 = NEON_rev32(auVar501,2);
            iVar362 = auVar369._0_4_ + auVar433._0_4_;
            iVar379 = auVar369._4_4_ + auVar433._4_4_;
            iVar331 = auVar369._8_4_ + auVar433._8_4_;
            iVar385 = auVar369._12_4_ + auVar433._12_4_;
            iVar387 = auVar390._0_4_ + auVar338._0_4_;
            iVar398 = auVar390._4_4_ + auVar338._4_4_;
            iVar401 = auVar390._8_4_ + auVar338._8_4_;
            iVar349 = auVar390._12_4_ + auVar338._12_4_;
            iVar403 = auVar406._0_4_ + auVar438._0_4_;
            iVar410 = auVar406._4_4_ + auVar438._4_4_;
            iVar415 = auVar406._8_4_ + auVar438._8_4_;
            iVar193 = auVar406._12_4_ + auVar438._12_4_;
            uVar192 = CONCAT13(auVar235[3] ^ (byte)((uint)iVar362 >> 0x18),
                               CONCAT12(auVar235[2] ^ (byte)((uint)iVar362 >> 0x10),
                                        CONCAT11(auVar235[1] ^ (byte)((uint)iVar362 >> 8),
                                                 auVar235[0] ^ (byte)iVar362)));
            auVar200._0_8_ =
                 CONCAT17(auVar235[7] ^ (byte)((uint)iVar379 >> 0x18),
                          CONCAT16(auVar235[6] ^ (byte)((uint)iVar379 >> 0x10),
                                   CONCAT15(auVar235[5] ^ (byte)((uint)iVar379 >> 8),
                                            CONCAT14(auVar235[4] ^ (byte)iVar379,uVar192))));
            auVar200[8] = auVar235[8] ^ (byte)iVar331;
            auVar200[9] = auVar235[9] ^ (byte)((uint)iVar331 >> 8);
            auVar200[10] = auVar235[10] ^ (byte)((uint)iVar331 >> 0x10);
            auVar200[0xb] = auVar235[0xb] ^ (byte)((uint)iVar331 >> 0x18);
            auVar227[0xc] = auVar235[0xc] ^ (byte)iVar385;
            auVar227._0_12_ = auVar200;
            auVar227[0xd] = auVar235[0xd] ^ (byte)((uint)iVar385 >> 8);
            auVar227[0xe] = auVar235[0xe] ^ (byte)((uint)iVar385 >> 0x10);
            auVar227[0xf] = auVar235[0xf] ^ (byte)((uint)iVar385 >> 0x18);
            uVar251 = CONCAT13(auVar284[3] ^ (byte)((uint)iVar387 >> 0x18),
                               CONCAT12(auVar284[2] ^ (byte)((uint)iVar387 >> 0x10),
                                        CONCAT11(auVar284[1] ^ (byte)((uint)iVar387 >> 8),
                                                 auVar284[0] ^ (byte)iVar387)));
            auVar257._0_8_ =
                 CONCAT17(auVar284[7] ^ (byte)((uint)iVar398 >> 0x18),
                          CONCAT16(auVar284[6] ^ (byte)((uint)iVar398 >> 0x10),
                                   CONCAT15(auVar284[5] ^ (byte)((uint)iVar398 >> 8),
                                            CONCAT14(auVar284[4] ^ (byte)iVar398,uVar251))));
            auVar257[8] = auVar284[8] ^ (byte)iVar401;
            auVar257[9] = auVar284[9] ^ (byte)((uint)iVar401 >> 8);
            auVar257[10] = auVar284[10] ^ (byte)((uint)iVar401 >> 0x10);
            auVar257[0xb] = auVar284[0xb] ^ (byte)((uint)iVar401 >> 0x18);
            auVar276[0xc] = auVar284[0xc] ^ (byte)iVar349;
            auVar276._0_12_ = auVar257;
            auVar276[0xd] = auVar284[0xd] ^ (byte)((uint)iVar349 >> 8);
            auVar276[0xe] = auVar284[0xe] ^ (byte)((uint)iVar349 >> 0x10);
            auVar276[0xf] = auVar284[0xf] ^ (byte)((uint)iVar349 >> 0x18);
            uVar298 = CONCAT13(auVar320[3] ^ (byte)((uint)iVar403 >> 0x18),
                               CONCAT12(auVar320[2] ^ (byte)((uint)iVar403 >> 0x10),
                                        CONCAT11(auVar320[1] ^ (byte)((uint)iVar403 >> 8),
                                                 auVar320[0] ^ (byte)iVar403)));
            auVar303._0_8_ =
                 CONCAT17(auVar320[7] ^ (byte)((uint)iVar410 >> 0x18),
                          CONCAT16(auVar320[6] ^ (byte)((uint)iVar410 >> 0x10),
                                   CONCAT15(auVar320[5] ^ (byte)((uint)iVar410 >> 8),
                                            CONCAT14(auVar320[4] ^ (byte)iVar410,uVar298))));
            auVar303[8] = auVar320[8] ^ (byte)iVar415;
            auVar303[9] = auVar320[9] ^ (byte)((uint)iVar415 >> 8);
            auVar303[10] = auVar320[10] ^ (byte)((uint)iVar415 >> 0x10);
            auVar303[0xb] = auVar320[0xb] ^ (byte)((uint)iVar415 >> 0x18);
            auVar316[0xc] = auVar320[0xc] ^ (byte)iVar193;
            auVar316._0_12_ = auVar303;
            auVar316[0xd] = auVar320[0xd] ^ (byte)((uint)iVar193 >> 8);
            auVar316[0xe] = auVar320[0xe] ^ (byte)((uint)iVar193 >> 0x10);
            auVar316[0xf] = auVar320[0xf] ^ (byte)((uint)iVar193 >> 0x18);
            auVar562._0_4_ = uVar192 >> 0x14;
            auVar562._4_4_ = (uint)((ulong)auVar200._0_8_ >> 0x34);
            auVar562._8_4_ = auVar200._8_4_ >> 0x14;
            auVar562._12_4_ = auVar227._12_4_ >> 0x14;
            auVar470 = NEON_sli(auVar562,auVar227,0xc,4);
            auVar228._0_4_ = uVar251 >> 0x14;
            auVar228._4_4_ = (uint)((ulong)auVar257._0_8_ >> 0x34);
            auVar228._8_4_ = auVar257._8_4_ >> 0x14;
            auVar228._12_4_ = auVar276._12_4_ >> 0x14;
            auVar551 = NEON_sli(auVar228,auVar276,0xc,4);
            auVar277._0_4_ = uVar298 >> 0x14;
            auVar277._4_4_ = (uint)((ulong)auVar303._0_8_ >> 0x34);
            auVar277._8_4_ = auVar303._8_4_ >> 0x14;
            auVar277._12_4_ = auVar316._12_4_ >> 0x14;
            auVar364 = NEON_sli(auVar277,auVar316,0xc,4);
            iVar386 = iVar386 + auVar470._0_4_;
            iVar361 = iVar361 + auVar470._4_4_;
            iVar360 = iVar360 + auVar470._8_4_;
            iVar378 = iVar378 + auVar470._12_4_;
            iVar380 = iVar380 + auVar551._0_4_;
            iVar383 = iVar383 + auVar551._4_4_;
            iVar381 = iVar381 + auVar551._8_4_;
            iVar397 = iVar397 + auVar551._12_4_;
            iVar399 = iVar399 + auVar364._0_4_;
            iVar409 = iVar409 + auVar364._4_4_;
            iVar413 = iVar413 + auVar364._8_4_;
            iVar416 = iVar416 + auVar364._12_4_;
            auVar445[0] = auVar433[0] ^ (byte)iVar386;
            auVar445[1] = auVar433[1] ^ (byte)((uint)iVar386 >> 8);
            auVar445[2] = auVar433[2] ^ (byte)((uint)iVar386 >> 0x10);
            auVar445[3] = auVar433[3] ^ (byte)((uint)iVar386 >> 0x18);
            auVar445[4] = auVar433[4] ^ (byte)iVar361;
            auVar445[5] = auVar433[5] ^ (byte)((uint)iVar361 >> 8);
            auVar445[6] = auVar433[6] ^ (byte)((uint)iVar361 >> 0x10);
            auVar445[7] = auVar433[7] ^ (byte)((uint)iVar361 >> 0x18);
            auVar445[8] = auVar433[8] ^ (byte)iVar360;
            auVar445[9] = auVar433[9] ^ (byte)((uint)iVar360 >> 8);
            auVar445[10] = auVar433[10] ^ (byte)((uint)iVar360 >> 0x10);
            auVar445[0xb] = auVar433[0xb] ^ (byte)((uint)iVar360 >> 0x18);
            auVar445[0xc] = auVar433[0xc] ^ (byte)iVar378;
            auVar445[0xd] = auVar433[0xd] ^ (byte)((uint)iVar378 >> 8);
            auVar445[0xe] = auVar433[0xe] ^ (byte)((uint)iVar378 >> 0x10);
            auVar445[0xf] = auVar433[0xf] ^ (byte)((uint)iVar378 >> 0x18);
            auVar476[0] = auVar338[0] ^ (byte)iVar380;
            auVar476[1] = auVar338[1] ^ (byte)((uint)iVar380 >> 8);
            auVar476[2] = auVar338[2] ^ (byte)((uint)iVar380 >> 0x10);
            auVar476[3] = auVar338[3] ^ (byte)((uint)iVar380 >> 0x18);
            auVar476[4] = auVar338[4] ^ (byte)iVar383;
            auVar476[5] = auVar338[5] ^ (byte)((uint)iVar383 >> 8);
            auVar476[6] = auVar338[6] ^ (byte)((uint)iVar383 >> 0x10);
            auVar476[7] = auVar338[7] ^ (byte)((uint)iVar383 >> 0x18);
            auVar476[8] = auVar338[8] ^ (byte)iVar381;
            auVar476[9] = auVar338[9] ^ (byte)((uint)iVar381 >> 8);
            auVar476[10] = auVar338[10] ^ (byte)((uint)iVar381 >> 0x10);
            auVar476[0xb] = auVar338[0xb] ^ (byte)((uint)iVar381 >> 0x18);
            auVar476[0xc] = auVar338[0xc] ^ (byte)iVar397;
            auVar476[0xd] = auVar338[0xd] ^ (byte)((uint)iVar397 >> 8);
            auVar476[0xe] = auVar338[0xe] ^ (byte)((uint)iVar397 >> 0x10);
            auVar476[0xf] = auVar338[0xf] ^ (byte)((uint)iVar397 >> 0x18);
            auVar502[0] = auVar438[0] ^ (byte)iVar399;
            auVar502[1] = auVar438[1] ^ (byte)((uint)iVar399 >> 8);
            auVar502[2] = auVar438[2] ^ (byte)((uint)iVar399 >> 0x10);
            auVar502[3] = auVar438[3] ^ (byte)((uint)iVar399 >> 0x18);
            auVar502[4] = auVar438[4] ^ (byte)iVar409;
            auVar502[5] = auVar438[5] ^ (byte)((uint)iVar409 >> 8);
            auVar502[6] = auVar438[6] ^ (byte)((uint)iVar409 >> 0x10);
            auVar502[7] = auVar438[7] ^ (byte)((uint)iVar409 >> 0x18);
            auVar502[8] = auVar438[8] ^ (byte)iVar413;
            auVar502[9] = auVar438[9] ^ (byte)((uint)iVar413 >> 8);
            auVar502[10] = auVar438[10] ^ (byte)((uint)iVar413 >> 0x10);
            auVar502[0xb] = auVar438[0xb] ^ (byte)((uint)iVar413 >> 0x18);
            auVar502[0xc] = auVar438[0xc] ^ (byte)iVar416;
            auVar502[0xd] = auVar438[0xd] ^ (byte)((uint)iVar416 >> 8);
            auVar502[0xe] = auVar438[0xe] ^ (byte)((uint)iVar416 >> 0x10);
            auVar502[0xf] = auVar438[0xf] ^ (byte)((uint)iVar416 >> 0x18);
            auVar117[1] = extraout_var_07;
            auVar117[0] = extraout_b26;
            auVar117[2] = extraout_var_08;
            auVar117[3] = extraout_var_09;
            auVar117[4] = extraout_var_10;
            auVar117[5] = extraout_var_11;
            auVar117[6] = extraout_var_12;
            auVar117[7] = extraout_var_13;
            auVar117[8] = uVar666;
            auVar117[9] = uVar667;
            auVar117[10] = uVar668;
            auVar117[0xb] = uVar669;
            auVar117[0xc] = uVar670;
            auVar117[0xd] = uVar671;
            auVar117[0xe] = uVar672;
            auVar117[0xf] = uVar673;
            auVar496 = a64_TBL(ZEXT816(0),auVar445,auVar117);
            auVar118[1] = extraout_var_07;
            auVar118[0] = extraout_b26;
            auVar118[2] = extraout_var_08;
            auVar118[3] = extraout_var_09;
            auVar118[4] = extraout_var_10;
            auVar118[5] = extraout_var_11;
            auVar118[6] = extraout_var_12;
            auVar118[7] = extraout_var_13;
            auVar118[8] = uVar666;
            auVar118[9] = uVar667;
            auVar118[10] = uVar668;
            auVar118[0xb] = uVar669;
            auVar118[0xc] = uVar670;
            auVar118[0xd] = uVar671;
            auVar118[0xe] = uVar672;
            auVar118[0xf] = uVar673;
            auVar518 = a64_TBL(ZEXT816(0),auVar476,auVar118);
            auVar119[1] = extraout_var_07;
            auVar119[0] = extraout_b26;
            auVar119[2] = extraout_var_08;
            auVar119[3] = extraout_var_09;
            auVar119[4] = extraout_var_10;
            auVar119[5] = extraout_var_11;
            auVar119[6] = extraout_var_12;
            auVar119[7] = extraout_var_13;
            auVar119[8] = uVar666;
            auVar119[9] = uVar667;
            auVar119[10] = uVar668;
            auVar119[0xb] = uVar669;
            auVar119[0xc] = uVar670;
            auVar119[0xd] = uVar671;
            auVar119[0xe] = uVar672;
            auVar119[0xf] = uVar673;
            auVar528 = a64_TBL(ZEXT816(0),auVar502,auVar119);
            auVar367._0_4_ = iVar362 + auVar496._0_4_;
            auVar367._4_4_ = iVar379 + auVar496._4_4_;
            auVar367._8_4_ = iVar331 + auVar496._8_4_;
            auVar367._12_4_ = iVar385 + auVar496._12_4_;
            auVar388._0_4_ = iVar387 + auVar518._0_4_;
            auVar388._4_4_ = iVar398 + auVar518._4_4_;
            auVar388._8_4_ = iVar401 + auVar518._8_4_;
            auVar388._12_4_ = iVar349 + auVar518._12_4_;
            auVar404._0_4_ = iVar403 + auVar528._0_4_;
            auVar404._4_4_ = iVar410 + auVar528._4_4_;
            auVar404._8_4_ = iVar415 + auVar528._8_4_;
            auVar404._12_4_ = iVar193 + auVar528._12_4_;
            bVar326 = auVar470[3] ^ (byte)((uint)auVar367._0_4_ >> 0x18);
            auVar540._0_8_ =
                 CONCAT17(auVar470[7] ^ (byte)((uint)auVar367._4_4_ >> 0x18),
                          CONCAT16(auVar470[6] ^ (byte)((uint)auVar367._4_4_ >> 0x10),
                                   CONCAT15(auVar470[5] ^ (byte)((uint)auVar367._4_4_ >> 8),
                                            CONCAT14(auVar470[4] ^ (byte)auVar367._4_4_,
                                                     CONCAT13(bVar326,CONCAT12(auVar470[2] ^
                                                                               (byte)((uint)auVar367
                                                  ._0_4_ >> 0x10),
                                                  CONCAT11(auVar470[1] ^
                                                           (byte)((uint)auVar367._0_4_ >> 8),
                                                           auVar470[0] ^ (byte)auVar367._0_4_)))))))
            ;
            auVar540[8] = auVar470[8] ^ (byte)auVar367._8_4_;
            auVar540[9] = auVar470[9] ^ (byte)((uint)auVar367._8_4_ >> 8);
            auVar540[10] = auVar470[10] ^ (byte)((uint)auVar367._8_4_ >> 0x10);
            auVar540[0xb] = auVar470[0xb] ^ (byte)((uint)auVar367._8_4_ >> 0x18);
            auVar563[0xc] = auVar470[0xc] ^ (byte)auVar367._12_4_;
            auVar563._0_12_ = auVar540;
            auVar563[0xd] = auVar470[0xd] ^ (byte)((uint)auVar367._12_4_ >> 8);
            auVar563[0xe] = auVar470[0xe] ^ (byte)((uint)auVar367._12_4_ >> 0x10);
            auVar563[0xf] = auVar470[0xf] ^ (byte)((uint)auVar367._12_4_ >> 0x18);
            bVar653 = auVar551[3] ^ (byte)((uint)auVar388._0_4_ >> 0x18);
            auVar201._0_8_ =
                 CONCAT17(auVar551[7] ^ (byte)((uint)auVar388._4_4_ >> 0x18),
                          CONCAT16(auVar551[6] ^ (byte)((uint)auVar388._4_4_ >> 0x10),
                                   CONCAT15(auVar551[5] ^ (byte)((uint)auVar388._4_4_ >> 8),
                                            CONCAT14(auVar551[4] ^ (byte)auVar388._4_4_,
                                                     CONCAT13(bVar653,CONCAT12(auVar551[2] ^
                                                                               (byte)((uint)auVar388
                                                  ._0_4_ >> 0x10),
                                                  CONCAT11(auVar551[1] ^
                                                           (byte)((uint)auVar388._0_4_ >> 8),
                                                           auVar551[0] ^ (byte)auVar388._0_4_)))))))
            ;
            auVar201[8] = auVar551[8] ^ (byte)auVar388._8_4_;
            auVar201[9] = auVar551[9] ^ (byte)((uint)auVar388._8_4_ >> 8);
            auVar201[10] = auVar551[10] ^ (byte)((uint)auVar388._8_4_ >> 0x10);
            auVar201[0xb] = auVar551[0xb] ^ (byte)((uint)auVar388._8_4_ >> 0x18);
            auVar229[0xc] = auVar551[0xc] ^ (byte)auVar388._12_4_;
            auVar229._0_12_ = auVar201;
            auVar229[0xd] = auVar551[0xd] ^ (byte)((uint)auVar388._12_4_ >> 8);
            auVar229[0xe] = auVar551[0xe] ^ (byte)((uint)auVar388._12_4_ >> 0x10);
            auVar229[0xf] = auVar551[0xf] ^ (byte)((uint)auVar388._12_4_ >> 0x18);
            bVar295 = auVar364[3] ^ (byte)((uint)auVar404._0_4_ >> 0x18);
            auVar258._0_8_ =
                 CONCAT17(auVar364[7] ^ (byte)((uint)auVar404._4_4_ >> 0x18),
                          CONCAT16(auVar364[6] ^ (byte)((uint)auVar404._4_4_ >> 0x10),
                                   CONCAT15(auVar364[5] ^ (byte)((uint)auVar404._4_4_ >> 8),
                                            CONCAT14(auVar364[4] ^ (byte)auVar404._4_4_,
                                                     CONCAT13(bVar295,CONCAT12(auVar364[2] ^
                                                                               (byte)((uint)auVar404
                                                  ._0_4_ >> 0x10),
                                                  CONCAT11(auVar364[1] ^
                                                           (byte)((uint)auVar404._0_4_ >> 8),
                                                           auVar364[0] ^ (byte)auVar404._0_4_)))))))
            ;
            auVar258[8] = auVar364[8] ^ (byte)auVar404._8_4_;
            auVar258[9] = auVar364[9] ^ (byte)((uint)auVar404._8_4_ >> 8);
            auVar258[10] = auVar364[10] ^ (byte)((uint)auVar404._8_4_ >> 0x10);
            auVar258[0xb] = auVar364[0xb] ^ (byte)((uint)auVar404._8_4_ >> 0x18);
            auVar278[0xc] = auVar364[0xc] ^ (byte)auVar404._12_4_;
            auVar278._0_12_ = auVar258;
            auVar278[0xd] = auVar364[0xd] ^ (byte)((uint)auVar404._12_4_ >> 8);
            auVar278[0xe] = auVar364[0xe] ^ (byte)((uint)auVar404._12_4_ >> 0x10);
            auVar278[0xf] = auVar364[0xf] ^ (byte)((uint)auVar404._12_4_ >> 0x18);
            auVar317._1_3_ = 0;
            auVar317[0] = bVar295 >> 1;
            auVar317._4_4_ = (uint)((ulong)auVar258._0_8_ >> 0x39);
            auVar317._8_4_ = auVar258._8_4_ >> 0x19;
            auVar317._12_4_ = auVar278._12_4_ >> 0x19;
            auVar433 = NEON_sli(auVar317,auVar278,7,4);
            auVar279._1_3_ = 0;
            auVar279[0] = bVar653 >> 1;
            auVar279._4_4_ = (uint)((ulong)auVar201._0_8_ >> 0x39);
            auVar279._8_4_ = auVar201._8_4_ >> 0x19;
            auVar279._12_4_ = auVar229._12_4_ >> 0x19;
            auVar364 = NEON_sli(auVar279,auVar229,7,4);
            auVar230._1_3_ = 0;
            auVar230[0] = bVar326 >> 1;
            auVar230._4_4_ = (uint)((ulong)auVar540._0_8_ >> 0x39);
            auVar230._8_4_ = auVar540._8_4_ >> 0x19;
            auVar230._12_4_ = auVar563._12_4_ >> 0x19;
            auVar551 = NEON_sli(auVar230,auVar563,7,4);
            auVar551 = NEON_ext(auVar551,auVar551,4,1);
            auVar364 = NEON_ext(auVar364,auVar364,4,1);
            auVar433 = NEON_ext(auVar433,auVar433,4,1);
            auVar338 = NEON_ext(auVar367,auVar367,8,1);
            auVar438 = NEON_ext(auVar388,auVar388,8,1);
            auVar470 = NEON_ext(auVar404,auVar404,8,1);
            auVar496 = NEON_ext(auVar496,auVar496,0xc,1);
            auVar518 = NEON_ext(auVar518,auVar518,0xc,1);
            auVar528 = NEON_ext(auVar528,auVar528,0xc,1);
            iVar386 = iVar386 + auVar551._0_4_;
            iVar361 = iVar361 + auVar551._4_4_;
            iVar360 = iVar360 + auVar551._8_4_;
            iVar378 = iVar378 + auVar551._12_4_;
            iVar380 = iVar380 + auVar364._0_4_;
            iVar383 = iVar383 + auVar364._4_4_;
            iVar381 = iVar381 + auVar364._8_4_;
            iVar397 = iVar397 + auVar364._12_4_;
            iVar399 = iVar399 + auVar433._0_4_;
            iVar409 = iVar409 + auVar433._4_4_;
            iVar413 = iVar413 + auVar433._8_4_;
            iVar416 = iVar416 + auVar433._12_4_;
            auVar446[0] = auVar496[0] ^ (byte)iVar386;
            auVar446[1] = auVar496[1] ^ (byte)((uint)iVar386 >> 8);
            auVar446[2] = auVar496[2] ^ (byte)((uint)iVar386 >> 0x10);
            auVar446[3] = auVar496[3] ^ (byte)((uint)iVar386 >> 0x18);
            auVar446[4] = auVar496[4] ^ (byte)iVar361;
            auVar446[5] = auVar496[5] ^ (byte)((uint)iVar361 >> 8);
            auVar446[6] = auVar496[6] ^ (byte)((uint)iVar361 >> 0x10);
            auVar446[7] = auVar496[7] ^ (byte)((uint)iVar361 >> 0x18);
            auVar446[8] = auVar496[8] ^ (byte)iVar360;
            auVar446[9] = auVar496[9] ^ (byte)((uint)iVar360 >> 8);
            auVar446[10] = auVar496[10] ^ (byte)((uint)iVar360 >> 0x10);
            auVar446[0xb] = auVar496[0xb] ^ (byte)((uint)iVar360 >> 0x18);
            auVar446[0xc] = auVar496[0xc] ^ (byte)iVar378;
            auVar446[0xd] = auVar496[0xd] ^ (byte)((uint)iVar378 >> 8);
            auVar446[0xe] = auVar496[0xe] ^ (byte)((uint)iVar378 >> 0x10);
            auVar446[0xf] = auVar496[0xf] ^ (byte)((uint)iVar378 >> 0x18);
            auVar477[0] = auVar518[0] ^ (byte)iVar380;
            auVar477[1] = auVar518[1] ^ (byte)((uint)iVar380 >> 8);
            auVar477[2] = auVar518[2] ^ (byte)((uint)iVar380 >> 0x10);
            auVar477[3] = auVar518[3] ^ (byte)((uint)iVar380 >> 0x18);
            auVar477[4] = auVar518[4] ^ (byte)iVar383;
            auVar477[5] = auVar518[5] ^ (byte)((uint)iVar383 >> 8);
            auVar477[6] = auVar518[6] ^ (byte)((uint)iVar383 >> 0x10);
            auVar477[7] = auVar518[7] ^ (byte)((uint)iVar383 >> 0x18);
            auVar477[8] = auVar518[8] ^ (byte)iVar381;
            auVar477[9] = auVar518[9] ^ (byte)((uint)iVar381 >> 8);
            auVar477[10] = auVar518[10] ^ (byte)((uint)iVar381 >> 0x10);
            auVar477[0xb] = auVar518[0xb] ^ (byte)((uint)iVar381 >> 0x18);
            auVar477[0xc] = auVar518[0xc] ^ (byte)iVar397;
            auVar477[0xd] = auVar518[0xd] ^ (byte)((uint)iVar397 >> 8);
            auVar477[0xe] = auVar518[0xe] ^ (byte)((uint)iVar397 >> 0x10);
            auVar477[0xf] = auVar518[0xf] ^ (byte)((uint)iVar397 >> 0x18);
            auVar503[0] = auVar528[0] ^ (byte)iVar399;
            auVar503[1] = auVar528[1] ^ (byte)((uint)iVar399 >> 8);
            auVar503[2] = auVar528[2] ^ (byte)((uint)iVar399 >> 0x10);
            auVar503[3] = auVar528[3] ^ (byte)((uint)iVar399 >> 0x18);
            auVar503[4] = auVar528[4] ^ (byte)iVar409;
            auVar503[5] = auVar528[5] ^ (byte)((uint)iVar409 >> 8);
            auVar503[6] = auVar528[6] ^ (byte)((uint)iVar409 >> 0x10);
            auVar503[7] = auVar528[7] ^ (byte)((uint)iVar409 >> 0x18);
            auVar503[8] = auVar528[8] ^ (byte)iVar413;
            auVar503[9] = auVar528[9] ^ (byte)((uint)iVar413 >> 8);
            auVar503[10] = auVar528[10] ^ (byte)((uint)iVar413 >> 0x10);
            auVar503[0xb] = auVar528[0xb] ^ (byte)((uint)iVar413 >> 0x18);
            auVar503[0xc] = auVar528[0xc] ^ (byte)iVar416;
            auVar503[0xd] = auVar528[0xd] ^ (byte)((uint)iVar416 >> 8);
            auVar503[0xe] = auVar528[0xe] ^ (byte)((uint)iVar416 >> 0x10);
            auVar503[0xf] = auVar528[0xf] ^ (byte)((uint)iVar416 >> 0x18);
            auVar496 = NEON_rev32(auVar446,2);
            auVar518 = NEON_rev32(auVar477,2);
            auVar528 = NEON_rev32(auVar503,2);
            iVar362 = auVar338._0_4_ + auVar496._0_4_;
            iVar379 = auVar338._4_4_ + auVar496._4_4_;
            iVar331 = auVar338._8_4_ + auVar496._8_4_;
            iVar385 = auVar338._12_4_ + auVar496._12_4_;
            iVar387 = auVar438._0_4_ + auVar518._0_4_;
            iVar398 = auVar438._4_4_ + auVar518._4_4_;
            iVar401 = auVar438._8_4_ + auVar518._8_4_;
            iVar349 = auVar438._12_4_ + auVar518._12_4_;
            iVar403 = auVar470._0_4_ + auVar528._0_4_;
            iVar410 = auVar470._4_4_ + auVar528._4_4_;
            iVar415 = auVar470._8_4_ + auVar528._8_4_;
            iVar193 = auVar470._12_4_ + auVar528._12_4_;
            uVar192 = CONCAT13(auVar551[3] ^ (byte)((uint)iVar362 >> 0x18),
                               CONCAT12(auVar551[2] ^ (byte)((uint)iVar362 >> 0x10),
                                        CONCAT11(auVar551[1] ^ (byte)((uint)iVar362 >> 8),
                                                 auVar551[0] ^ (byte)iVar362)));
            auVar202._0_8_ =
                 CONCAT17(auVar551[7] ^ (byte)((uint)iVar379 >> 0x18),
                          CONCAT16(auVar551[6] ^ (byte)((uint)iVar379 >> 0x10),
                                   CONCAT15(auVar551[5] ^ (byte)((uint)iVar379 >> 8),
                                            CONCAT14(auVar551[4] ^ (byte)iVar379,uVar192))));
            auVar202[8] = auVar551[8] ^ (byte)iVar331;
            auVar202[9] = auVar551[9] ^ (byte)((uint)iVar331 >> 8);
            auVar202[10] = auVar551[10] ^ (byte)((uint)iVar331 >> 0x10);
            auVar202[0xb] = auVar551[0xb] ^ (byte)((uint)iVar331 >> 0x18);
            auVar231[0xc] = auVar551[0xc] ^ (byte)iVar385;
            auVar231._0_12_ = auVar202;
            auVar231[0xd] = auVar551[0xd] ^ (byte)((uint)iVar385 >> 8);
            auVar231[0xe] = auVar551[0xe] ^ (byte)((uint)iVar385 >> 0x10);
            auVar231[0xf] = auVar551[0xf] ^ (byte)((uint)iVar385 >> 0x18);
            uVar251 = CONCAT13(auVar364[3] ^ (byte)((uint)iVar387 >> 0x18),
                               CONCAT12(auVar364[2] ^ (byte)((uint)iVar387 >> 0x10),
                                        CONCAT11(auVar364[1] ^ (byte)((uint)iVar387 >> 8),
                                                 auVar364[0] ^ (byte)iVar387)));
            auVar259._0_8_ =
                 CONCAT17(auVar364[7] ^ (byte)((uint)iVar398 >> 0x18),
                          CONCAT16(auVar364[6] ^ (byte)((uint)iVar398 >> 0x10),
                                   CONCAT15(auVar364[5] ^ (byte)((uint)iVar398 >> 8),
                                            CONCAT14(auVar364[4] ^ (byte)iVar398,uVar251))));
            auVar259[8] = auVar364[8] ^ (byte)iVar401;
            auVar259[9] = auVar364[9] ^ (byte)((uint)iVar401 >> 8);
            auVar259[10] = auVar364[10] ^ (byte)((uint)iVar401 >> 0x10);
            auVar259[0xb] = auVar364[0xb] ^ (byte)((uint)iVar401 >> 0x18);
            auVar280[0xc] = auVar364[0xc] ^ (byte)iVar349;
            auVar280._0_12_ = auVar259;
            auVar280[0xd] = auVar364[0xd] ^ (byte)((uint)iVar349 >> 8);
            auVar280[0xe] = auVar364[0xe] ^ (byte)((uint)iVar349 >> 0x10);
            auVar280[0xf] = auVar364[0xf] ^ (byte)((uint)iVar349 >> 0x18);
            uVar298 = CONCAT13(auVar433[3] ^ (byte)((uint)iVar403 >> 0x18),
                               CONCAT12(auVar433[2] ^ (byte)((uint)iVar403 >> 0x10),
                                        CONCAT11(auVar433[1] ^ (byte)((uint)iVar403 >> 8),
                                                 auVar433[0] ^ (byte)iVar403)));
            auVar304._0_8_ =
                 CONCAT17(auVar433[7] ^ (byte)((uint)iVar410 >> 0x18),
                          CONCAT16(auVar433[6] ^ (byte)((uint)iVar410 >> 0x10),
                                   CONCAT15(auVar433[5] ^ (byte)((uint)iVar410 >> 8),
                                            CONCAT14(auVar433[4] ^ (byte)iVar410,uVar298))));
            auVar304[8] = auVar433[8] ^ (byte)iVar415;
            auVar304[9] = auVar433[9] ^ (byte)((uint)iVar415 >> 8);
            auVar304[10] = auVar433[10] ^ (byte)((uint)iVar415 >> 0x10);
            auVar304[0xb] = auVar433[0xb] ^ (byte)((uint)iVar415 >> 0x18);
            auVar318[0xc] = auVar433[0xc] ^ (byte)iVar193;
            auVar318._0_12_ = auVar304;
            auVar318[0xd] = auVar433[0xd] ^ (byte)((uint)iVar193 >> 8);
            auVar318[0xe] = auVar433[0xe] ^ (byte)((uint)iVar193 >> 0x10);
            auVar318[0xf] = auVar433[0xf] ^ (byte)((uint)iVar193 >> 0x18);
            auVar564._0_4_ = uVar192 >> 0x14;
            auVar564._4_4_ = (uint)((ulong)auVar202._0_8_ >> 0x34);
            auVar564._8_4_ = auVar202._8_4_ >> 0x14;
            auVar564._12_4_ = auVar231._12_4_ >> 0x14;
            auVar433 = NEON_sli(auVar564,auVar231,0xc,4);
            auVar232._0_4_ = uVar251 >> 0x14;
            auVar232._4_4_ = (uint)((ulong)auVar259._0_8_ >> 0x34);
            auVar232._8_4_ = auVar259._8_4_ >> 0x14;
            auVar232._12_4_ = auVar280._12_4_ >> 0x14;
            auVar551 = NEON_sli(auVar232,auVar280,0xc,4);
            auVar281._0_4_ = uVar298 >> 0x14;
            auVar281._4_4_ = (uint)((ulong)auVar304._0_8_ >> 0x34);
            auVar281._8_4_ = auVar304._8_4_ >> 0x14;
            auVar281._12_4_ = auVar318._12_4_ >> 0x14;
            auVar364 = NEON_sli(auVar281,auVar318,0xc,4);
            iVar386 = iVar386 + auVar433._0_4_;
            bVar653 = (byte)iVar386;
            bVar295 = (byte)((uint)iVar386 >> 8);
            bVar326 = (byte)((uint)iVar386 >> 0x10);
            bVar347 = (byte)((uint)iVar386 >> 0x18);
            iVar361 = iVar361 + auVar433._4_4_;
            bVar586 = (byte)iVar361;
            bVar168 = (byte)((uint)iVar361 >> 8);
            bVar169 = (byte)((uint)iVar361 >> 0x10);
            bVar171 = (byte)((uint)iVar361 >> 0x18);
            iVar360 = iVar360 + auVar433._8_4_;
            bVar173 = (byte)iVar360;
            bVar176 = (byte)((uint)iVar360 >> 8);
            bVar177 = (byte)((uint)iVar360 >> 0x10);
            bVar178 = (byte)((uint)iVar360 >> 0x18);
            iVar378 = iVar378 + auVar433._12_4_;
            bVar179 = (byte)iVar378;
            bVar180 = (byte)((uint)iVar378 >> 8);
            bVar181 = (byte)((uint)iVar378 >> 0x10);
            bVar182 = (byte)((uint)iVar378 >> 0x18);
            iVar380 = iVar380 + auVar551._0_4_;
            bVar585 = (byte)iVar380;
            bVar183 = (byte)((uint)iVar380 >> 8);
            bVar184 = (byte)((uint)iVar380 >> 0x10);
            bVar185 = (byte)((uint)iVar380 >> 0x18);
            iVar383 = iVar383 + auVar551._4_4_;
            bVar170 = (byte)iVar383;
            bVar172 = (byte)((uint)iVar383 >> 8);
            bVar174 = (byte)((uint)iVar383 >> 0x10);
            bVar175 = (byte)((uint)iVar383 >> 0x18);
            iVar381 = iVar381 + auVar551._8_4_;
            bVar600 = (byte)iVar381;
            bVar604 = (byte)((uint)iVar381 >> 8);
            bVar608 = (byte)((uint)iVar381 >> 0x10);
            bVar612 = (byte)((uint)iVar381 >> 0x18);
            iVar397 = iVar397 + auVar551._12_4_;
            bVar616 = (byte)iVar397;
            bVar620 = (byte)((uint)iVar397 >> 8);
            bVar623 = (byte)((uint)iVar397 >> 0x10);
            bVar626 = (byte)((uint)iVar397 >> 0x18);
            iVar399 = iVar399 + auVar364._0_4_;
            bVar588 = (byte)iVar399;
            bVar630 = (byte)((uint)iVar399 >> 8);
            bVar632 = (byte)((uint)iVar399 >> 0x10);
            bVar634 = (byte)((uint)iVar399 >> 0x18);
            iVar409 = iVar409 + auVar364._4_4_;
            bVar636 = (byte)iVar409;
            bVar638 = (byte)((uint)iVar409 >> 8);
            bVar640 = (byte)((uint)iVar409 >> 0x10);
            bVar599 = (byte)((uint)iVar409 >> 0x18);
            iVar413 = iVar413 + auVar364._8_4_;
            bVar603 = (byte)iVar413;
            bVar607 = (byte)((uint)iVar413 >> 8);
            bVar611 = (byte)((uint)iVar413 >> 0x10);
            bVar615 = (byte)((uint)iVar413 >> 0x18);
            iVar416 = iVar416 + auVar364._12_4_;
            bVar619 = (byte)iVar416;
            bVar622 = (byte)((uint)iVar416 >> 8);
            bVar625 = (byte)((uint)iVar416 >> 0x10);
            bVar598 = (byte)((uint)iVar416 >> 0x18);
            auVar447[0] = auVar496[0] ^ bVar653;
            auVar447[1] = auVar496[1] ^ bVar295;
            auVar447[2] = auVar496[2] ^ bVar326;
            auVar447[3] = auVar496[3] ^ bVar347;
            auVar447[4] = auVar496[4] ^ bVar586;
            auVar447[5] = auVar496[5] ^ bVar168;
            auVar447[6] = auVar496[6] ^ bVar169;
            auVar447[7] = auVar496[7] ^ bVar171;
            auVar447[8] = auVar496[8] ^ bVar173;
            auVar447[9] = auVar496[9] ^ bVar176;
            auVar447[10] = auVar496[10] ^ bVar177;
            auVar447[0xb] = auVar496[0xb] ^ bVar178;
            auVar447[0xc] = auVar496[0xc] ^ bVar179;
            auVar447[0xd] = auVar496[0xd] ^ bVar180;
            auVar447[0xe] = auVar496[0xe] ^ bVar181;
            auVar447[0xf] = auVar496[0xf] ^ bVar182;
            auVar478[0] = auVar518[0] ^ bVar585;
            auVar478[1] = auVar518[1] ^ bVar183;
            auVar478[2] = auVar518[2] ^ bVar184;
            auVar478[3] = auVar518[3] ^ bVar185;
            auVar478[4] = auVar518[4] ^ bVar170;
            auVar478[5] = auVar518[5] ^ bVar172;
            auVar478[6] = auVar518[6] ^ bVar174;
            auVar478[7] = auVar518[7] ^ bVar175;
            auVar478[8] = auVar518[8] ^ bVar600;
            auVar478[9] = auVar518[9] ^ bVar604;
            auVar478[10] = auVar518[10] ^ bVar608;
            auVar478[0xb] = auVar518[0xb] ^ bVar612;
            auVar478[0xc] = auVar518[0xc] ^ bVar616;
            auVar478[0xd] = auVar518[0xd] ^ bVar620;
            auVar478[0xe] = auVar518[0xe] ^ bVar623;
            auVar478[0xf] = auVar518[0xf] ^ bVar626;
            auVar504[0] = auVar528[0] ^ bVar588;
            auVar504[1] = auVar528[1] ^ bVar630;
            auVar504[2] = auVar528[2] ^ bVar632;
            auVar504[3] = auVar528[3] ^ bVar634;
            auVar504[4] = auVar528[4] ^ bVar636;
            auVar504[5] = auVar528[5] ^ bVar638;
            auVar504[6] = auVar528[6] ^ bVar640;
            auVar504[7] = auVar528[7] ^ bVar599;
            auVar504[8] = auVar528[8] ^ bVar603;
            auVar504[9] = auVar528[9] ^ bVar607;
            auVar504[10] = auVar528[10] ^ bVar611;
            auVar504[0xb] = auVar528[0xb] ^ bVar615;
            auVar504[0xc] = auVar528[0xc] ^ bVar619;
            auVar504[0xd] = auVar528[0xd] ^ bVar622;
            auVar504[0xe] = auVar528[0xe] ^ bVar625;
            auVar504[0xf] = auVar528[0xf] ^ bVar598;
            auVar120[1] = extraout_var_07;
            auVar120[0] = extraout_b26;
            auVar120[2] = extraout_var_08;
            auVar120[3] = extraout_var_09;
            auVar120[4] = extraout_var_10;
            auVar120[5] = extraout_var_11;
            auVar120[6] = extraout_var_12;
            auVar120[7] = extraout_var_13;
            auVar120[8] = uVar666;
            auVar120[9] = uVar667;
            auVar120[10] = uVar668;
            auVar120[0xb] = uVar669;
            auVar120[0xc] = uVar670;
            auVar120[0xd] = uVar671;
            auVar120[0xe] = uVar672;
            auVar120[0xf] = uVar673;
            auVar338 = a64_TBL(ZEXT816(0),auVar447,auVar120);
            auVar121[1] = extraout_var_07;
            auVar121[0] = extraout_b26;
            auVar121[2] = extraout_var_08;
            auVar121[3] = extraout_var_09;
            auVar121[4] = extraout_var_10;
            auVar121[5] = extraout_var_11;
            auVar121[6] = extraout_var_12;
            auVar121[7] = extraout_var_13;
            auVar121[8] = uVar666;
            auVar121[9] = uVar667;
            auVar121[10] = uVar668;
            auVar121[0xb] = uVar669;
            auVar121[0xc] = uVar670;
            auVar121[0xd] = uVar671;
            auVar121[0xe] = uVar672;
            auVar121[0xf] = uVar673;
            auVar438 = a64_TBL(ZEXT816(0),auVar478,auVar121);
            auVar122[1] = extraout_var_07;
            auVar122[0] = extraout_b26;
            auVar122[2] = extraout_var_08;
            auVar122[3] = extraout_var_09;
            auVar122[4] = extraout_var_10;
            auVar122[5] = extraout_var_11;
            auVar122[6] = extraout_var_12;
            auVar122[7] = extraout_var_13;
            auVar122[8] = uVar666;
            auVar122[9] = uVar667;
            auVar122[10] = uVar668;
            auVar122[0xb] = uVar669;
            auVar122[0xc] = uVar670;
            auVar122[0xd] = uVar671;
            auVar122[0xe] = uVar672;
            auVar122[0xf] = uVar673;
            auVar470 = a64_TBL(ZEXT816(0),auVar504,auVar122);
            auVar368._0_4_ = iVar362 + auVar338._0_4_;
            auVar368._4_4_ = iVar379 + auVar338._4_4_;
            auVar368._8_4_ = iVar331 + auVar338._8_4_;
            auVar368._12_4_ = iVar385 + auVar338._12_4_;
            auVar389._0_4_ = iVar387 + auVar438._0_4_;
            auVar389._4_4_ = iVar398 + auVar438._4_4_;
            auVar389._8_4_ = iVar401 + auVar438._8_4_;
            auVar389._12_4_ = iVar349 + auVar438._12_4_;
            auVar405._0_4_ = iVar403 + auVar470._0_4_;
            auVar405._4_4_ = iVar410 + auVar470._4_4_;
            auVar405._8_4_ = iVar415 + auVar470._8_4_;
            auVar405._12_4_ = iVar193 + auVar470._12_4_;
            bVar610 = auVar433[3] ^ (byte)((uint)auVar368._0_4_ >> 0x18);
            auVar541._0_8_ =
                 CONCAT17(auVar433[7] ^ (byte)((uint)auVar368._4_4_ >> 0x18),
                          CONCAT16(auVar433[6] ^ (byte)((uint)auVar368._4_4_ >> 0x10),
                                   CONCAT15(auVar433[5] ^ (byte)((uint)auVar368._4_4_ >> 8),
                                            CONCAT14(auVar433[4] ^ (byte)auVar368._4_4_,
                                                     CONCAT13(bVar610,CONCAT12(auVar433[2] ^
                                                                               (byte)((uint)auVar368
                                                  ._0_4_ >> 0x10),
                                                  CONCAT11(auVar433[1] ^
                                                           (byte)((uint)auVar368._0_4_ >> 8),
                                                           auVar433[0] ^ (byte)auVar368._0_4_)))))))
            ;
            auVar541[8] = auVar433[8] ^ (byte)auVar368._8_4_;
            auVar541[9] = auVar433[9] ^ (byte)((uint)auVar368._8_4_ >> 8);
            auVar541[10] = auVar433[10] ^ (byte)((uint)auVar368._8_4_ >> 0x10);
            auVar541[0xb] = auVar433[0xb] ^ (byte)((uint)auVar368._8_4_ >> 0x18);
            auVar565[0xc] = auVar433[0xc] ^ (byte)auVar368._12_4_;
            auVar565._0_12_ = auVar541;
            auVar565[0xd] = auVar433[0xd] ^ (byte)((uint)auVar368._12_4_ >> 8);
            auVar565[0xe] = auVar433[0xe] ^ (byte)((uint)auVar368._12_4_ >> 0x10);
            auVar565[0xf] = auVar433[0xf] ^ (byte)((uint)auVar368._12_4_ >> 0x18);
            bVar602 = auVar551[3] ^ (byte)((uint)auVar389._0_4_ >> 0x18);
            auVar203._0_8_ =
                 CONCAT17(auVar551[7] ^ (byte)((uint)auVar389._4_4_ >> 0x18),
                          CONCAT16(auVar551[6] ^ (byte)((uint)auVar389._4_4_ >> 0x10),
                                   CONCAT15(auVar551[5] ^ (byte)((uint)auVar389._4_4_ >> 8),
                                            CONCAT14(auVar551[4] ^ (byte)auVar389._4_4_,
                                                     CONCAT13(bVar602,CONCAT12(auVar551[2] ^
                                                                               (byte)((uint)auVar389
                                                  ._0_4_ >> 0x10),
                                                  CONCAT11(auVar551[1] ^
                                                           (byte)((uint)auVar389._0_4_ >> 8),
                                                           auVar551[0] ^ (byte)auVar389._0_4_)))))))
            ;
            auVar203[8] = auVar551[8] ^ (byte)auVar389._8_4_;
            auVar203[9] = auVar551[9] ^ (byte)((uint)auVar389._8_4_ >> 8);
            auVar203[10] = auVar551[10] ^ (byte)((uint)auVar389._8_4_ >> 0x10);
            auVar203[0xb] = auVar551[0xb] ^ (byte)((uint)auVar389._8_4_ >> 0x18);
            auVar233[0xc] = auVar551[0xc] ^ (byte)auVar389._12_4_;
            auVar233._0_12_ = auVar203;
            auVar233[0xd] = auVar551[0xd] ^ (byte)((uint)auVar389._12_4_ >> 8);
            auVar233[0xe] = auVar551[0xe] ^ (byte)((uint)auVar389._12_4_ >> 0x10);
            auVar233[0xf] = auVar551[0xf] ^ (byte)((uint)auVar389._12_4_ >> 0x18);
            bVar606 = auVar364[3] ^ (byte)((uint)auVar405._0_4_ >> 0x18);
            auVar260._0_8_ =
                 CONCAT17(auVar364[7] ^ (byte)((uint)auVar405._4_4_ >> 0x18),
                          CONCAT16(auVar364[6] ^ (byte)((uint)auVar405._4_4_ >> 0x10),
                                   CONCAT15(auVar364[5] ^ (byte)((uint)auVar405._4_4_ >> 8),
                                            CONCAT14(auVar364[4] ^ (byte)auVar405._4_4_,
                                                     CONCAT13(bVar606,CONCAT12(auVar364[2] ^
                                                                               (byte)((uint)auVar405
                                                  ._0_4_ >> 0x10),
                                                  CONCAT11(auVar364[1] ^
                                                           (byte)((uint)auVar405._0_4_ >> 8),
                                                           auVar364[0] ^ (byte)auVar405._0_4_)))))))
            ;
            auVar260[8] = auVar364[8] ^ (byte)auVar405._8_4_;
            auVar260[9] = auVar364[9] ^ (byte)((uint)auVar405._8_4_ >> 8);
            auVar260[10] = auVar364[10] ^ (byte)((uint)auVar405._8_4_ >> 0x10);
            auVar260[0xb] = auVar364[0xb] ^ (byte)((uint)auVar405._8_4_ >> 0x18);
            auVar282[0xc] = auVar364[0xc] ^ (byte)auVar405._12_4_;
            auVar282._0_12_ = auVar260;
            auVar282[0xd] = auVar364[0xd] ^ (byte)((uint)auVar405._12_4_ >> 8);
            auVar282[0xe] = auVar364[0xe] ^ (byte)((uint)auVar405._12_4_ >> 0x10);
            auVar282[0xf] = auVar364[0xf] ^ (byte)((uint)auVar405._12_4_ >> 0x18);
            auVar319._1_3_ = 0;
            auVar319[0] = bVar606 >> 1;
            auVar319._4_4_ = (uint)((ulong)auVar260._0_8_ >> 0x39);
            auVar319._8_4_ = auVar260._8_4_ >> 0x19;
            auVar319._12_4_ = auVar282._12_4_ >> 0x19;
            auVar433 = NEON_sli(auVar319,auVar282,7,4);
            auVar283._1_3_ = 0;
            auVar283[0] = bVar602 >> 1;
            auVar283._4_4_ = (uint)((ulong)auVar203._0_8_ >> 0x39);
            auVar283._8_4_ = auVar203._8_4_ >> 0x19;
            auVar283._12_4_ = auVar233._12_4_ >> 0x19;
            auVar364 = NEON_sli(auVar283,auVar233,7,4);
            auVar234._1_3_ = 0;
            auVar234[0] = bVar610 >> 1;
            auVar234._4_4_ = (uint)((ulong)auVar541._0_8_ >> 0x39);
            auVar234._8_4_ = auVar541._8_4_ >> 0x19;
            auVar234._12_4_ = auVar565._12_4_ >> 0x19;
            auVar551 = NEON_sli(auVar234,auVar565,7,4);
            auVar235 = NEON_ext(auVar551,auVar551,0xc,1);
            auVar284 = NEON_ext(auVar364,auVar364,0xc,1);
            auVar320 = NEON_ext(auVar433,auVar433,0xc,1);
            auVar369 = NEON_ext(auVar368,auVar368,8,1);
            auVar390 = NEON_ext(auVar389,auVar389,8,1);
            auVar406 = NEON_ext(auVar405,auVar405,8,1);
            auVar448 = NEON_ext(auVar338,auVar338,4,1);
            auVar479 = NEON_ext(auVar438,auVar438,4,1);
            auVar505 = NEON_ext(auVar470,auVar470,4,1);
            uVar154 = uVar153 - 1;
            pauVar145 = pauVar146;
            if (uVar154 != 0 && 0 < (long)uVar153) break;
            bVar137 = lVar150 < 1;
            lVar150 = lVar150 + -1;
            uVar153 = uVar154;
            if (bVar137) goto LAB_1002a8b14;
          }
        } while( true );
      }
      auVar240[9] = uVar675;
      auVar240[8] = uVar674;
      auVar240[10] = uVar676;
      auVar240[0xb] = uVar677;
      auVar240[0xc] = uVar678;
      auVar240[0xd] = uVar679;
      auVar240[0xe] = uVar680;
      auVar240[0xf] = uVar681;
      auVar240[1] = extraout_var_14;
      auVar240[0] = extraout_b28;
      auVar240[2] = extraout_var_15;
      auVar240[3] = extraout_var_16;
      auVar240[4] = extraout_var_17;
      auVar240[5] = extraout_var_18;
      auVar240[6] = extraout_var_19;
      auVar240[7] = extraout_var_20;
      auVar289[9] = uVar675;
      auVar289[8] = uVar674;
      auVar289[10] = uVar676;
      auVar289[0xb] = uVar677;
      auVar289[0xc] = uVar678;
      auVar289[0xd] = uVar679;
      auVar289[0xe] = uVar680;
      auVar289[0xf] = uVar681;
      auVar289[1] = extraout_var_14;
      auVar289[0] = extraout_b28;
      auVar289[2] = extraout_var_15;
      auVar289[3] = extraout_var_16;
      auVar289[4] = extraout_var_17;
      auVar289[5] = extraout_var_18;
      auVar289[6] = extraout_var_19;
      auVar289[7] = extraout_var_20;
      auVar372[9] = uVar683;
      auVar372[8] = uVar682;
      auVar372[10] = uVar684;
      auVar372[0xb] = uVar685;
      auVar372[0xc] = uVar686;
      auVar372[0xd] = uVar687;
      auVar372[0xe] = uVar688;
      auVar372[0xf] = uVar689;
      auVar372[1] = extraout_var_21;
      auVar372[0] = extraout_b29;
      auVar372[2] = extraout_var_22;
      auVar372[3] = extraout_var_23;
      auVar372[4] = extraout_var_24;
      auVar372[5] = extraout_var_25;
      auVar372[6] = extraout_var_26;
      auVar372[7] = extraout_var_27;
      auVar393[9] = uVar683;
      auVar393[8] = uVar682;
      auVar393[10] = uVar684;
      auVar393[0xb] = uVar685;
      auVar393[0xc] = uVar686;
      auVar393[0xd] = uVar687;
      auVar393[0xe] = uVar688;
      auVar393[0xf] = uVar689;
      auVar393[1] = extraout_var_21;
      auVar393[0] = extraout_b29;
      auVar393[2] = extraout_var_22;
      auVar393[3] = extraout_var_23;
      auVar393[4] = extraout_var_24;
      auVar393[5] = extraout_var_25;
      auVar393[6] = extraout_var_26;
      auVar393[7] = extraout_var_27;
      uVar512 = CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
      iVar663 = CONCAT13(extraout_var_30,
                         CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30)));
      uVar514 = CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
      iVar386 = CONCAT13(extraout_var_30,
                         CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30)));
      auVar453._0_4_ = iVar663 + iVar664 + iVar662;
      auVar453._4_4_ =
           (int)(CONCAT17(extraout_var_34,
                          CONCAT16(extraout_var_33,
                                   CONCAT15(extraout_var_32,CONCAT14(extraout_var_31,iVar663)))) >>
                0x20) + iVar665;
      auVar453._12_4_ =
           (undefined4)
           (CONCAT17(uVar697,CONCAT16(uVar696,CONCAT15(uVar695,CONCAT14(uVar694,uVar512)))) >> 0x20)
      ;
      auVar453._8_4_ = uVar512;
      auVar484._0_4_ = iVar386 + iVar662;
      auVar484._4_4_ =
           (undefined4)
           (CONCAT17(extraout_var_34,
                     CONCAT16(extraout_var_33,
                              CONCAT15(extraout_var_32,CONCAT14(extraout_var_31,iVar386)))) >> 0x20)
      ;
      auVar484._12_4_ =
           (undefined4)
           (CONCAT17(uVar697,CONCAT16(uVar696,CONCAT15(uVar695,CONCAT14(uVar694,uVar514)))) >> 0x20)
      ;
      auVar484._8_4_ = uVar514;
      lVar150 = 10 - uVar153;
      bVar653 = extraout_b24;
      bVar295 = extraout_var;
      bVar326 = extraout_var_00;
      bVar347 = extraout_var_01;
      bVar586 = extraout_var_02;
      bVar168 = extraout_var_03;
      bVar169 = extraout_var_04;
      bVar171 = extraout_var_05;
      bVar173 = bVar654;
      bVar176 = bVar655;
      bVar177 = bVar656;
      bVar178 = bVar657;
      bVar179 = bVar658;
      bVar180 = bVar659;
      bVar181 = bVar660;
      bVar182 = bVar661;
      bVar585 = extraout_b24;
      bVar183 = extraout_var;
      bVar184 = extraout_var_00;
      bVar185 = extraout_var_01;
      bVar170 = extraout_var_02;
      bVar172 = extraout_var_03;
      bVar174 = extraout_var_04;
      bVar175 = extraout_var_05;
      bVar600 = bVar654;
      bVar604 = bVar655;
      bVar608 = bVar656;
      bVar612 = bVar657;
      bVar616 = bVar658;
      bVar620 = bVar659;
      bVar623 = bVar660;
      bVar626 = bVar661;
      while( true ) {
        do {
          iVar663 = CONCAT13(bVar347,CONCAT12(bVar326,CONCAT11(bVar295,bVar653))) + auVar240._0_4_;
          iVar386 = CONCAT13(bVar171,CONCAT12(bVar169,CONCAT11(bVar168,bVar586))) + auVar240._4_4_;
          iVar361 = CONCAT13(bVar178,CONCAT12(bVar177,CONCAT11(bVar176,bVar173))) + auVar240._8_4_;
          iVar360 = CONCAT13(bVar182,CONCAT12(bVar181,CONCAT11(bVar180,bVar179))) + auVar240._12_4_;
          auVar449[0] = auVar453[0] ^ (byte)iVar663;
          auVar449[1] = auVar453[1] ^ (byte)((uint)iVar663 >> 8);
          auVar449[2] = auVar453[2] ^ (byte)((uint)iVar663 >> 0x10);
          auVar449[3] = auVar453[3] ^ (byte)((uint)iVar663 >> 0x18);
          auVar449[4] = auVar453[4] ^ (byte)iVar386;
          auVar449[5] = auVar453[5] ^ (byte)((uint)iVar386 >> 8);
          auVar449[6] = auVar453[6] ^ (byte)((uint)iVar386 >> 0x10);
          auVar449[7] = auVar453[7] ^ (byte)((uint)iVar386 >> 0x18);
          auVar449[8] = auVar453[8] ^ (byte)iVar361;
          auVar449[9] = auVar453[9] ^ (byte)((uint)iVar361 >> 8);
          auVar449[10] = auVar453[10] ^ (byte)((uint)iVar361 >> 0x10);
          auVar449[0xb] = auVar453[0xb] ^ (byte)((uint)iVar361 >> 0x18);
          auVar449[0xc] = auVar453[0xc] ^ (byte)iVar360;
          auVar449[0xd] = auVar453[0xd] ^ (byte)((uint)iVar360 >> 8);
          auVar449[0xe] = auVar453[0xe] ^ (byte)((uint)iVar360 >> 0x10);
          auVar449[0xf] = auVar453[0xf] ^ (byte)((uint)iVar360 >> 0x18);
          auVar551 = NEON_rev32(auVar449,2);
          iVar378 = auVar372._0_4_ + auVar551._0_4_;
          iVar380 = auVar372._4_4_ + auVar551._4_4_;
          iVar383 = auVar372._8_4_ + auVar551._8_4_;
          iVar381 = auVar372._12_4_ + auVar551._12_4_;
          uVar192 = CONCAT13(auVar240[3] ^ (byte)((uint)iVar378 >> 0x18),
                             CONCAT12(auVar240[2] ^ (byte)((uint)iVar378 >> 0x10),
                                      CONCAT11(auVar240[1] ^ (byte)((uint)iVar378 >> 8),
                                               auVar240[0] ^ (byte)iVar378)));
          auVar204._0_8_ =
               CONCAT17(auVar240[7] ^ (byte)((uint)iVar380 >> 0x18),
                        CONCAT16(auVar240[6] ^ (byte)((uint)iVar380 >> 0x10),
                                 CONCAT15(auVar240[5] ^ (byte)((uint)iVar380 >> 8),
                                          CONCAT14(auVar240[4] ^ (byte)iVar380,uVar192))));
          auVar204[8] = auVar240[8] ^ (byte)iVar383;
          auVar204[9] = auVar240[9] ^ (byte)((uint)iVar383 >> 8);
          auVar204[10] = auVar240[10] ^ (byte)((uint)iVar383 >> 0x10);
          auVar204[0xb] = auVar240[0xb] ^ (byte)((uint)iVar383 >> 0x18);
          auVar236[0xc] = auVar240[0xc] ^ (byte)iVar381;
          auVar236._0_12_ = auVar204;
          auVar236[0xd] = auVar240[0xd] ^ (byte)((uint)iVar381 >> 8);
          auVar236[0xe] = auVar240[0xe] ^ (byte)((uint)iVar381 >> 0x10);
          auVar236[0xf] = auVar240[0xf] ^ (byte)((uint)iVar381 >> 0x18);
          auVar566._0_4_ = uVar192 >> 0x14;
          auVar566._4_4_ = (uint)((ulong)auVar204._0_8_ >> 0x34);
          auVar566._8_4_ = auVar204._8_4_ >> 0x14;
          auVar566._12_4_ = auVar236._12_4_ >> 0x14;
          auVar433 = NEON_sli(auVar566,auVar236,0xc,4);
          iVar663 = iVar663 + auVar433._0_4_;
          iVar386 = iVar386 + auVar433._4_4_;
          iVar361 = iVar361 + auVar433._8_4_;
          iVar360 = iVar360 + auVar433._12_4_;
          auVar450[0] = auVar551[0] ^ (byte)iVar663;
          auVar450[1] = auVar551[1] ^ (byte)((uint)iVar663 >> 8);
          auVar450[2] = auVar551[2] ^ (byte)((uint)iVar663 >> 0x10);
          auVar450[3] = auVar551[3] ^ (byte)((uint)iVar663 >> 0x18);
          auVar450[4] = auVar551[4] ^ (byte)iVar386;
          auVar450[5] = auVar551[5] ^ (byte)((uint)iVar386 >> 8);
          auVar450[6] = auVar551[6] ^ (byte)((uint)iVar386 >> 0x10);
          auVar450[7] = auVar551[7] ^ (byte)((uint)iVar386 >> 0x18);
          auVar450[8] = auVar551[8] ^ (byte)iVar361;
          auVar450[9] = auVar551[9] ^ (byte)((uint)iVar361 >> 8);
          auVar450[10] = auVar551[10] ^ (byte)((uint)iVar361 >> 0x10);
          auVar450[0xb] = auVar551[0xb] ^ (byte)((uint)iVar361 >> 0x18);
          auVar450[0xc] = auVar551[0xc] ^ (byte)iVar360;
          auVar450[0xd] = auVar551[0xd] ^ (byte)((uint)iVar360 >> 8);
          auVar450[0xe] = auVar551[0xe] ^ (byte)((uint)iVar360 >> 0x10);
          auVar450[0xf] = auVar551[0xf] ^ (byte)((uint)iVar360 >> 0x18);
          auVar123[1] = extraout_var_07;
          auVar123[0] = extraout_b26;
          auVar123[2] = extraout_var_08;
          auVar123[3] = extraout_var_09;
          auVar123[4] = extraout_var_10;
          auVar123[5] = extraout_var_11;
          auVar123[6] = extraout_var_12;
          auVar123[7] = extraout_var_13;
          auVar123[8] = uVar666;
          auVar123[9] = uVar667;
          auVar123[10] = uVar668;
          auVar123[0xb] = uVar669;
          auVar123[0xc] = uVar670;
          auVar123[0xd] = uVar671;
          auVar123[0xe] = uVar672;
          auVar123[0xf] = uVar673;
          auVar364 = a64_TBL(ZEXT816(0),auVar450,auVar123);
          auVar370._0_4_ = iVar378 + auVar364._0_4_;
          auVar370._4_4_ = iVar380 + auVar364._4_4_;
          auVar370._8_4_ = iVar383 + auVar364._8_4_;
          auVar370._12_4_ = iVar381 + auVar364._12_4_;
          bVar653 = auVar433[3] ^ (byte)((uint)auVar370._0_4_ >> 0x18);
          auVar542._0_8_ =
               CONCAT17(auVar433[7] ^ (byte)((uint)auVar370._4_4_ >> 0x18),
                        CONCAT16(auVar433[6] ^ (byte)((uint)auVar370._4_4_ >> 0x10),
                                 CONCAT15(auVar433[5] ^ (byte)((uint)auVar370._4_4_ >> 8),
                                          CONCAT14(auVar433[4] ^ (byte)auVar370._4_4_,
                                                   CONCAT13(bVar653,CONCAT12(auVar433[2] ^
                                                                             (byte)((uint)auVar370.
                                                  _0_4_ >> 0x10),
                                                  CONCAT11(auVar433[1] ^
                                                           (byte)((uint)auVar370._0_4_ >> 8),
                                                           auVar433[0] ^ (byte)auVar370._0_4_)))))))
          ;
          auVar542[8] = auVar433[8] ^ (byte)auVar370._8_4_;
          auVar542[9] = auVar433[9] ^ (byte)((uint)auVar370._8_4_ >> 8);
          auVar542[10] = auVar433[10] ^ (byte)((uint)auVar370._8_4_ >> 0x10);
          auVar542[0xb] = auVar433[0xb] ^ (byte)((uint)auVar370._8_4_ >> 0x18);
          auVar567[0xc] = auVar433[0xc] ^ (byte)auVar370._12_4_;
          auVar567._0_12_ = auVar542;
          auVar567[0xd] = auVar433[0xd] ^ (byte)((uint)auVar370._12_4_ >> 8);
          auVar567[0xe] = auVar433[0xe] ^ (byte)((uint)auVar370._12_4_ >> 0x10);
          auVar567[0xf] = auVar433[0xf] ^ (byte)((uint)auVar370._12_4_ >> 0x18);
          auVar237._1_3_ = 0;
          auVar237[0] = bVar653 >> 1;
          auVar237._4_4_ = (uint)((ulong)auVar542._0_8_ >> 0x39);
          auVar237._8_4_ = auVar542._8_4_ >> 0x19;
          auVar237._12_4_ = auVar567._12_4_ >> 0x19;
          auVar551 = NEON_sli(auVar237,auVar567,7,4);
          auVar551 = NEON_ext(auVar551,auVar551,4,1);
          auVar433 = NEON_ext(auVar370,auVar370,8,1);
          auVar438 = NEON_ext(auVar364,auVar364,0xc,1);
          iVar378 = CONCAT13(bVar185,CONCAT12(bVar184,CONCAT11(bVar183,bVar585))) + auVar289._0_4_;
          iVar380 = CONCAT13(bVar175,CONCAT12(bVar174,CONCAT11(bVar172,bVar170))) + auVar289._4_4_;
          iVar383 = CONCAT13(bVar612,CONCAT12(bVar608,CONCAT11(bVar604,bVar600))) + auVar289._8_4_;
          iVar381 = CONCAT13(bVar626,CONCAT12(bVar623,CONCAT11(bVar620,bVar616))) + auVar289._12_4_;
          auVar480[0] = auVar484[0] ^ (byte)iVar378;
          auVar480[1] = auVar484[1] ^ (byte)((uint)iVar378 >> 8);
          auVar480[2] = auVar484[2] ^ (byte)((uint)iVar378 >> 0x10);
          auVar480[3] = auVar484[3] ^ (byte)((uint)iVar378 >> 0x18);
          auVar480[4] = auVar484[4] ^ (byte)iVar380;
          auVar480[5] = auVar484[5] ^ (byte)((uint)iVar380 >> 8);
          auVar480[6] = auVar484[6] ^ (byte)((uint)iVar380 >> 0x10);
          auVar480[7] = auVar484[7] ^ (byte)((uint)iVar380 >> 0x18);
          auVar480[8] = auVar484[8] ^ (byte)iVar383;
          auVar480[9] = auVar484[9] ^ (byte)((uint)iVar383 >> 8);
          auVar480[10] = auVar484[10] ^ (byte)((uint)iVar383 >> 0x10);
          auVar480[0xb] = auVar484[0xb] ^ (byte)((uint)iVar383 >> 0x18);
          auVar480[0xc] = auVar484[0xc] ^ (byte)iVar381;
          auVar480[0xd] = auVar484[0xd] ^ (byte)((uint)iVar381 >> 8);
          auVar480[0xe] = auVar484[0xe] ^ (byte)((uint)iVar381 >> 0x10);
          auVar480[0xf] = auVar484[0xf] ^ (byte)((uint)iVar381 >> 0x18);
          auVar364 = NEON_rev32(auVar480,2);
          iVar397 = auVar393._0_4_ + auVar364._0_4_;
          iVar399 = auVar393._4_4_ + auVar364._4_4_;
          iVar409 = auVar393._8_4_ + auVar364._8_4_;
          iVar413 = auVar393._12_4_ + auVar364._12_4_;
          uVar192 = CONCAT13(auVar289[3] ^ (byte)((uint)iVar397 >> 0x18),
                             CONCAT12(auVar289[2] ^ (byte)((uint)iVar397 >> 0x10),
                                      CONCAT11(auVar289[1] ^ (byte)((uint)iVar397 >> 8),
                                               auVar289[0] ^ (byte)iVar397)));
          auVar261._0_8_ =
               CONCAT17(auVar289[7] ^ (byte)((uint)iVar399 >> 0x18),
                        CONCAT16(auVar289[6] ^ (byte)((uint)iVar399 >> 0x10),
                                 CONCAT15(auVar289[5] ^ (byte)((uint)iVar399 >> 8),
                                          CONCAT14(auVar289[4] ^ (byte)iVar399,uVar192))));
          auVar261[8] = auVar289[8] ^ (byte)iVar409;
          auVar261[9] = auVar289[9] ^ (byte)((uint)iVar409 >> 8);
          auVar261[10] = auVar289[10] ^ (byte)((uint)iVar409 >> 0x10);
          auVar261[0xb] = auVar289[0xb] ^ (byte)((uint)iVar409 >> 0x18);
          auVar285[0xc] = auVar289[0xc] ^ (byte)iVar413;
          auVar285._0_12_ = auVar261;
          auVar285[0xd] = auVar289[0xd] ^ (byte)((uint)iVar413 >> 8);
          auVar285[0xe] = auVar289[0xe] ^ (byte)((uint)iVar413 >> 0x10);
          auVar285[0xf] = auVar289[0xf] ^ (byte)((uint)iVar413 >> 0x18);
          auVar568._0_4_ = uVar192 >> 0x14;
          auVar568._4_4_ = (uint)((ulong)auVar261._0_8_ >> 0x34);
          auVar568._8_4_ = auVar261._8_4_ >> 0x14;
          auVar568._12_4_ = auVar285._12_4_ >> 0x14;
          auVar338 = NEON_sli(auVar568,auVar285,0xc,4);
          iVar378 = iVar378 + auVar338._0_4_;
          iVar380 = iVar380 + auVar338._4_4_;
          iVar383 = iVar383 + auVar338._8_4_;
          iVar381 = iVar381 + auVar338._12_4_;
          auVar481[0] = auVar364[0] ^ (byte)iVar378;
          auVar481[1] = auVar364[1] ^ (byte)((uint)iVar378 >> 8);
          auVar481[2] = auVar364[2] ^ (byte)((uint)iVar378 >> 0x10);
          auVar481[3] = auVar364[3] ^ (byte)((uint)iVar378 >> 0x18);
          auVar481[4] = auVar364[4] ^ (byte)iVar380;
          auVar481[5] = auVar364[5] ^ (byte)((uint)iVar380 >> 8);
          auVar481[6] = auVar364[6] ^ (byte)((uint)iVar380 >> 0x10);
          auVar481[7] = auVar364[7] ^ (byte)((uint)iVar380 >> 0x18);
          auVar481[8] = auVar364[8] ^ (byte)iVar383;
          auVar481[9] = auVar364[9] ^ (byte)((uint)iVar383 >> 8);
          auVar481[10] = auVar364[10] ^ (byte)((uint)iVar383 >> 0x10);
          auVar481[0xb] = auVar364[0xb] ^ (byte)((uint)iVar383 >> 0x18);
          auVar481[0xc] = auVar364[0xc] ^ (byte)iVar381;
          auVar481[0xd] = auVar364[0xd] ^ (byte)((uint)iVar381 >> 8);
          auVar481[0xe] = auVar364[0xe] ^ (byte)((uint)iVar381 >> 0x10);
          auVar481[0xf] = auVar364[0xf] ^ (byte)((uint)iVar381 >> 0x18);
          auVar124[1] = extraout_var_07;
          auVar124[0] = extraout_b26;
          auVar124[2] = extraout_var_08;
          auVar124[3] = extraout_var_09;
          auVar124[4] = extraout_var_10;
          auVar124[5] = extraout_var_11;
          auVar124[6] = extraout_var_12;
          auVar124[7] = extraout_var_13;
          auVar124[8] = uVar666;
          auVar124[9] = uVar667;
          auVar124[10] = uVar668;
          auVar124[0xb] = uVar669;
          auVar124[0xc] = uVar670;
          auVar124[0xd] = uVar671;
          auVar124[0xe] = uVar672;
          auVar124[0xf] = uVar673;
          auVar470 = a64_TBL(ZEXT816(0),auVar481,auVar124);
          auVar391._0_4_ = iVar397 + auVar470._0_4_;
          auVar391._4_4_ = iVar399 + auVar470._4_4_;
          auVar391._8_4_ = iVar409 + auVar470._8_4_;
          auVar391._12_4_ = iVar413 + auVar470._12_4_;
          bVar653 = auVar338[3] ^ (byte)((uint)auVar391._0_4_ >> 0x18);
          auVar543._0_8_ =
               CONCAT17(auVar338[7] ^ (byte)((uint)auVar391._4_4_ >> 0x18),
                        CONCAT16(auVar338[6] ^ (byte)((uint)auVar391._4_4_ >> 0x10),
                                 CONCAT15(auVar338[5] ^ (byte)((uint)auVar391._4_4_ >> 8),
                                          CONCAT14(auVar338[4] ^ (byte)auVar391._4_4_,
                                                   CONCAT13(bVar653,CONCAT12(auVar338[2] ^
                                                                             (byte)((uint)auVar391.
                                                  _0_4_ >> 0x10),
                                                  CONCAT11(auVar338[1] ^
                                                           (byte)((uint)auVar391._0_4_ >> 8),
                                                           auVar338[0] ^ (byte)auVar391._0_4_)))))))
          ;
          auVar543[8] = auVar338[8] ^ (byte)auVar391._8_4_;
          auVar543[9] = auVar338[9] ^ (byte)((uint)auVar391._8_4_ >> 8);
          auVar543[10] = auVar338[10] ^ (byte)((uint)auVar391._8_4_ >> 0x10);
          auVar543[0xb] = auVar338[0xb] ^ (byte)((uint)auVar391._8_4_ >> 0x18);
          auVar569[0xc] = auVar338[0xc] ^ (byte)auVar391._12_4_;
          auVar569._0_12_ = auVar543;
          auVar569[0xd] = auVar338[0xd] ^ (byte)((uint)auVar391._12_4_ >> 8);
          auVar569[0xe] = auVar338[0xe] ^ (byte)((uint)auVar391._12_4_ >> 0x10);
          auVar569[0xf] = auVar338[0xf] ^ (byte)((uint)auVar391._12_4_ >> 0x18);
          auVar286._1_3_ = 0;
          auVar286[0] = bVar653 >> 1;
          auVar286._4_4_ = (uint)((ulong)auVar543._0_8_ >> 0x39);
          auVar286._8_4_ = auVar543._8_4_ >> 0x19;
          auVar286._12_4_ = auVar569._12_4_ >> 0x19;
          auVar364 = NEON_sli(auVar286,auVar569,7,4);
          auVar364 = NEON_ext(auVar364,auVar364,4,1);
          auVar338 = NEON_ext(auVar391,auVar391,8,1);
          auVar470 = NEON_ext(auVar470,auVar470,0xc,1);
          iVar663 = iVar663 + auVar551._0_4_;
          iVar386 = iVar386 + auVar551._4_4_;
          iVar361 = iVar361 + auVar551._8_4_;
          iVar360 = iVar360 + auVar551._12_4_;
          auVar451[0] = auVar438[0] ^ (byte)iVar663;
          auVar451[1] = auVar438[1] ^ (byte)((uint)iVar663 >> 8);
          auVar451[2] = auVar438[2] ^ (byte)((uint)iVar663 >> 0x10);
          auVar451[3] = auVar438[3] ^ (byte)((uint)iVar663 >> 0x18);
          auVar451[4] = auVar438[4] ^ (byte)iVar386;
          auVar451[5] = auVar438[5] ^ (byte)((uint)iVar386 >> 8);
          auVar451[6] = auVar438[6] ^ (byte)((uint)iVar386 >> 0x10);
          auVar451[7] = auVar438[7] ^ (byte)((uint)iVar386 >> 0x18);
          auVar451[8] = auVar438[8] ^ (byte)iVar361;
          auVar451[9] = auVar438[9] ^ (byte)((uint)iVar361 >> 8);
          auVar451[10] = auVar438[10] ^ (byte)((uint)iVar361 >> 0x10);
          auVar451[0xb] = auVar438[0xb] ^ (byte)((uint)iVar361 >> 0x18);
          auVar451[0xc] = auVar438[0xc] ^ (byte)iVar360;
          auVar451[0xd] = auVar438[0xd] ^ (byte)((uint)iVar360 >> 8);
          auVar451[0xe] = auVar438[0xe] ^ (byte)((uint)iVar360 >> 0x10);
          auVar451[0xf] = auVar438[0xf] ^ (byte)((uint)iVar360 >> 0x18);
          auVar438 = NEON_rev32(auVar451,2);
          iVar397 = auVar433._0_4_ + auVar438._0_4_;
          iVar399 = auVar433._4_4_ + auVar438._4_4_;
          iVar409 = auVar433._8_4_ + auVar438._8_4_;
          iVar413 = auVar433._12_4_ + auVar438._12_4_;
          uVar192 = CONCAT13(auVar551[3] ^ (byte)((uint)iVar397 >> 0x18),
                             CONCAT12(auVar551[2] ^ (byte)((uint)iVar397 >> 0x10),
                                      CONCAT11(auVar551[1] ^ (byte)((uint)iVar397 >> 8),
                                               auVar551[0] ^ (byte)iVar397)));
          auVar205._0_8_ =
               CONCAT17(auVar551[7] ^ (byte)((uint)iVar399 >> 0x18),
                        CONCAT16(auVar551[6] ^ (byte)((uint)iVar399 >> 0x10),
                                 CONCAT15(auVar551[5] ^ (byte)((uint)iVar399 >> 8),
                                          CONCAT14(auVar551[4] ^ (byte)iVar399,uVar192))));
          auVar205[8] = auVar551[8] ^ (byte)iVar409;
          auVar205[9] = auVar551[9] ^ (byte)((uint)iVar409 >> 8);
          auVar205[10] = auVar551[10] ^ (byte)((uint)iVar409 >> 0x10);
          auVar205[0xb] = auVar551[0xb] ^ (byte)((uint)iVar409 >> 0x18);
          auVar238[0xc] = auVar551[0xc] ^ (byte)iVar413;
          auVar238._0_12_ = auVar205;
          auVar238[0xd] = auVar551[0xd] ^ (byte)((uint)iVar413 >> 8);
          auVar238[0xe] = auVar551[0xe] ^ (byte)((uint)iVar413 >> 0x10);
          auVar238[0xf] = auVar551[0xf] ^ (byte)((uint)iVar413 >> 0x18);
          auVar570._0_4_ = uVar192 >> 0x14;
          auVar570._4_4_ = (uint)((ulong)auVar205._0_8_ >> 0x34);
          auVar570._8_4_ = auVar205._8_4_ >> 0x14;
          auVar570._12_4_ = auVar238._12_4_ >> 0x14;
          auVar551 = NEON_sli(auVar570,auVar238,0xc,4);
          iVar663 = iVar663 + auVar551._0_4_;
          bVar653 = (byte)iVar663;
          bVar295 = (byte)((uint)iVar663 >> 8);
          bVar326 = (byte)((uint)iVar663 >> 0x10);
          bVar347 = (byte)((uint)iVar663 >> 0x18);
          iVar386 = iVar386 + auVar551._4_4_;
          bVar586 = (byte)iVar386;
          bVar168 = (byte)((uint)iVar386 >> 8);
          bVar169 = (byte)((uint)iVar386 >> 0x10);
          bVar171 = (byte)((uint)iVar386 >> 0x18);
          iVar361 = iVar361 + auVar551._8_4_;
          bVar173 = (byte)iVar361;
          bVar176 = (byte)((uint)iVar361 >> 8);
          bVar177 = (byte)((uint)iVar361 >> 0x10);
          bVar178 = (byte)((uint)iVar361 >> 0x18);
          iVar360 = iVar360 + auVar551._12_4_;
          bVar179 = (byte)iVar360;
          bVar180 = (byte)((uint)iVar360 >> 8);
          bVar181 = (byte)((uint)iVar360 >> 0x10);
          bVar182 = (byte)((uint)iVar360 >> 0x18);
          auVar452[0] = auVar438[0] ^ bVar653;
          auVar452[1] = auVar438[1] ^ bVar295;
          auVar452[2] = auVar438[2] ^ bVar326;
          auVar452[3] = auVar438[3] ^ bVar347;
          auVar452[4] = auVar438[4] ^ bVar586;
          auVar452[5] = auVar438[5] ^ bVar168;
          auVar452[6] = auVar438[6] ^ bVar169;
          auVar452[7] = auVar438[7] ^ bVar171;
          auVar452[8] = auVar438[8] ^ bVar173;
          auVar452[9] = auVar438[9] ^ bVar176;
          auVar452[10] = auVar438[10] ^ bVar177;
          auVar452[0xb] = auVar438[0xb] ^ bVar178;
          auVar452[0xc] = auVar438[0xc] ^ bVar179;
          auVar452[0xd] = auVar438[0xd] ^ bVar180;
          auVar452[0xe] = auVar438[0xe] ^ bVar181;
          auVar452[0xf] = auVar438[0xf] ^ bVar182;
          auVar125[1] = extraout_var_07;
          auVar125[0] = extraout_b26;
          auVar125[2] = extraout_var_08;
          auVar125[3] = extraout_var_09;
          auVar125[4] = extraout_var_10;
          auVar125[5] = extraout_var_11;
          auVar125[6] = extraout_var_12;
          auVar125[7] = extraout_var_13;
          auVar125[8] = uVar666;
          auVar125[9] = uVar667;
          auVar125[10] = uVar668;
          auVar125[0xb] = uVar669;
          auVar125[0xc] = uVar670;
          auVar125[0xd] = uVar671;
          auVar125[0xe] = uVar672;
          auVar125[0xf] = uVar673;
          auVar433 = a64_TBL(ZEXT816(0),auVar452,auVar125);
          auVar371._0_4_ = iVar397 + auVar433._0_4_;
          auVar371._4_4_ = iVar399 + auVar433._4_4_;
          auVar371._8_4_ = iVar409 + auVar433._8_4_;
          auVar371._12_4_ = iVar413 + auVar433._12_4_;
          bVar585 = auVar551[3] ^ (byte)((uint)auVar371._0_4_ >> 0x18);
          auVar544._0_8_ =
               CONCAT17(auVar551[7] ^ (byte)((uint)auVar371._4_4_ >> 0x18),
                        CONCAT16(auVar551[6] ^ (byte)((uint)auVar371._4_4_ >> 0x10),
                                 CONCAT15(auVar551[5] ^ (byte)((uint)auVar371._4_4_ >> 8),
                                          CONCAT14(auVar551[4] ^ (byte)auVar371._4_4_,
                                                   CONCAT13(bVar585,CONCAT12(auVar551[2] ^
                                                                             (byte)((uint)auVar371.
                                                  _0_4_ >> 0x10),
                                                  CONCAT11(auVar551[1] ^
                                                           (byte)((uint)auVar371._0_4_ >> 8),
                                                           auVar551[0] ^ (byte)auVar371._0_4_)))))))
          ;
          auVar544[8] = auVar551[8] ^ (byte)auVar371._8_4_;
          auVar544[9] = auVar551[9] ^ (byte)((uint)auVar371._8_4_ >> 8);
          auVar544[10] = auVar551[10] ^ (byte)((uint)auVar371._8_4_ >> 0x10);
          auVar544[0xb] = auVar551[0xb] ^ (byte)((uint)auVar371._8_4_ >> 0x18);
          auVar571[0xc] = auVar551[0xc] ^ (byte)auVar371._12_4_;
          auVar571._0_12_ = auVar544;
          auVar571[0xd] = auVar551[0xd] ^ (byte)((uint)auVar371._12_4_ >> 8);
          auVar571[0xe] = auVar551[0xe] ^ (byte)((uint)auVar371._12_4_ >> 0x10);
          auVar571[0xf] = auVar551[0xf] ^ (byte)((uint)auVar371._12_4_ >> 0x18);
          auVar239._1_3_ = 0;
          auVar239[0] = bVar585 >> 1;
          auVar239._4_4_ = (uint)((ulong)auVar544._0_8_ >> 0x39);
          auVar239._8_4_ = auVar544._8_4_ >> 0x19;
          auVar239._12_4_ = auVar571._12_4_ >> 0x19;
          auVar551 = NEON_sli(auVar239,auVar571,7,4);
          auVar240 = NEON_ext(auVar551,auVar551,0xc,1);
          auVar372 = NEON_ext(auVar371,auVar371,8,1);
          auVar453 = NEON_ext(auVar433,auVar433,4,1);
          iVar378 = iVar378 + auVar364._0_4_;
          iVar380 = iVar380 + auVar364._4_4_;
          iVar383 = iVar383 + auVar364._8_4_;
          iVar381 = iVar381 + auVar364._12_4_;
          auVar482[0] = auVar470[0] ^ (byte)iVar378;
          auVar482[1] = auVar470[1] ^ (byte)((uint)iVar378 >> 8);
          auVar482[2] = auVar470[2] ^ (byte)((uint)iVar378 >> 0x10);
          auVar482[3] = auVar470[3] ^ (byte)((uint)iVar378 >> 0x18);
          auVar482[4] = auVar470[4] ^ (byte)iVar380;
          auVar482[5] = auVar470[5] ^ (byte)((uint)iVar380 >> 8);
          auVar482[6] = auVar470[6] ^ (byte)((uint)iVar380 >> 0x10);
          auVar482[7] = auVar470[7] ^ (byte)((uint)iVar380 >> 0x18);
          auVar482[8] = auVar470[8] ^ (byte)iVar383;
          auVar482[9] = auVar470[9] ^ (byte)((uint)iVar383 >> 8);
          auVar482[10] = auVar470[10] ^ (byte)((uint)iVar383 >> 0x10);
          auVar482[0xb] = auVar470[0xb] ^ (byte)((uint)iVar383 >> 0x18);
          auVar482[0xc] = auVar470[0xc] ^ (byte)iVar381;
          auVar482[0xd] = auVar470[0xd] ^ (byte)((uint)iVar381 >> 8);
          auVar482[0xe] = auVar470[0xe] ^ (byte)((uint)iVar381 >> 0x10);
          auVar482[0xf] = auVar470[0xf] ^ (byte)((uint)iVar381 >> 0x18);
          auVar551 = NEON_rev32(auVar482,2);
          iVar397 = auVar338._0_4_ + auVar551._0_4_;
          iVar399 = auVar338._4_4_ + auVar551._4_4_;
          iVar409 = auVar338._8_4_ + auVar551._8_4_;
          iVar413 = auVar338._12_4_ + auVar551._12_4_;
          uVar192 = CONCAT13(auVar364[3] ^ (byte)((uint)iVar397 >> 0x18),
                             CONCAT12(auVar364[2] ^ (byte)((uint)iVar397 >> 0x10),
                                      CONCAT11(auVar364[1] ^ (byte)((uint)iVar397 >> 8),
                                               auVar364[0] ^ (byte)iVar397)));
          auVar262._0_8_ =
               CONCAT17(auVar364[7] ^ (byte)((uint)iVar399 >> 0x18),
                        CONCAT16(auVar364[6] ^ (byte)((uint)iVar399 >> 0x10),
                                 CONCAT15(auVar364[5] ^ (byte)((uint)iVar399 >> 8),
                                          CONCAT14(auVar364[4] ^ (byte)iVar399,uVar192))));
          auVar262[8] = auVar364[8] ^ (byte)iVar409;
          auVar262[9] = auVar364[9] ^ (byte)((uint)iVar409 >> 8);
          auVar262[10] = auVar364[10] ^ (byte)((uint)iVar409 >> 0x10);
          auVar262[0xb] = auVar364[0xb] ^ (byte)((uint)iVar409 >> 0x18);
          auVar287[0xc] = auVar364[0xc] ^ (byte)iVar413;
          auVar287._0_12_ = auVar262;
          auVar287[0xd] = auVar364[0xd] ^ (byte)((uint)iVar413 >> 8);
          auVar287[0xe] = auVar364[0xe] ^ (byte)((uint)iVar413 >> 0x10);
          auVar287[0xf] = auVar364[0xf] ^ (byte)((uint)iVar413 >> 0x18);
          auVar572._0_4_ = uVar192 >> 0x14;
          auVar572._4_4_ = (uint)((ulong)auVar262._0_8_ >> 0x34);
          auVar572._8_4_ = auVar262._8_4_ >> 0x14;
          auVar572._12_4_ = auVar287._12_4_ >> 0x14;
          auVar433 = NEON_sli(auVar572,auVar287,0xc,4);
          iVar378 = iVar378 + auVar433._0_4_;
          bVar585 = (byte)iVar378;
          bVar183 = (byte)((uint)iVar378 >> 8);
          bVar184 = (byte)((uint)iVar378 >> 0x10);
          bVar185 = (byte)((uint)iVar378 >> 0x18);
          iVar380 = iVar380 + auVar433._4_4_;
          bVar170 = (byte)iVar380;
          bVar172 = (byte)((uint)iVar380 >> 8);
          bVar174 = (byte)((uint)iVar380 >> 0x10);
          bVar175 = (byte)((uint)iVar380 >> 0x18);
          iVar383 = iVar383 + auVar433._8_4_;
          bVar600 = (byte)iVar383;
          bVar604 = (byte)((uint)iVar383 >> 8);
          bVar608 = (byte)((uint)iVar383 >> 0x10);
          bVar612 = (byte)((uint)iVar383 >> 0x18);
          iVar381 = iVar381 + auVar433._12_4_;
          bVar616 = (byte)iVar381;
          bVar620 = (byte)((uint)iVar381 >> 8);
          bVar623 = (byte)((uint)iVar381 >> 0x10);
          bVar626 = (byte)((uint)iVar381 >> 0x18);
          auVar483[0] = auVar551[0] ^ bVar585;
          auVar483[1] = auVar551[1] ^ bVar183;
          auVar483[2] = auVar551[2] ^ bVar184;
          auVar483[3] = auVar551[3] ^ bVar185;
          auVar483[4] = auVar551[4] ^ bVar170;
          auVar483[5] = auVar551[5] ^ bVar172;
          auVar483[6] = auVar551[6] ^ bVar174;
          auVar483[7] = auVar551[7] ^ bVar175;
          auVar483[8] = auVar551[8] ^ bVar600;
          auVar483[9] = auVar551[9] ^ bVar604;
          auVar483[10] = auVar551[10] ^ bVar608;
          auVar483[0xb] = auVar551[0xb] ^ bVar612;
          auVar483[0xc] = auVar551[0xc] ^ bVar616;
          auVar483[0xd] = auVar551[0xd] ^ bVar620;
          auVar483[0xe] = auVar551[0xe] ^ bVar623;
          auVar483[0xf] = auVar551[0xf] ^ bVar626;
          auVar126[1] = extraout_var_07;
          auVar126[0] = extraout_b26;
          auVar126[2] = extraout_var_08;
          auVar126[3] = extraout_var_09;
          auVar126[4] = extraout_var_10;
          auVar126[5] = extraout_var_11;
          auVar126[6] = extraout_var_12;
          auVar126[7] = extraout_var_13;
          auVar126[8] = uVar666;
          auVar126[9] = uVar667;
          auVar126[10] = uVar668;
          auVar126[0xb] = uVar669;
          auVar126[0xc] = uVar670;
          auVar126[0xd] = uVar671;
          auVar126[0xe] = uVar672;
          auVar126[0xf] = uVar673;
          auVar364 = a64_TBL(ZEXT816(0),auVar483,auVar126);
          auVar392._0_4_ = iVar397 + auVar364._0_4_;
          auVar392._4_4_ = iVar399 + auVar364._4_4_;
          auVar392._8_4_ = iVar409 + auVar364._8_4_;
          auVar392._12_4_ = iVar413 + auVar364._12_4_;
          bVar588 = auVar433[3] ^ (byte)((uint)auVar392._0_4_ >> 0x18);
          auVar545._0_8_ =
               CONCAT17(auVar433[7] ^ (byte)((uint)auVar392._4_4_ >> 0x18),
                        CONCAT16(auVar433[6] ^ (byte)((uint)auVar392._4_4_ >> 0x10),
                                 CONCAT15(auVar433[5] ^ (byte)((uint)auVar392._4_4_ >> 8),
                                          CONCAT14(auVar433[4] ^ (byte)auVar392._4_4_,
                                                   CONCAT13(bVar588,CONCAT12(auVar433[2] ^
                                                                             (byte)((uint)auVar392.
                                                  _0_4_ >> 0x10),
                                                  CONCAT11(auVar433[1] ^
                                                           (byte)((uint)auVar392._0_4_ >> 8),
                                                           auVar433[0] ^ (byte)auVar392._0_4_)))))))
          ;
          auVar545[8] = auVar433[8] ^ (byte)auVar392._8_4_;
          auVar545[9] = auVar433[9] ^ (byte)((uint)auVar392._8_4_ >> 8);
          auVar545[10] = auVar433[10] ^ (byte)((uint)auVar392._8_4_ >> 0x10);
          auVar545[0xb] = auVar433[0xb] ^ (byte)((uint)auVar392._8_4_ >> 0x18);
          auVar573[0xc] = auVar433[0xc] ^ (byte)auVar392._12_4_;
          auVar573._0_12_ = auVar545;
          auVar573[0xd] = auVar433[0xd] ^ (byte)((uint)auVar392._12_4_ >> 8);
          auVar573[0xe] = auVar433[0xe] ^ (byte)((uint)auVar392._12_4_ >> 0x10);
          auVar573[0xf] = auVar433[0xf] ^ (byte)((uint)auVar392._12_4_ >> 0x18);
          auVar288._1_3_ = 0;
          auVar288[0] = bVar588 >> 1;
          auVar288._4_4_ = (uint)((ulong)auVar545._0_8_ >> 0x39);
          auVar288._8_4_ = auVar545._8_4_ >> 0x19;
          auVar288._12_4_ = auVar573._12_4_ >> 0x19;
          auVar551 = NEON_sli(auVar288,auVar573,7,4);
          auVar289 = NEON_ext(auVar551,auVar551,0xc,1);
          auVar393 = NEON_ext(auVar392,auVar392,8,1);
          auVar484 = NEON_ext(auVar364,auVar364,4,1);
          lVar148 = lVar150 + -1;
          bVar137 = 0 < lVar150;
          lVar150 = lVar148;
        } while (lVar148 != 0 && bVar137);
        if (uVar153 == 0) break;
        uVar153 = uVar153 - 1;
        uVar155 = *(ulong *)*pauVar146;
        uVar152 = *(ulong *)(*pauVar146 + 8);
        uVar154 = uVar163 + uVar155;
        uVar158 = uVar157 + uVar152 + (ulong)CARRY8(uVar163,uVar155);
        lVar149 = lVar149 + extraout_x15 +
                  (ulong)(CARRY8(uVar157,uVar152) ||
                         CARRY8(uVar157 + uVar152,(ulong)CARRY8(uVar163,uVar155)));
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar154;
        auVar69._8_8_ = 0;
        auVar69._0_8_ = extraout_x16;
        uVar157 = SUB168(auVar17 * auVar69,8);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = uVar158;
        auVar70._8_8_ = 0;
        auVar70._0_8_ = extraout_x16;
        uVar163 = uVar157 + uVar158 * extraout_x16;
        uVar161 = lVar149 * extraout_x16 + SUB168(auVar18 * auVar70,8) +
                  (ulong)CARRY8(uVar157,uVar158 * extraout_x16);
        uVar162 = uVar154 * extraout_x17;
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar154;
        auVar71._8_8_ = 0;
        auVar71._0_8_ = extraout_x17;
        uVar157 = SUB168(auVar19 * auVar71,8);
        uVar155 = uVar163 + uVar162;
        uVar164 = uVar158 * extraout_x17;
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar158;
        auVar72._8_8_ = 0;
        auVar72._0_8_ = extraout_x17;
        uVar158 = uVar164 + uVar157 + (ulong)CARRY8(uVar163,uVar162);
        uVar152 = uVar161 + uVar158;
        uVar163 = lVar149 * extraout_x17 + SUB168(auVar20 * auVar72,8) +
                  (ulong)(CARRY8(uVar164,uVar157) ||
                         CARRY8(uVar164 + uVar157,(ulong)CARRY8(uVar163,uVar162))) +
                  (ulong)CARRY8(uVar161,uVar158);
        uVar161 = uVar152 >> 2 | uVar163 << 0x3e;
        uVar158 = (uVar152 & 0xfffffffffffffffc) + uVar154 * extraout_x16;
        uVar154 = uVar163 + (uVar163 >> 2) +
                  (ulong)CARRY8(uVar152 & 0xfffffffffffffffc,uVar154 * extraout_x16);
        uVar163 = uVar158 + uVar161;
        uVar157 = uVar154 + uVar155 + (ulong)CARRY8(uVar158,uVar161);
        lVar149 = (uVar152 & 3) +
                  (ulong)(CARRY8(uVar154,uVar155) ||
                         CARRY8(uVar154 + uVar155,(ulong)CARRY8(uVar158,uVar161)));
        pauVar146 = pauVar146 + 1;
      }
      iVar663 = iVar663 + CONCAT13(extraout_var_01,
                                   CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b24)));
      bVar653 = (byte)iVar663;
      bVar295 = (byte)((uint)iVar663 >> 8);
      bVar326 = (byte)((uint)iVar663 >> 0x10);
      bVar347 = (byte)((uint)iVar663 >> 0x18);
      iVar386 = iVar386 + CONCAT13(extraout_var_05,
                                   CONCAT12(extraout_var_04,
                                            CONCAT11(extraout_var_03,extraout_var_02)));
      bVar586 = (byte)iVar386;
      bVar168 = (byte)((uint)iVar386 >> 8);
      bVar169 = (byte)((uint)iVar386 >> 0x10);
      bVar171 = (byte)((uint)iVar386 >> 0x18);
      iVar361 = iVar361 + CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
      bVar173 = (byte)iVar361;
      bVar176 = (byte)((uint)iVar361 >> 8);
      bVar177 = (byte)((uint)iVar361 >> 0x10);
      bVar178 = (byte)((uint)iVar361 >> 0x18);
      iVar360 = iVar360 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
      bVar179 = (byte)iVar360;
      bVar180 = (byte)((uint)iVar360 >> 8);
      bVar181 = (byte)((uint)iVar360 >> 0x10);
      bVar182 = (byte)((uint)iVar360 >> 0x18);
      iVar378 = iVar378 + CONCAT13(extraout_var_01,
                                   CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b24)));
      iVar380 = iVar380 + CONCAT13(extraout_var_05,
                                   CONCAT12(extraout_var_04,
                                            CONCAT11(extraout_var_03,extraout_var_02)));
      iVar383 = iVar383 + CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
      iVar381 = iVar381 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
      auVar226._0_4_ =
           auVar240._0_4_ +
           CONCAT13(extraout_var_16,CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28))
                   );
      auVar226._4_4_ =
           auVar240._4_4_ +
           CONCAT13(extraout_var_20,
                    CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
      auVar226._8_4_ =
           auVar240._8_4_ + CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)));
      auVar226._12_4_ =
           auVar240._12_4_ + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
      iVar663 = auVar289._0_4_ +
                CONCAT13(extraout_var_16,
                         CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28)));
      iVar386 = auVar289._4_4_ +
                CONCAT13(extraout_var_20,
                         CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
      iVar361 = auVar289._8_4_ + CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)));
      iVar360 = auVar289._12_4_ + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
      auVar366._0_4_ =
           auVar372._0_4_ +
           CONCAT13(extraout_var_23,CONCAT12(extraout_var_22,CONCAT11(extraout_var_21,extraout_b29))
                   );
      auVar366._4_4_ =
           auVar372._4_4_ +
           CONCAT13(extraout_var_27,
                    CONCAT12(extraout_var_26,CONCAT11(extraout_var_25,extraout_var_24)));
      auVar366._8_4_ =
           auVar372._8_4_ + CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
      auVar366._12_4_ =
           auVar372._12_4_ + CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
      iVar397 = auVar393._0_4_ +
                CONCAT13(extraout_var_23,
                         CONCAT12(extraout_var_22,CONCAT11(extraout_var_21,extraout_b29)));
      iVar399 = auVar393._4_4_ +
                CONCAT13(extraout_var_27,
                         CONCAT12(extraout_var_26,CONCAT11(extraout_var_25,extraout_var_24)));
      iVar409 = auVar393._8_4_ + CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
      iVar413 = auVar393._12_4_ + CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
      auVar443._8_4_ =
           auVar453._8_4_ + CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
      auVar443._12_4_ =
           auVar453._12_4_ + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
      iVar416 = auVar484._4_4_ +
                CONCAT13(extraout_var_34,
                         CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31)));
      iVar362 = auVar484._8_4_ + CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
      iVar379 = auVar484._12_4_ + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
      auVar443._0_4_ =
           auVar453._0_4_ +
           CONCAT13(extraout_var_30,CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30))
                   ) + iVar664 + iVar662;
      auVar443._4_4_ =
           auVar453._4_4_ +
           CONCAT13(extraout_var_34,
                    CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31))) + iVar665;
      iVar662 = auVar484._0_4_ +
                CONCAT13(extraout_var_30,
                         CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30))) + iVar662
      ;
      bVar661 = (*param_2)[1];
      bVar654 = (*param_2)[2];
      bVar655 = (*param_2)[3];
      bVar656 = (*param_2)[4];
      bVar657 = (*param_2)[5];
      bVar658 = (*param_2)[6];
      bVar659 = (*param_2)[7];
      bVar660 = (*param_2)[8];
      bVar585 = (*param_2)[9];
      bVar183 = (*param_2)[10];
      bVar184 = (*param_2)[0xb];
      bVar185 = (*param_2)[0xc];
      bVar170 = (*param_2)[0xd];
      bVar172 = (*param_2)[0xe];
      bVar174 = (*param_2)[0xf];
      bVar175 = param_2[1][0];
      bVar600 = param_2[1][1];
      bVar604 = param_2[1][2];
      bVar608 = param_2[1][3];
      bVar612 = param_2[1][4];
      bVar616 = param_2[1][5];
      bVar620 = param_2[1][6];
      bVar623 = param_2[1][7];
      bVar626 = param_2[1][8];
      bVar588 = param_2[1][9];
      bVar630 = param_2[1][10];
      bVar632 = param_2[1][0xb];
      bVar634 = param_2[1][0xc];
      bVar636 = param_2[1][0xd];
      bVar638 = param_2[1][0xe];
      bVar640 = param_2[1][0xf];
      bVar599 = param_2[2][0];
      bVar603 = param_2[2][1];
      bVar607 = param_2[2][2];
      bVar611 = param_2[2][3];
      bVar615 = param_2[2][4];
      bVar619 = param_2[2][5];
      bVar622 = param_2[2][6];
      bVar625 = param_2[2][7];
      bVar598 = param_2[2][8];
      bVar602 = param_2[2][9];
      bVar606 = param_2[2][10];
      bVar610 = param_2[2][0xb];
      bVar614 = param_2[2][0xc];
      bVar618 = param_2[2][0xd];
      bVar597 = param_2[2][0xe];
      bVar601 = param_2[2][0xf];
      bVar605 = param_2[3][0];
      bVar609 = param_2[3][1];
      bVar613 = param_2[3][2];
      bVar617 = param_2[3][3];
      bVar621 = param_2[3][4];
      bVar624 = param_2[3][5];
      bVar627 = param_2[3][6];
      bVar628 = param_2[3][7];
      bVar629 = param_2[3][8];
      bVar631 = param_2[3][9];
      bVar633 = param_2[3][10];
      bVar635 = param_2[3][0xb];
      bVar637 = param_2[3][0xc];
      bVar639 = param_2[3][0xd];
      bVar641 = param_2[3][0xe];
      bVar642 = param_2[3][0xf];
      *param_1 = (*param_2)[0] ^ (byte)iVar378;
      param_1[1] = bVar661 ^ (byte)((uint)iVar378 >> 8);
      param_1[2] = bVar654 ^ (byte)((uint)iVar378 >> 0x10);
      param_1[3] = bVar655 ^ (byte)((uint)iVar378 >> 0x18);
      param_1[4] = bVar656 ^ (byte)iVar380;
      param_1[5] = bVar657 ^ (byte)((uint)iVar380 >> 8);
      param_1[6] = bVar658 ^ (byte)((uint)iVar380 >> 0x10);
      param_1[7] = bVar659 ^ (byte)((uint)iVar380 >> 0x18);
      param_1[8] = bVar660 ^ (byte)iVar383;
      param_1[9] = bVar585 ^ (byte)((uint)iVar383 >> 8);
      param_1[10] = bVar183 ^ (byte)((uint)iVar383 >> 0x10);
      param_1[0xb] = bVar184 ^ (byte)((uint)iVar383 >> 0x18);
      param_1[0xc] = bVar185 ^ (byte)iVar381;
      param_1[0xd] = bVar170 ^ (byte)((uint)iVar381 >> 8);
      param_1[0xe] = bVar172 ^ (byte)((uint)iVar381 >> 0x10);
      param_1[0xf] = bVar174 ^ (byte)((uint)iVar381 >> 0x18);
      param_1[0x10] = bVar175 ^ (byte)iVar663;
      param_1[0x11] = bVar600 ^ (byte)((uint)iVar663 >> 8);
      param_1[0x12] = bVar604 ^ (byte)((uint)iVar663 >> 0x10);
      param_1[0x13] = bVar608 ^ (byte)((uint)iVar663 >> 0x18);
      param_1[0x14] = bVar612 ^ (byte)iVar386;
      param_1[0x15] = bVar616 ^ (byte)((uint)iVar386 >> 8);
      param_1[0x16] = bVar620 ^ (byte)((uint)iVar386 >> 0x10);
      param_1[0x17] = bVar623 ^ (byte)((uint)iVar386 >> 0x18);
      param_1[0x18] = bVar626 ^ (byte)iVar361;
      param_1[0x19] = bVar588 ^ (byte)((uint)iVar361 >> 8);
      param_1[0x1a] = bVar630 ^ (byte)((uint)iVar361 >> 0x10);
      param_1[0x1b] = bVar632 ^ (byte)((uint)iVar361 >> 0x18);
      param_1[0x1c] = bVar634 ^ (byte)iVar360;
      param_1[0x1d] = bVar636 ^ (byte)((uint)iVar360 >> 8);
      param_1[0x1e] = bVar638 ^ (byte)((uint)iVar360 >> 0x10);
      param_1[0x1f] = bVar640 ^ (byte)((uint)iVar360 >> 0x18);
      param_1[0x20] = bVar599 ^ (byte)iVar397;
      param_1[0x21] = bVar603 ^ (byte)((uint)iVar397 >> 8);
      param_1[0x22] = bVar607 ^ (byte)((uint)iVar397 >> 0x10);
      param_1[0x23] = bVar611 ^ (byte)((uint)iVar397 >> 0x18);
      param_1[0x24] = bVar615 ^ (byte)iVar399;
      param_1[0x25] = bVar619 ^ (byte)((uint)iVar399 >> 8);
      param_1[0x26] = bVar622 ^ (byte)((uint)iVar399 >> 0x10);
      param_1[0x27] = bVar625 ^ (byte)((uint)iVar399 >> 0x18);
      param_1[0x28] = bVar598 ^ (byte)iVar409;
      param_1[0x29] = bVar602 ^ (byte)((uint)iVar409 >> 8);
      param_1[0x2a] = bVar606 ^ (byte)((uint)iVar409 >> 0x10);
      param_1[0x2b] = bVar610 ^ (byte)((uint)iVar409 >> 0x18);
      param_1[0x2c] = bVar614 ^ (byte)iVar413;
      param_1[0x2d] = bVar618 ^ (byte)((uint)iVar413 >> 8);
      param_1[0x2e] = bVar597 ^ (byte)((uint)iVar413 >> 0x10);
      param_1[0x2f] = bVar601 ^ (byte)((uint)iVar413 >> 0x18);
      param_1[0x30] = bVar605 ^ (byte)iVar662;
      param_1[0x31] = bVar609 ^ (byte)((uint)iVar662 >> 8);
      param_1[0x32] = bVar613 ^ (byte)((uint)iVar662 >> 0x10);
      param_1[0x33] = bVar617 ^ (byte)((uint)iVar662 >> 0x18);
      param_1[0x34] = bVar621 ^ (byte)iVar416;
      param_1[0x35] = bVar624 ^ (byte)((uint)iVar416 >> 8);
      param_1[0x36] = bVar627 ^ (byte)((uint)iVar416 >> 0x10);
      param_1[0x37] = bVar628 ^ (byte)((uint)iVar416 >> 0x18);
      param_1[0x38] = bVar629 ^ (byte)iVar362;
      param_1[0x39] = bVar631 ^ (byte)((uint)iVar362 >> 8);
      param_1[0x3a] = bVar633 ^ (byte)((uint)iVar362 >> 0x10);
      param_1[0x3b] = bVar635 ^ (byte)((uint)iVar362 >> 0x18);
      param_1[0x3c] = bVar637 ^ (byte)iVar379;
      param_1[0x3d] = bVar639 ^ (byte)((uint)iVar379 >> 8);
      param_1[0x3e] = bVar641 ^ (byte)((uint)iVar379 >> 0x10);
      param_1[0x3f] = bVar642 ^ (byte)((uint)iVar379 >> 0x18);
      pbVar144 = param_1 + 0x40;
      pauVar145 = param_2 + 4;
      uVar153 = param_3 - 0x40;
    }
  }
  goto LAB_1002a8f80;
LAB_1002a8b14:
  for (; lVar148 != 0; lVar148 = lVar148 + -1) {
    uVar154 = *(ulong *)*pauVar146;
    uVar155 = *(ulong *)(*pauVar146 + 8);
    uVar153 = uVar163 + uVar154;
    uVar152 = uVar157 + uVar155 + (ulong)CARRY8(uVar163,uVar154);
    lVar149 = lVar149 + extraout_x15 +
              (ulong)(CARRY8(uVar157,uVar155) ||
                     CARRY8(uVar157 + uVar155,(ulong)CARRY8(uVar163,uVar154)));
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar153;
    auVar65._8_8_ = 0;
    auVar65._0_8_ = extraout_x16;
    uVar157 = SUB168(auVar13 * auVar65,8);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar152;
    auVar66._8_8_ = 0;
    auVar66._0_8_ = extraout_x16;
    uVar163 = uVar157 + uVar152 * extraout_x16;
    uVar158 = lVar149 * extraout_x16 + SUB168(auVar14 * auVar66,8) +
              (ulong)CARRY8(uVar157,uVar152 * extraout_x16);
    uVar161 = uVar153 * extraout_x17;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar153;
    auVar67._8_8_ = 0;
    auVar67._0_8_ = extraout_x17;
    uVar157 = SUB168(auVar15 * auVar67,8);
    uVar154 = uVar163 + uVar161;
    uVar162 = uVar152 * extraout_x17;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar152;
    auVar68._8_8_ = 0;
    auVar68._0_8_ = extraout_x17;
    uVar152 = uVar162 + uVar157 + (ulong)CARRY8(uVar163,uVar161);
    uVar155 = uVar158 + uVar152;
    uVar163 = lVar149 * extraout_x17 + SUB168(auVar16 * auVar68,8) +
              (ulong)(CARRY8(uVar162,uVar157) ||
                     CARRY8(uVar162 + uVar157,(ulong)CARRY8(uVar163,uVar161))) +
              (ulong)CARRY8(uVar158,uVar152);
    uVar158 = uVar155 >> 2 | uVar163 << 0x3e;
    uVar152 = (uVar155 & 0xfffffffffffffffc) + uVar153 * extraout_x16;
    uVar153 = uVar163 + (uVar163 >> 2) +
              (ulong)CARRY8(uVar155 & 0xfffffffffffffffc,uVar153 * extraout_x16);
    uVar163 = uVar152 + uVar158;
    uVar157 = uVar153 + uVar154 + (ulong)CARRY8(uVar152,uVar158);
    lVar149 = (uVar155 & 3) +
              (ulong)(CARRY8(uVar153,uVar154) ||
                     CARRY8(uVar153 + uVar154,(ulong)CARRY8(uVar152,uVar158)));
    pauVar146 = pauVar146 + 1;
  }
  iVar386 = iVar386 + CONCAT13(extraout_var_01,
                               CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b24)));
  bVar653 = (byte)iVar386;
  bVar295 = (byte)((uint)iVar386 >> 8);
  bVar326 = (byte)((uint)iVar386 >> 0x10);
  bVar347 = (byte)((uint)iVar386 >> 0x18);
  iVar361 = iVar361 + CONCAT13(extraout_var_05,
                               CONCAT12(extraout_var_04,CONCAT11(extraout_var_03,extraout_var_02)));
  bVar586 = (byte)iVar361;
  bVar168 = (byte)((uint)iVar361 >> 8);
  bVar169 = (byte)((uint)iVar361 >> 0x10);
  bVar171 = (byte)((uint)iVar361 >> 0x18);
  iVar360 = iVar360 + CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
  bVar173 = (byte)iVar360;
  bVar176 = (byte)((uint)iVar360 >> 8);
  bVar177 = (byte)((uint)iVar360 >> 0x10);
  bVar178 = (byte)((uint)iVar360 >> 0x18);
  iVar378 = iVar378 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
  bVar179 = (byte)iVar378;
  bVar180 = (byte)((uint)iVar378 >> 8);
  bVar181 = (byte)((uint)iVar378 >> 0x10);
  bVar182 = (byte)((uint)iVar378 >> 0x18);
  iVar380 = iVar380 + CONCAT13(extraout_var_01,
                               CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b24)));
  iVar383 = iVar383 + CONCAT13(extraout_var_05,
                               CONCAT12(extraout_var_04,CONCAT11(extraout_var_03,extraout_var_02)));
  iVar381 = iVar381 + CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
  iVar397 = iVar397 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
  iVar399 = iVar399 + CONCAT13(extraout_var_01,
                               CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b24)));
  iVar409 = iVar409 + CONCAT13(extraout_var_05,
                               CONCAT12(extraout_var_04,CONCAT11(extraout_var_03,extraout_var_02)));
  iVar413 = iVar413 + CONCAT13(bVar657,CONCAT12(bVar656,CONCAT11(bVar655,bVar654)));
  iVar416 = iVar416 + CONCAT13(bVar661,CONCAT12(bVar660,CONCAT11(bVar659,bVar658)));
  auVar226._0_4_ =
       auVar235._0_4_ +
       CONCAT13(extraout_var_16,CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28)));
  auVar226._4_4_ =
       auVar235._4_4_ +
       CONCAT13(extraout_var_20,CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)))
  ;
  auVar226._8_4_ = auVar235._8_4_ + CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)));
  auVar226._12_4_ = auVar235._12_4_ + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
  iVar386 = auVar284._0_4_ +
            CONCAT13(extraout_var_16,
                     CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28)));
  iVar361 = auVar284._4_4_ +
            CONCAT13(extraout_var_20,
                     CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
  iVar360 = auVar284._8_4_ + CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)));
  iVar378 = auVar284._12_4_ + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
  iVar362 = auVar320._0_4_ +
            CONCAT13(extraout_var_16,
                     CONCAT12(extraout_var_15,CONCAT11(extraout_var_14,extraout_b28)));
  iVar379 = auVar320._4_4_ +
            CONCAT13(extraout_var_20,
                     CONCAT12(extraout_var_19,CONCAT11(extraout_var_18,extraout_var_17)));
  iVar331 = auVar320._8_4_ + CONCAT13(uVar677,CONCAT12(uVar676,CONCAT11(uVar675,uVar674)));
  iVar385 = auVar320._12_4_ + CONCAT13(uVar681,CONCAT12(uVar680,CONCAT11(uVar679,uVar678)));
  auVar366._0_4_ =
       auVar369._0_4_ +
       CONCAT13(extraout_var_23,CONCAT12(extraout_var_22,CONCAT11(extraout_var_21,extraout_b29)));
  auVar366._4_4_ =
       auVar369._4_4_ +
       CONCAT13(extraout_var_27,CONCAT12(extraout_var_26,CONCAT11(extraout_var_25,extraout_var_24)))
  ;
  auVar366._8_4_ = auVar369._8_4_ + CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
  auVar366._12_4_ = auVar369._12_4_ + CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
  iVar387 = auVar390._0_4_ +
            CONCAT13(extraout_var_23,
                     CONCAT12(extraout_var_22,CONCAT11(extraout_var_21,extraout_b29)));
  iVar398 = auVar390._4_4_ +
            CONCAT13(extraout_var_27,
                     CONCAT12(extraout_var_26,CONCAT11(extraout_var_25,extraout_var_24)));
  iVar401 = auVar390._8_4_ + CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
  iVar349 = auVar390._12_4_ + CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
  iVar403 = auVar406._0_4_ +
            CONCAT13(extraout_var_23,
                     CONCAT12(extraout_var_22,CONCAT11(extraout_var_21,extraout_b29)));
  iVar410 = auVar406._4_4_ +
            CONCAT13(extraout_var_27,
                     CONCAT12(extraout_var_26,CONCAT11(extraout_var_25,extraout_var_24)));
  iVar415 = auVar406._8_4_ + CONCAT13(uVar685,CONCAT12(uVar684,CONCAT11(uVar683,uVar682)));
  iVar193 = auVar406._12_4_ + CONCAT13(uVar689,CONCAT12(uVar688,CONCAT11(uVar687,uVar686)));
  auVar443._8_4_ = auVar448._8_4_ + CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
  auVar443._12_4_ = auVar448._12_4_ + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
  iVar247 = auVar479._4_4_ +
            CONCAT13(extraout_var_34,
                     CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31)));
  iVar493 = auVar479._8_4_ + CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
  iVar248 = auVar479._12_4_ + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
  iVar359 = auVar505._8_4_ + CONCAT13(uVar693,CONCAT12(uVar692,CONCAT11(uVar691,uVar690)));
  iVar250 = auVar505._12_4_ + CONCAT13(uVar697,CONCAT12(uVar696,CONCAT11(uVar695,uVar694)));
  auVar443._0_4_ =
       auVar448._0_4_ +
       CONCAT13(extraout_var_30,CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30))) +
       iVar663 + iVar664;
  auVar443._4_4_ =
       auVar448._4_4_ +
       CONCAT13(extraout_var_34,CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31)))
       + iVar665 * 2;
  iVar662 = auVar479._0_4_ +
            CONCAT13(extraout_var_30,
                     CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30))) + iVar662;
  iVar663 = auVar505._0_4_ +
            CONCAT13(extraout_var_30,
                     CONCAT12(extraout_var_29,CONCAT11(extraout_var_28,extraout_b30))) + iVar663;
  iVar665 = auVar505._4_4_ +
            CONCAT13(extraout_var_34,
                     CONCAT12(extraout_var_33,CONCAT11(extraout_var_32,extraout_var_31))) + iVar665;
  bVar661 = (*param_2)[1];
  bVar654 = (*param_2)[2];
  bVar655 = (*param_2)[3];
  bVar656 = (*param_2)[4];
  bVar657 = (*param_2)[5];
  bVar658 = (*param_2)[6];
  bVar659 = (*param_2)[7];
  bVar660 = (*param_2)[8];
  bVar585 = (*param_2)[9];
  bVar183 = (*param_2)[10];
  bVar184 = (*param_2)[0xb];
  bVar185 = (*param_2)[0xc];
  bVar170 = (*param_2)[0xd];
  bVar172 = (*param_2)[0xe];
  bVar174 = (*param_2)[0xf];
  bVar175 = param_2[1][0];
  bVar600 = param_2[1][1];
  bVar604 = param_2[1][2];
  bVar608 = param_2[1][3];
  bVar612 = param_2[1][4];
  bVar616 = param_2[1][5];
  bVar620 = param_2[1][6];
  bVar623 = param_2[1][7];
  bVar626 = param_2[1][8];
  bVar588 = param_2[1][9];
  bVar630 = param_2[1][10];
  bVar632 = param_2[1][0xb];
  bVar634 = param_2[1][0xc];
  bVar636 = param_2[1][0xd];
  bVar638 = param_2[1][0xe];
  bVar640 = param_2[1][0xf];
  bVar599 = param_2[2][0];
  bVar603 = param_2[2][1];
  bVar607 = param_2[2][2];
  bVar611 = param_2[2][3];
  bVar615 = param_2[2][4];
  bVar619 = param_2[2][5];
  bVar622 = param_2[2][6];
  bVar625 = param_2[2][7];
  bVar598 = param_2[2][8];
  bVar602 = param_2[2][9];
  bVar606 = param_2[2][10];
  bVar610 = param_2[2][0xb];
  bVar614 = param_2[2][0xc];
  bVar618 = param_2[2][0xd];
  bVar597 = param_2[2][0xe];
  bVar601 = param_2[2][0xf];
  bVar605 = param_2[3][0];
  bVar609 = param_2[3][1];
  bVar613 = param_2[3][2];
  bVar617 = param_2[3][3];
  bVar621 = param_2[3][4];
  bVar624 = param_2[3][5];
  bVar627 = param_2[3][6];
  bVar628 = param_2[3][7];
  bVar629 = param_2[3][8];
  bVar631 = param_2[3][9];
  bVar633 = param_2[3][10];
  bVar635 = param_2[3][0xb];
  bVar637 = param_2[3][0xc];
  bVar639 = param_2[3][0xd];
  bVar641 = param_2[3][0xe];
  bVar642 = param_2[3][0xf];
  *param_1 = (*param_2)[0] ^ (byte)iVar380;
  param_1[1] = bVar661 ^ (byte)((uint)iVar380 >> 8);
  param_1[2] = bVar654 ^ (byte)((uint)iVar380 >> 0x10);
  param_1[3] = bVar655 ^ (byte)((uint)iVar380 >> 0x18);
  param_1[4] = bVar656 ^ (byte)iVar383;
  param_1[5] = bVar657 ^ (byte)((uint)iVar383 >> 8);
  param_1[6] = bVar658 ^ (byte)((uint)iVar383 >> 0x10);
  param_1[7] = bVar659 ^ (byte)((uint)iVar383 >> 0x18);
  param_1[8] = bVar660 ^ (byte)iVar381;
  param_1[9] = bVar585 ^ (byte)((uint)iVar381 >> 8);
  param_1[10] = bVar183 ^ (byte)((uint)iVar381 >> 0x10);
  param_1[0xb] = bVar184 ^ (byte)((uint)iVar381 >> 0x18);
  param_1[0xc] = bVar185 ^ (byte)iVar397;
  param_1[0xd] = bVar170 ^ (byte)((uint)iVar397 >> 8);
  param_1[0xe] = bVar172 ^ (byte)((uint)iVar397 >> 0x10);
  param_1[0xf] = bVar174 ^ (byte)((uint)iVar397 >> 0x18);
  param_1[0x10] = bVar175 ^ (byte)iVar386;
  param_1[0x11] = bVar600 ^ (byte)((uint)iVar386 >> 8);
  param_1[0x12] = bVar604 ^ (byte)((uint)iVar386 >> 0x10);
  param_1[0x13] = bVar608 ^ (byte)((uint)iVar386 >> 0x18);
  param_1[0x14] = bVar612 ^ (byte)iVar361;
  param_1[0x15] = bVar616 ^ (byte)((uint)iVar361 >> 8);
  param_1[0x16] = bVar620 ^ (byte)((uint)iVar361 >> 0x10);
  param_1[0x17] = bVar623 ^ (byte)((uint)iVar361 >> 0x18);
  param_1[0x18] = bVar626 ^ (byte)iVar360;
  param_1[0x19] = bVar588 ^ (byte)((uint)iVar360 >> 8);
  param_1[0x1a] = bVar630 ^ (byte)((uint)iVar360 >> 0x10);
  param_1[0x1b] = bVar632 ^ (byte)((uint)iVar360 >> 0x18);
  param_1[0x1c] = bVar634 ^ (byte)iVar378;
  param_1[0x1d] = bVar636 ^ (byte)((uint)iVar378 >> 8);
  param_1[0x1e] = bVar638 ^ (byte)((uint)iVar378 >> 0x10);
  param_1[0x1f] = bVar640 ^ (byte)((uint)iVar378 >> 0x18);
  param_1[0x20] = bVar599 ^ (byte)iVar387;
  param_1[0x21] = bVar603 ^ (byte)((uint)iVar387 >> 8);
  param_1[0x22] = bVar607 ^ (byte)((uint)iVar387 >> 0x10);
  param_1[0x23] = bVar611 ^ (byte)((uint)iVar387 >> 0x18);
  param_1[0x24] = bVar615 ^ (byte)iVar398;
  param_1[0x25] = bVar619 ^ (byte)((uint)iVar398 >> 8);
  param_1[0x26] = bVar622 ^ (byte)((uint)iVar398 >> 0x10);
  param_1[0x27] = bVar625 ^ (byte)((uint)iVar398 >> 0x18);
  param_1[0x28] = bVar598 ^ (byte)iVar401;
  param_1[0x29] = bVar602 ^ (byte)((uint)iVar401 >> 8);
  param_1[0x2a] = bVar606 ^ (byte)((uint)iVar401 >> 0x10);
  param_1[0x2b] = bVar610 ^ (byte)((uint)iVar401 >> 0x18);
  param_1[0x2c] = bVar614 ^ (byte)iVar349;
  param_1[0x2d] = bVar618 ^ (byte)((uint)iVar349 >> 8);
  param_1[0x2e] = bVar597 ^ (byte)((uint)iVar349 >> 0x10);
  param_1[0x2f] = bVar601 ^ (byte)((uint)iVar349 >> 0x18);
  param_1[0x30] = bVar605 ^ (byte)iVar662;
  param_1[0x31] = bVar609 ^ (byte)((uint)iVar662 >> 8);
  param_1[0x32] = bVar613 ^ (byte)((uint)iVar662 >> 0x10);
  param_1[0x33] = bVar617 ^ (byte)((uint)iVar662 >> 0x18);
  param_1[0x34] = bVar621 ^ (byte)iVar247;
  param_1[0x35] = bVar624 ^ (byte)((uint)iVar247 >> 8);
  param_1[0x36] = bVar627 ^ (byte)((uint)iVar247 >> 0x10);
  param_1[0x37] = bVar628 ^ (byte)((uint)iVar247 >> 0x18);
  param_1[0x38] = bVar629 ^ (byte)iVar493;
  param_1[0x39] = bVar631 ^ (byte)((uint)iVar493 >> 8);
  param_1[0x3a] = bVar633 ^ (byte)((uint)iVar493 >> 0x10);
  param_1[0x3b] = bVar635 ^ (byte)((uint)iVar493 >> 0x18);
  param_1[0x3c] = bVar637 ^ (byte)iVar248;
  param_1[0x3d] = bVar639 ^ (byte)((uint)iVar248 >> 8);
  param_1[0x3e] = bVar641 ^ (byte)((uint)iVar248 >> 0x10);
  param_1[0x3f] = bVar642 ^ (byte)((uint)iVar248 >> 0x18);
  bVar661 = param_2[4][1];
  bVar654 = param_2[4][2];
  bVar655 = param_2[4][3];
  bVar656 = param_2[4][4];
  bVar657 = param_2[4][5];
  bVar658 = param_2[4][6];
  bVar659 = param_2[4][7];
  bVar660 = param_2[4][8];
  bVar585 = param_2[4][9];
  bVar183 = param_2[4][10];
  bVar184 = param_2[4][0xb];
  bVar185 = param_2[4][0xc];
  bVar170 = param_2[4][0xd];
  bVar172 = param_2[4][0xe];
  bVar174 = param_2[4][0xf];
  bVar175 = param_2[5][0];
  bVar600 = param_2[5][1];
  bVar604 = param_2[5][2];
  bVar608 = param_2[5][3];
  bVar612 = param_2[5][4];
  bVar616 = param_2[5][5];
  bVar620 = param_2[5][6];
  bVar623 = param_2[5][7];
  bVar626 = param_2[5][8];
  bVar588 = param_2[5][9];
  bVar630 = param_2[5][10];
  bVar632 = param_2[5][0xb];
  bVar634 = param_2[5][0xc];
  bVar636 = param_2[5][0xd];
  bVar638 = param_2[5][0xe];
  bVar640 = param_2[5][0xf];
  bVar599 = param_2[6][0];
  bVar603 = param_2[6][1];
  bVar607 = param_2[6][2];
  bVar611 = param_2[6][3];
  bVar615 = param_2[6][4];
  bVar619 = param_2[6][5];
  bVar622 = param_2[6][6];
  bVar625 = param_2[6][7];
  bVar598 = param_2[6][8];
  bVar602 = param_2[6][9];
  bVar606 = param_2[6][10];
  bVar610 = param_2[6][0xb];
  bVar614 = param_2[6][0xc];
  bVar618 = param_2[6][0xd];
  bVar597 = param_2[6][0xe];
  bVar601 = param_2[6][0xf];
  bVar605 = param_2[7][0];
  bVar609 = param_2[7][1];
  bVar613 = param_2[7][2];
  bVar617 = param_2[7][3];
  bVar621 = param_2[7][4];
  bVar624 = param_2[7][5];
  bVar627 = param_2[7][6];
  bVar628 = param_2[7][7];
  bVar629 = param_2[7][8];
  bVar631 = param_2[7][9];
  bVar633 = param_2[7][10];
  bVar635 = param_2[7][0xb];
  bVar637 = param_2[7][0xc];
  bVar639 = param_2[7][0xd];
  bVar641 = param_2[7][0xe];
  bVar642 = param_2[7][0xf];
  param_1[0x40] = param_2[4][0] ^ (byte)iVar399;
  param_1[0x41] = bVar661 ^ (byte)((uint)iVar399 >> 8);
  param_1[0x42] = bVar654 ^ (byte)((uint)iVar399 >> 0x10);
  param_1[0x43] = bVar655 ^ (byte)((uint)iVar399 >> 0x18);
  param_1[0x44] = bVar656 ^ (byte)iVar409;
  param_1[0x45] = bVar657 ^ (byte)((uint)iVar409 >> 8);
  param_1[0x46] = bVar658 ^ (byte)((uint)iVar409 >> 0x10);
  param_1[0x47] = bVar659 ^ (byte)((uint)iVar409 >> 0x18);
  param_1[0x48] = bVar660 ^ (byte)iVar413;
  param_1[0x49] = bVar585 ^ (byte)((uint)iVar413 >> 8);
  param_1[0x4a] = bVar183 ^ (byte)((uint)iVar413 >> 0x10);
  param_1[0x4b] = bVar184 ^ (byte)((uint)iVar413 >> 0x18);
  param_1[0x4c] = bVar185 ^ (byte)iVar416;
  param_1[0x4d] = bVar170 ^ (byte)((uint)iVar416 >> 8);
  param_1[0x4e] = bVar172 ^ (byte)((uint)iVar416 >> 0x10);
  param_1[0x4f] = bVar174 ^ (byte)((uint)iVar416 >> 0x18);
  param_1[0x50] = bVar175 ^ (byte)iVar362;
  param_1[0x51] = bVar600 ^ (byte)((uint)iVar362 >> 8);
  param_1[0x52] = bVar604 ^ (byte)((uint)iVar362 >> 0x10);
  param_1[0x53] = bVar608 ^ (byte)((uint)iVar362 >> 0x18);
  param_1[0x54] = bVar612 ^ (byte)iVar379;
  param_1[0x55] = bVar616 ^ (byte)((uint)iVar379 >> 8);
  param_1[0x56] = bVar620 ^ (byte)((uint)iVar379 >> 0x10);
  param_1[0x57] = bVar623 ^ (byte)((uint)iVar379 >> 0x18);
  param_1[0x58] = bVar626 ^ (byte)iVar331;
  param_1[0x59] = bVar588 ^ (byte)((uint)iVar331 >> 8);
  param_1[0x5a] = bVar630 ^ (byte)((uint)iVar331 >> 0x10);
  param_1[0x5b] = bVar632 ^ (byte)((uint)iVar331 >> 0x18);
  param_1[0x5c] = bVar634 ^ (byte)iVar385;
  param_1[0x5d] = bVar636 ^ (byte)((uint)iVar385 >> 8);
  param_1[0x5e] = bVar638 ^ (byte)((uint)iVar385 >> 0x10);
  param_1[0x5f] = bVar640 ^ (byte)((uint)iVar385 >> 0x18);
  param_1[0x60] = bVar599 ^ (byte)iVar403;
  param_1[0x61] = bVar603 ^ (byte)((uint)iVar403 >> 8);
  param_1[0x62] = bVar607 ^ (byte)((uint)iVar403 >> 0x10);
  param_1[99] = bVar611 ^ (byte)((uint)iVar403 >> 0x18);
  param_1[100] = bVar615 ^ (byte)iVar410;
  param_1[0x65] = bVar619 ^ (byte)((uint)iVar410 >> 8);
  param_1[0x66] = bVar622 ^ (byte)((uint)iVar410 >> 0x10);
  param_1[0x67] = bVar625 ^ (byte)((uint)iVar410 >> 0x18);
  param_1[0x68] = bVar598 ^ (byte)iVar415;
  param_1[0x69] = bVar602 ^ (byte)((uint)iVar415 >> 8);
  param_1[0x6a] = bVar606 ^ (byte)((uint)iVar415 >> 0x10);
  param_1[0x6b] = bVar610 ^ (byte)((uint)iVar415 >> 0x18);
  param_1[0x6c] = bVar614 ^ (byte)iVar193;
  param_1[0x6d] = bVar618 ^ (byte)((uint)iVar193 >> 8);
  param_1[0x6e] = bVar597 ^ (byte)((uint)iVar193 >> 0x10);
  param_1[0x6f] = bVar601 ^ (byte)((uint)iVar193 >> 0x18);
  param_1[0x70] = bVar605 ^ (byte)iVar663;
  param_1[0x71] = bVar609 ^ (byte)((uint)iVar663 >> 8);
  param_1[0x72] = bVar613 ^ (byte)((uint)iVar663 >> 0x10);
  param_1[0x73] = bVar617 ^ (byte)((uint)iVar663 >> 0x18);
  param_1[0x74] = bVar621 ^ (byte)iVar665;
  param_1[0x75] = bVar624 ^ (byte)((uint)iVar665 >> 8);
  param_1[0x76] = bVar627 ^ (byte)((uint)iVar665 >> 0x10);
  param_1[0x77] = bVar628 ^ (byte)((uint)iVar665 >> 0x18);
  param_1[0x78] = bVar629 ^ (byte)iVar359;
  param_1[0x79] = bVar631 ^ (byte)((uint)iVar359 >> 8);
  param_1[0x7a] = bVar633 ^ (byte)((uint)iVar359 >> 0x10);
  param_1[0x7b] = bVar635 ^ (byte)((uint)iVar359 >> 0x18);
  param_1[0x7c] = bVar637 ^ (byte)iVar250;
  param_1[0x7d] = bVar639 ^ (byte)((uint)iVar250 >> 8);
  param_1[0x7e] = bVar641 ^ (byte)((uint)iVar250 >> 0x10);
  param_1[0x7f] = bVar642 ^ (byte)((uint)iVar250 >> 0x18);
  pbVar144 = param_1 + 0x80;
  pauVar145 = param_2 + 8;
  uVar153 = param_3 - 0x80;
LAB_1002a8f80:
  for (; 0xf < (long)uVar153; uVar153 = uVar153 - 0x10) {
    bVar661 = (*pauVar145)[1];
    bVar654 = (*pauVar145)[2];
    bVar655 = (*pauVar145)[3];
    bVar656 = (*pauVar145)[4];
    bVar657 = (*pauVar145)[5];
    bVar658 = (*pauVar145)[6];
    bVar659 = (*pauVar145)[7];
    bVar660 = (*pauVar145)[8];
    bVar585 = (*pauVar145)[9];
    bVar183 = (*pauVar145)[10];
    bVar184 = (*pauVar145)[0xb];
    bVar185 = (*pauVar145)[0xc];
    bVar170 = (*pauVar145)[0xd];
    bVar172 = (*pauVar145)[0xe];
    bVar174 = (*pauVar145)[0xf];
    *pbVar144 = (*pauVar145)[0] ^ bVar653;
    pbVar144[1] = bVar661 ^ bVar295;
    pbVar144[2] = bVar654 ^ bVar326;
    pbVar144[3] = bVar655 ^ bVar347;
    pbVar144[4] = bVar656 ^ bVar586;
    pbVar144[5] = bVar657 ^ bVar168;
    pbVar144[6] = bVar658 ^ bVar169;
    pbVar144[7] = bVar659 ^ bVar171;
    pbVar144[8] = bVar660 ^ bVar173;
    pbVar144[9] = bVar585 ^ bVar176;
    pbVar144[10] = bVar183 ^ bVar177;
    pbVar144[0xb] = bVar184 ^ bVar178;
    pbVar144[0xc] = bVar185 ^ bVar179;
    pbVar144[0xd] = bVar170 ^ bVar180;
    pbVar144[0xe] = bVar172 ^ bVar181;
    pbVar144[0xf] = bVar174 ^ bVar182;
    bVar173 = auVar226[8];
    bVar176 = auVar226[9];
    bVar177 = auVar226[10];
    bVar178 = auVar226[0xb];
    bVar179 = auVar226[0xc];
    bVar180 = auVar226[0xd];
    bVar181 = auVar226[0xe];
    bVar182 = auVar226[0xf];
    bVar653 = auVar226[0];
    bVar295 = auVar226[1];
    bVar326 = auVar226[2];
    bVar347 = auVar226[3];
    bVar586 = auVar226[4];
    bVar168 = auVar226[5];
    bVar169 = auVar226[6];
    bVar171 = auVar226[7];
    pbVar144 = pbVar144 + 0x10;
    pauVar145 = pauVar145 + 1;
    auVar226 = auVar366;
    auVar366 = auVar443;
  }
  if (uVar153 != 0) {
    auVar578._0_14_ = ZEXT214(0);
    auVar578._14_2_ = 0;
    auVar551 = ZEXT216(0);
    pbVar151 = *pauVar145 + uVar153;
    uVar154 = uVar153;
    do {
      auVar364 = NEON_ext(auVar578,auVar578,0xf,1);
      pbVar151 = pbVar151 + -1;
      auVar578._1_15_ = auVar364._1_15_;
      auVar578[0] = *pbVar151;
      auVar106[8] = 0xff;
      auVar106._0_8_ = 0xffffffffffffffff;
      auVar106[9] = 0xff;
      auVar106[10] = 0xff;
      auVar106[0xb] = 0xff;
      auVar106[0xc] = 0xff;
      auVar106[0xd] = 0xff;
      auVar106[0xe] = 0xff;
      auVar106[0xf] = 0xff;
      auVar551 = NEON_ext(auVar106,auVar551,0xf,1);
      uVar155 = uVar154 - 1;
      bVar137 = 0 < (long)uVar154;
      uVar154 = uVar155;
    } while (uVar155 != 0 && bVar137);
    bVar661 = *pbVar151 & auVar551[0];
    bVar654 = auVar364[1] & auVar551[1];
    bVar655 = auVar364[2] & auVar551[2];
    bVar656 = auVar364[3] & auVar551[3];
    bVar657 = auVar364[4] & auVar551[4];
    bVar658 = auVar364[5] & auVar551[5];
    bVar659 = auVar364[6] & auVar551[6];
    bVar660 = auVar364[7] & auVar551[7];
    auVar579._0_8_ =
         CONCAT17(bVar660,CONCAT16(bVar659,CONCAT15(bVar658,CONCAT14(bVar657,CONCAT13(bVar656,
                                                  CONCAT12(bVar655,CONCAT11(bVar654,bVar661)))))));
    auVar579[8] = auVar364[8] & auVar551[8];
    auVar579[9] = auVar364[9] & auVar551[9];
    auVar579[10] = auVar364[10] & auVar551[10];
    auVar579[0xb] = auVar364[0xb] & auVar551[0xb];
    auVar579[0xc] = auVar364[0xc] & auVar551[0xc];
    auVar579[0xd] = auVar364[0xd] & auVar551[0xd];
    auVar579[0xe] = auVar364[0xe] & auVar551[0xe];
    auVar579[0xf] = auVar364[0xf] & auVar551[0xf];
    uVar155 = auVar579._8_8_;
    uVar154 = uVar163 + auVar579._0_8_;
    uVar152 = uVar157 + uVar155 + (ulong)CARRY8(uVar163,auVar579._0_8_);
    lVar149 = lVar149 + lVar167 +
              (ulong)(CARRY8(uVar157,uVar155) ||
                     CARRY8(uVar157 + uVar155,(ulong)CARRY8(uVar163,auVar579._0_8_)));
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar154;
    auVar77._8_8_ = 0;
    auVar77._0_8_ = uVar156;
    uVar157 = SUB168(auVar25 * auVar77,8);
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar152;
    auVar78._8_8_ = 0;
    auVar78._0_8_ = uVar156;
    uVar163 = uVar157 + uVar152 * uVar156;
    uVar158 = lVar149 * uVar156 + SUB168(auVar26 * auVar78,8) +
              (ulong)CARRY8(uVar157,uVar152 * uVar156);
    uVar161 = uVar154 * uVar160;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar154;
    auVar79._8_8_ = 0;
    auVar79._0_8_ = uVar160;
    uVar157 = SUB168(auVar27 * auVar79,8);
    uVar155 = uVar163 + uVar161;
    uVar162 = uVar152 * uVar160;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar152;
    auVar80._8_8_ = 0;
    auVar80._0_8_ = uVar160;
    uVar164 = uVar162 + uVar157 + (ulong)CARRY8(uVar163,uVar161);
    uVar152 = uVar158 + uVar164;
    uVar163 = lVar149 * uVar160 + SUB168(auVar28 * auVar80,8) +
              (ulong)(CARRY8(uVar162,uVar157) ||
                     CARRY8(uVar162 + uVar157,(ulong)CARRY8(uVar163,uVar161))) +
              (ulong)CARRY8(uVar158,uVar164);
    uVar161 = uVar152 >> 2 | uVar163 << 0x3e;
    uVar158 = (uVar152 & 0xfffffffffffffffc) + uVar154 * uVar156;
    uVar154 = uVar163 + (uVar163 >> 2) +
              (ulong)CARRY8(uVar152 & 0xfffffffffffffffc,uVar154 * uVar156);
    uVar163 = uVar158 + uVar161;
    uVar157 = uVar154 + uVar155 + (ulong)CARRY8(uVar158,uVar161);
    lVar149 = (uVar152 & 3) +
              (ulong)(CARRY8(uVar154,uVar155) ||
                     CARRY8(uVar154 + uVar155,(ulong)CARRY8(uVar158,uVar161)));
    auVar580[0] = bVar661 ^ bVar653;
    auVar580[1] = bVar654 ^ bVar295;
    auVar580[2] = bVar655 ^ bVar326;
    auVar580[3] = bVar656 ^ bVar347;
    auVar580[4] = bVar657 ^ bVar586;
    auVar580[5] = bVar658 ^ bVar168;
    auVar580[6] = bVar659 ^ bVar169;
    auVar580[7] = bVar660 ^ bVar171;
    auVar580[8] = auVar579[8] ^ bVar173;
    auVar580[9] = auVar579[9] ^ bVar176;
    auVar580[10] = auVar579[10] ^ bVar177;
    auVar580[0xb] = auVar579[0xb] ^ bVar178;
    auVar580[0xc] = auVar579[0xc] ^ bVar179;
    auVar580[0xd] = auVar579[0xd] ^ bVar180;
    auVar580[0xe] = auVar579[0xe] ^ bVar181;
    auVar580[0xf] = auVar579[0xf] ^ bVar182;
    do {
      *pbVar144 = auVar580[0];
      auVar580 = NEON_ext(auVar580,auVar580,1,1);
      uVar154 = uVar153 - 1;
      bVar137 = 0 < (long)uVar153;
      pbVar144 = pbVar144 + 1;
      uVar153 = uVar154;
    } while (uVar154 != 0 && bVar137);
  }
LAB_1002a9070:
  uVar153 = uVar163 + uVar159;
  uVar155 = uVar157 + uVar698 + (ulong)CARRY8(uVar163,uVar159);
  lVar149 = lVar149 + lVar167 +
            (ulong)(CARRY8(uVar157,uVar698) ||
                   CARRY8(uVar157 + uVar698,(ulong)CARRY8(uVar163,uVar159)));
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar153;
  auVar81._8_8_ = 0;
  auVar81._0_8_ = uVar156;
  uVar163 = SUB168(auVar29 * auVar81,8);
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar155;
  auVar82._8_8_ = 0;
  auVar82._0_8_ = uVar156;
  uVar698 = uVar163 + uVar155 * uVar156;
  uVar159 = lVar149 * uVar156 + SUB168(auVar30 * auVar82,8) +
            (ulong)CARRY8(uVar163,uVar155 * uVar156);
  uVar152 = uVar153 * uVar160;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar153;
  auVar83._8_8_ = 0;
  auVar83._0_8_ = uVar160;
  uVar154 = SUB168(auVar31 * auVar83,8);
  uVar163 = uVar698 + uVar152;
  uVar158 = uVar155 * uVar160;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar155;
  auVar84._8_8_ = 0;
  auVar84._0_8_ = uVar160;
  uVar155 = uVar158 + uVar154 + (ulong)CARRY8(uVar698,uVar152);
  uVar157 = uVar159 + uVar155;
  uVar154 = lVar149 * uVar160 + SUB168(auVar32 * auVar84,8) +
            (ulong)(CARRY8(uVar158,uVar154) ||
                   CARRY8(uVar158 + uVar154,(ulong)CARRY8(uVar698,uVar152))) +
            (ulong)CARRY8(uVar159,uVar155);
  uVar160 = uVar157 >> 2 | uVar154 << 0x3e;
  uVar698 = (uVar157 & 0xfffffffffffffffc) + uVar153 * uVar156;
  uVar154 = uVar154 + (uVar154 >> 2) + (ulong)CARRY8(uVar157 & 0xfffffffffffffffc,uVar153 * uVar156)
  ;
  uVar153 = uVar698 + uVar160;
  uVar156 = uVar154 + uVar163 + (ulong)CARRY8(uVar698,uVar160);
  uVar154 = (uVar157 & 3) +
            (ulong)(CARRY8(uVar154,uVar163) ||
                   CARRY8(uVar154 + uVar163,(ulong)CARRY8(uVar698,uVar160)));
  uVar698 = ~-lVar167;
  uVar163 = uVar156 - (-lVar167 + (ulong)(0xfffffffffffffffa >= uVar153));
  uVar157 = uVar153 + 5;
  if (uVar154 < 4 &&
      !CARRY8(uVar154 - 4,
              (ulong)(CARRY8(uVar156,uVar698) ||
                     CARRY8(uVar156 + uVar698,(ulong)(0xfffffffffffffffa < uVar153))))) {
    uVar163 = uVar156;
    uVar157 = uVar153;
  }
  *(ulong *)*param_6 = uVar157 + uVar166;
  *(ulong *)(*param_6 + 8) = uVar163 + lVar249 + (ulong)CARRY8(uVar157,uVar166);
  return;
}

