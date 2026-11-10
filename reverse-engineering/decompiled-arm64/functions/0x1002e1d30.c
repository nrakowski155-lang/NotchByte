// rea decompile_all
// name: FUN_1002e1d30
// address: 0x1002e1d30
// body: available
// range: 0x1002e1d30-0x1002e20d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e1d30(ulong *param_1,ulong *param_2,ulong *param_3)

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
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  bool bVar50;
  bool bVar51;
  bool bVar52;
  byte bVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  long lVar57;
  ulong uVar58;
  ulong uVar59;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  ulong uVar67;
  ulong uVar68;
  ulong uVar69;
  long lVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  ulong uVar74;
  ulong uVar75;
  ulong uVar76;
  
  uVar64 = *param_2;
  uVar67 = param_2[1];
  uVar62 = param_3[2];
  uVar61 = param_3[3];
  uVar66 = uVar61 * uVar64;
  uVar55 = uVar62 * uVar64;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar62;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar64;
  uVar68 = SUB168(auVar1 * auVar29,8);
  uVar63 = *param_3;
  uVar65 = param_3[1];
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar65;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar64;
  uVar58 = SUB168(auVar2 * auVar30,8);
  uVar59 = uVar65 * uVar64;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar63;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar64;
  uVar60 = SUB168(auVar3 * auVar31,8);
  uVar56 = uVar63 * uVar64;
  uVar54 = uVar56 - (uVar56 << 0x20);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar56;
  lVar70 = SUB168(auVar4 * ZEXT816(0xffffffff),8);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar56;
  uVar71 = SUB168(auVar5 * ZEXT816(0xffffffffffffffff),8);
  uVar69 = (uVar56 << 0x20) - uVar56;
  uVar75 = uVar71 + uVar69;
  if (CARRY8(uVar71,uVar69)) {
    lVar70 = lVar70 + 1;
  }
  uVar45 = nzcv;
  uVar69 = uVar54 + uVar68 + uVar66 +
           (ulong)(CARRY8(uVar58,uVar55) || CARRY8(uVar58 + uVar55,(ulong)CARRY8(uVar60,uVar59)));
  bVar50 = CARRY8(-(uVar63 * uVar64),uVar56);
  uVar71 = uVar58 + uVar55 + (ulong)CARRY8(uVar60,uVar59) + lVar70 +
           (ulong)(CARRY8(uVar60 + uVar59,uVar75) || CARRY8(uVar60 + uVar59 + uVar75,(ulong)bVar50))
  ;
  uVar46 = nzcv;
  uVar47 = nzcv;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar65;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar67;
  uVar73 = uVar65 * uVar67;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar63;
  auVar33._8_8_ = 0;
  auVar33._0_8_ = uVar67;
  uVar74 = SUB168(auVar7 * auVar33,8);
  uVar55 = uVar74 + uVar73;
  uVar72 = SUB168(auVar6 * auVar32,8) + uVar62 * uVar67 + (ulong)CARRY8(uVar74,uVar73);
  uVar48 = nzcv;
  uVar76 = uVar63 * uVar67;
  uVar75 = uVar60 + uVar59 + (ulong)bVar50 + uVar75;
  uVar58 = uVar75 + uVar76;
  lVar70 = uVar74 + uVar73 + (ulong)CARRY8(uVar75,uVar76);
  bVar50 = CARRY8(uVar55 + uVar71,(ulong)CARRY8(uVar75,uVar76));
  bVar51 = CARRY8(uVar55,uVar71) || bVar50;
  uVar49 = nzcv;
  uVar75 = uVar72;
  if (CARRY8(uVar55,uVar71) || bVar50) {
    uVar75 = uVar72 + 1;
  }
  nzcv = uVar47;
  uVar59 = uVar75 + uVar69 + (ulong)bVar51;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar61;
  auVar34._8_8_ = 0;
  auVar34._0_8_ = uVar67;
  uVar75 = SUB168(auVar8 * auVar34,8);
  uVar60 = uVar61 * uVar67;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar62;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = uVar67;
  uVar67 = SUB168(auVar9 * auVar35,8);
  nzcv = uVar48;
  bVar50 = CARRY8(uVar67 + uVar60,(ulong)bVar51);
  bVar52 = CARRY8(uVar67,uVar60) || bVar50;
  uVar55 = uVar67 + uVar60 + (ulong)bVar51;
  if (CARRY8(uVar67,uVar60) || bVar50) {
    uVar75 = uVar75 + 1;
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar61;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar64;
  uVar64 = SUB168(auVar10 * auVar36,8);
  nzcv = uVar45;
  bVar50 = CARRY8(uVar68,uVar66);
  bVar51 = CARRY8(uVar68 + uVar66,(ulong)bVar52);
  uVar67 = uVar68 + uVar66 + (ulong)bVar52;
  if (bVar50 || bVar51) {
    uVar64 = uVar64 + 1;
  }
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar56;
  uVar56 = SUB168(auVar11 * ZEXT816(0xffffffff00000001),8);
  nzcv = uVar46;
  if (bVar50 || bVar51) {
    uVar69 = uVar69 + 1;
  }
  bVar50 = CARRY8(uVar67,uVar54) || CARRY8(uVar67 + uVar54,(ulong)(bVar50 || bVar51));
  bVar51 = CARRY8(uVar56,uVar64) || CARRY8(uVar56 + uVar64,(ulong)bVar50);
  uVar67 = uVar56 + uVar64 + (ulong)bVar50;
  bVar50 = CARRY8(uVar75,(ulong)bVar51);
  uVar64 = lVar70 + uVar71;
  nzcv = uVar49;
  bVar52 = CARRY8(uVar72,uVar69) || CARRY8(uVar72 + uVar69,(ulong)bVar50);
  uVar60 = uVar55 + uVar67 + (ulong)bVar52;
  uVar66 = uVar75 + bVar51 + (ulong)(CARRY8(uVar55,uVar67) || CARRY8(uVar55 + uVar67,(ulong)bVar52))
  ;
  uVar45 = nzcv;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar58;
  uVar67 = SUB168(auVar12 * ZEXT816(0xffffffffffffffff),8);
  uVar68 = uVar58 - (uVar58 << 0x20);
  uVar54 = (uVar58 << 0x20) - uVar58;
  bVar51 = CARRY8(uVar64,uVar67 + uVar54) ||
           CARRY8(uVar64 + uVar67 + uVar54,(ulong)CARRY8(-uVar58,uVar58));
  uVar55 = uVar59 + bVar51;
  uVar59 = (ulong)CARRY8(uVar59,(ulong)bVar51);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar58;
  uVar69 = SUB168(auVar13 * ZEXT816(0xffffffff00000001),8);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar58;
  uVar64 = SUB168(auVar14 * ZEXT816(0xffffffff),8);
  uVar75 = lVar70 + uVar71 + (ulong)CARRY8(-uVar58,uVar58) + uVar67 + uVar54;
  bVar51 = CARRY8(uVar55,uVar64) || CARRY8(uVar55 + uVar64,(ulong)CARRY8(uVar67,uVar54));
  uVar56 = uVar55 + uVar64 + (ulong)CARRY8(uVar67,uVar54);
  uVar67 = uVar68 + uVar59 + (ulong)bVar51;
  uVar54 = (ulong)(CARRY8(uVar68,uVar59) || CARRY8(uVar68 + uVar59,(ulong)bVar51));
  uVar64 = uVar67 + uVar60;
  uVar55 = uVar69 + uVar54 + (ulong)CARRY8(uVar67,uVar60);
  uVar54 = (ulong)(CARRY8(uVar69,uVar54) || CARRY8(uVar69 + uVar54,(ulong)CARRY8(uVar67,uVar60)));
  uVar67 = uVar55 + uVar66;
  if (CARRY8(uVar55,uVar66)) {
    uVar54 = uVar54 + 1;
  }
  nzcv = uVar45;
  uVar58 = param_2[2];
  uVar59 = param_2[3];
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar61;
  auVar37._8_8_ = 0;
  auVar37._0_8_ = uVar58;
  lVar70 = SUB168(auVar15 * auVar37,8);
  uVar60 = uVar61 * uVar58;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar62;
  auVar38._8_8_ = 0;
  auVar38._0_8_ = uVar58;
  uVar69 = SUB168(auVar16 * auVar38,8);
  uVar68 = uVar62 * uVar58;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar65;
  auVar39._8_8_ = 0;
  auVar39._0_8_ = uVar58;
  uVar71 = SUB168(auVar17 * auVar39,8);
  uVar72 = uVar65 * uVar58;
  uVar73 = uVar63 * uVar58;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar63;
  auVar40._8_8_ = 0;
  auVar40._0_8_ = uVar58;
  uVar58 = SUB168(auVar18 * auVar40,8);
  bVar51 = CARRY8(uVar71,uVar68) || CARRY8(uVar71 + uVar68,(ulong)CARRY8(uVar58,uVar72));
  uVar71 = uVar71 + uVar68 + (ulong)CARRY8(uVar58,uVar72);
  uVar68 = uVar69 + uVar60 + (ulong)bVar51;
  if (CARRY8(uVar69,uVar60) || CARRY8(uVar69 + uVar60,(ulong)bVar51)) {
    lVar70 = lVar70 + 1;
  }
  uVar60 = uVar75 + uVar73;
  uVar74 = (uVar60 << 0x20) - uVar60;
  lVar57 = uVar58 + uVar72 + (ulong)CARRY8(uVar75,uVar73);
  uVar69 = lVar57 + uVar56;
  bVar51 = CARRY8(uVar58 + uVar72,uVar56) ||
           CARRY8(uVar58 + uVar72 + uVar56,(ulong)CARRY8(uVar75,uVar73));
  bVar52 = CARRY8(uVar71,uVar64) || CARRY8(uVar71 + uVar64,(ulong)bVar51);
  uVar75 = uVar71 + uVar64 + (ulong)bVar51;
  uVar72 = uVar68 + uVar67 + (ulong)bVar52;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar60;
  uVar71 = SUB168(auVar19 * ZEXT816(0xffffffffffffffff),8);
  uVar58 = uVar54 + bVar50 + (ulong)CARRY8(uVar55,uVar66) + lVar70 +
           (ulong)(CARRY8(uVar68,uVar67) || CARRY8(uVar68 + uVar67,(ulong)bVar52));
  uVar45 = nzcv;
  uVar55 = uVar60 - (uVar60 << 0x20);
  bVar50 = CARRY8(uVar69,uVar71 + uVar74) ||
           CARRY8(uVar69 + uVar71 + uVar74,(ulong)CARRY8(-uVar60,uVar60));
  uVar67 = uVar75 + bVar50;
  uVar54 = (ulong)CARRY8(uVar75,(ulong)bVar50);
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar60;
  uVar66 = SUB168(auVar20 * ZEXT816(0xffffffff00000001),8);
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar60;
  uVar64 = SUB168(auVar21 * ZEXT816(0xffffffff),8);
  uVar75 = lVar57 + uVar56 + (ulong)CARRY8(-uVar60,uVar60) + uVar71 + uVar74;
  bVar50 = CARRY8(uVar67,uVar64) || CARRY8(uVar67 + uVar64,(ulong)CARRY8(uVar71,uVar74));
  uVar56 = uVar67 + uVar64 + (ulong)CARRY8(uVar71,uVar74);
  uVar67 = uVar55 + uVar54 + (ulong)bVar50;
  uVar54 = (ulong)(CARRY8(uVar55,uVar54) || CARRY8(uVar55 + uVar54,(ulong)bVar50));
  uVar64 = uVar67 + uVar72;
  uVar55 = uVar66 + uVar54 + (ulong)CARRY8(uVar67,uVar72);
  uVar54 = (ulong)(CARRY8(uVar66,uVar54) || CARRY8(uVar66 + uVar54,(ulong)CARRY8(uVar67,uVar72)));
  uVar67 = uVar55 + uVar58;
  if (CARRY8(uVar55,uVar58)) {
    uVar54 = uVar54 + 1;
  }
  nzcv = uVar45;
  if (CARRY8(uVar55,uVar58)) {
    uVar54 = uVar54 + 1;
  }
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar61;
  auVar41._8_8_ = 0;
  auVar41._0_8_ = uVar59;
  lVar70 = SUB168(auVar22 * auVar41,8);
  uVar61 = uVar61 * uVar59;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar62;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = uVar59;
  uVar55 = SUB168(auVar23 * auVar42,8);
  uVar62 = uVar62 * uVar59;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar65;
  auVar43._8_8_ = 0;
  auVar43._0_8_ = uVar59;
  uVar58 = SUB168(auVar24 * auVar43,8);
  uVar65 = uVar65 * uVar59;
  uVar60 = uVar63 * uVar59;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar63;
  auVar44._8_8_ = 0;
  auVar44._0_8_ = uVar59;
  uVar59 = SUB168(auVar25 * auVar44,8);
  bVar50 = CARRY8(uVar58,uVar62) || CARRY8(uVar58 + uVar62,(ulong)CARRY8(uVar59,uVar65));
  uVar63 = uVar58 + uVar62 + (ulong)CARRY8(uVar59,uVar65);
  uVar62 = uVar55 + uVar61 + (ulong)bVar50;
  if (CARRY8(uVar55,uVar61) || CARRY8(uVar55 + uVar61,(ulong)bVar50)) {
    lVar70 = lVar70 + 1;
  }
  uVar61 = uVar75 + uVar60;
  uVar58 = (uVar61 << 0x20) - uVar61;
  lVar57 = uVar59 + uVar65 + (ulong)CARRY8(uVar75,uVar60);
  uVar55 = lVar57 + uVar56;
  bVar50 = CARRY8(uVar59 + uVar65,uVar56) ||
           CARRY8(uVar59 + uVar65 + uVar56,(ulong)CARRY8(uVar75,uVar60));
  bVar51 = CARRY8(uVar63,uVar64) || CARRY8(uVar63 + uVar64,(ulong)bVar50);
  uVar75 = uVar63 + uVar64 + (ulong)bVar50;
  uVar65 = uVar62 + uVar67 + (ulong)bVar51;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar61;
  uVar63 = SUB168(auVar26 * ZEXT816(0xffffffffffffffff),8);
  uVar59 = uVar54 + lVar70 + (ulong)(CARRY8(uVar62,uVar67) || CARRY8(uVar62 + uVar67,(ulong)bVar51))
  ;
  uVar45 = nzcv;
  uVar64 = uVar61 - (uVar61 << 0x20);
  bVar50 = CARRY8(uVar55,uVar63 + uVar58) ||
           CARRY8(uVar55 + uVar63 + uVar58,(ulong)CARRY8(-uVar61,uVar61));
  uVar62 = uVar75 + bVar50;
  uVar67 = (ulong)CARRY8(uVar75,(ulong)bVar50);
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar61;
  uVar55 = SUB168(auVar27 * ZEXT816(0xffffffff00000001),8);
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar61;
  uVar54 = SUB168(auVar28 * ZEXT816(0xffffffff),8);
  uVar75 = lVar57 + uVar56 + (ulong)CARRY8(-uVar61,uVar61) + uVar63 + uVar58;
  bVar50 = CARRY8(uVar62,uVar54) || CARRY8(uVar62 + uVar54,(ulong)CARRY8(uVar63,uVar58));
  uVar63 = uVar62 + uVar54 + (ulong)CARRY8(uVar63,uVar58);
  uVar62 = uVar64 + uVar67 + (ulong)bVar50;
  uVar67 = (ulong)(CARRY8(uVar64,uVar67) || CARRY8(uVar64 + uVar67,(ulong)bVar50));
  uVar64 = uVar62 + uVar65;
  bVar53 = CARRY8(uVar55,uVar67) || CARRY8(uVar55 + uVar67,(ulong)CARRY8(uVar62,uVar65));
  uVar67 = uVar55 + uVar67 + (ulong)CARRY8(uVar62,uVar65);
  uVar62 = uVar67 + uVar59;
  if (CARRY8(uVar67,uVar59)) {
    bVar53 = bVar53 + 1;
  }
  nzcv = uVar45;
  if (CARRY8(uVar67,uVar59)) {
    bVar53 = bVar53 + 1;
  }
  uVar67 = (ulong)(byte)-((0xfffffffffffffffe < uVar75) + -1);
  uVar65 = uVar63 - uVar67;
  uVar67 = (ulong)(byte)-((-1 - (uVar63 < uVar67)) + (0xfffffffe < uVar65));
  uVar61 = (ulong)(uVar64 < uVar67);
  uVar54 = uVar62 - uVar61;
  bVar50 = (byte)-((-1 - (uVar62 < uVar61)) + (0xffffffff00000000 < uVar54)) <= bVar53;
  uVar61 = -(ulong)bVar50;
  uVar55 = -(ulong)!bVar50;
  *param_1 = uVar61 & uVar75 + 1 | uVar55 & uVar75;
  param_1[1] = uVar61 & uVar65 - 0xffffffff | uVar55 & uVar63;
  param_1[2] = uVar61 & uVar64 - uVar67 | uVar55 & uVar64;
  param_1[3] = uVar61 & uVar54 + 0xffffffff | uVar55 & uVar62;
  return;
}

