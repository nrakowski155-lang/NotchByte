// rea decompile_all
// name: FUN_1002e20d4
// address: 0x1002e20d4
// body: available
// range: 0x1002e20d4-0x1002e2433 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e20d4(ulong *param_1,ulong *param_2)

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
  undefined8 uVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  byte bVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  long lVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  long lVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  ulong uVar57;
  ulong uVar58;
  ulong uVar59;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  
  uVar55 = param_2[2];
  uVar50 = param_2[3];
  uVar46 = *param_2;
  uVar66 = param_2[1];
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar46;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar50;
  uVar47 = SUB168(auVar1 * auVar23,8);
  uVar49 = uVar46 * uVar50;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar46;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar55;
  uVar54 = SUB168(auVar2 * auVar24,8);
  uVar38 = uVar46 * uVar55;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar46;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar66;
  uVar40 = SUB168(auVar3 * auVar25,8);
  uVar42 = uVar46 * uVar66;
  uVar43 = uVar46 * uVar46;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar46;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar46;
  uVar52 = SUB168(auVar4 * auVar26,8);
  bVar34 = CARRY8(uVar38,uVar40) || CARRY8(uVar38 + uVar40,(ulong)CARRY8(uVar52,uVar42));
  uVar39 = uVar38 + uVar40 + (ulong)CARRY8(uVar52,uVar42);
  uVar45 = uVar49 + uVar54 + (ulong)bVar34;
  uVar64 = uVar47;
  if (CARRY8(uVar49,uVar54) || CARRY8(uVar49 + uVar54,(ulong)bVar34)) {
    uVar64 = uVar47 + 1;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar43;
  uVar56 = SUB168(auVar5 * ZEXT816(0xffffffff00000001),8);
  uVar58 = uVar43 - (uVar43 << 0x20);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar43;
  uVar61 = SUB168(auVar6 * ZEXT816(0xffffffffffffffff),8);
  uVar60 = (uVar43 << 0x20) - uVar43;
  bVar34 = CARRY8(-(uVar46 * uVar46),uVar43);
  bVar35 = CARRY8(uVar52 + uVar42,uVar61 + uVar60) ||
           CARRY8(uVar52 + uVar42 + uVar61 + uVar60,(ulong)bVar34);
  uVar62 = uVar39 + bVar35;
  uVar63 = (ulong)CARRY8(uVar39,(ulong)bVar35);
  uVar46 = uVar45 + uVar58;
  uVar59 = (ulong)CARRY8(uVar45,uVar58);
  uVar39 = uVar56 + uVar64;
  uVar57 = (ulong)CARRY8(uVar56,uVar64);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar50;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar66;
  uVar53 = SUB168(auVar7 * auVar27,8);
  uVar51 = uVar50 * uVar66;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar55;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar66;
  uVar56 = SUB168(auVar8 * auVar28,8);
  uVar45 = uVar55 * uVar66;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar66;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar66;
  uVar64 = SUB168(auVar9 * auVar29,8);
  uVar66 = uVar66 * uVar66;
  bVar35 = CARRY8(uVar45,uVar64) || CARRY8(uVar45 + uVar64,(ulong)CARRY8(uVar40,uVar66));
  uVar65 = uVar45 + uVar64 + (ulong)CARRY8(uVar40,uVar66);
  uVar58 = uVar51 + uVar56 + (ulong)bVar35;
  uVar64 = uVar53;
  if (CARRY8(uVar51,uVar56) || CARRY8(uVar51 + uVar56,(ulong)bVar35)) {
    uVar64 = uVar53 + 1;
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar43;
  uVar44 = SUB168(auVar10 * ZEXT816(0xffffffff),8);
  uVar43 = uVar52 + uVar42 + (ulong)bVar34 + uVar61 + uVar60;
  bVar34 = CARRY8(uVar62,uVar44) || CARRY8(uVar62 + uVar44,(ulong)CARRY8(uVar61,uVar60));
  uVar52 = uVar62 + uVar44 + (ulong)CARRY8(uVar61,uVar60);
  bVar35 = CARRY8(uVar46,uVar63) || CARRY8(uVar46 + uVar63,(ulong)bVar34);
  uVar60 = uVar46 + uVar63 + (ulong)bVar34;
  bVar34 = CARRY8(uVar39,uVar59) || CARRY8(uVar39 + uVar59,(ulong)bVar35);
  uVar61 = uVar39 + uVar59 + (ulong)bVar35;
  uVar46 = uVar43 + uVar42;
  uVar62 = (uVar46 << 0x20) - uVar46;
  lVar41 = uVar40 + uVar66 + (ulong)CARRY8(uVar43,uVar42);
  uVar39 = lVar41 + uVar52;
  bVar35 = CARRY8(uVar40 + uVar66,uVar52) ||
           CARRY8(uVar40 + uVar66 + uVar52,(ulong)CARRY8(uVar43,uVar42));
  bVar36 = CARRY8(uVar65,uVar60) || CARRY8(uVar65 + uVar60,(ulong)bVar35);
  uVar66 = uVar65 + uVar60 + (ulong)bVar35;
  uVar59 = uVar58 + uVar61 + (ulong)bVar36;
  uVar58 = uVar64 + uVar57 + (ulong)bVar34 +
           (ulong)(CARRY8(uVar58,uVar61) || CARRY8(uVar58 + uVar61,(ulong)bVar36));
  uVar33 = nzcv;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar46;
  uVar42 = SUB168(auVar11 * ZEXT816(0xffffffffffffffff),8);
  uVar61 = uVar46 - (uVar46 << 0x20);
  bVar35 = CARRY8(uVar39,uVar42 + uVar62) ||
           CARRY8(uVar39 + uVar42 + uVar62,(ulong)CARRY8(-uVar46,uVar46));
  uVar39 = uVar66 + bVar35;
  uVar40 = (ulong)CARRY8(uVar66,(ulong)bVar35);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar46;
  uVar60 = SUB168(auVar12 * ZEXT816(0xffffffff00000001),8);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar46;
  uVar66 = SUB168(auVar13 * ZEXT816(0xffffffff),8);
  uVar46 = lVar41 + uVar52 + (ulong)CARRY8(-uVar46,uVar46) + uVar42 + uVar62;
  bVar35 = CARRY8(uVar39,uVar66) || CARRY8(uVar39 + uVar66,(ulong)CARRY8(uVar42,uVar62));
  uVar43 = uVar39 + uVar66 + (ulong)CARRY8(uVar42,uVar62);
  uVar39 = uVar61 + uVar40 + (ulong)bVar35;
  uVar40 = (ulong)(CARRY8(uVar61,uVar40) || CARRY8(uVar61 + uVar40,(ulong)bVar35));
  uVar66 = uVar39 + uVar59;
  uVar42 = uVar60 + uVar40 + (ulong)CARRY8(uVar39,uVar59);
  uVar40 = (ulong)(CARRY8(uVar60,uVar40) || CARRY8(uVar60 + uVar40,(ulong)CARRY8(uVar39,uVar59)));
  uVar39 = uVar42 + uVar58;
  if (CARRY8(uVar42,uVar58)) {
    uVar40 = uVar40 + 1;
  }
  nzcv = uVar33;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar50;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar55;
  uVar59 = SUB168(auVar14 * auVar30,8);
  uVar60 = uVar50 * uVar55;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar55;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar55;
  uVar61 = SUB168(auVar15 * auVar31,8);
  uVar55 = uVar55 * uVar55;
  bVar35 = CARRY8(uVar55,uVar56) || CARRY8(uVar55 + uVar56,(ulong)CARRY8(uVar54,uVar45));
  uVar56 = uVar55 + uVar56 + (ulong)CARRY8(uVar54,uVar45);
  uVar52 = uVar60 + uVar61 + (ulong)bVar35;
  uVar55 = uVar59;
  if (CARRY8(uVar60,uVar61) || CARRY8(uVar60 + uVar61,(ulong)bVar35)) {
    uVar55 = uVar59 + 1;
  }
  uVar61 = uVar46 + uVar38;
  uVar63 = (uVar61 << 0x20) - uVar61;
  lVar41 = uVar54 + uVar45 + (ulong)CARRY8(uVar46,uVar38);
  uVar62 = lVar41 + uVar43;
  bVar35 = CARRY8(uVar54 + uVar45,uVar43) ||
           CARRY8(uVar54 + uVar45 + uVar43,(ulong)CARRY8(uVar46,uVar38));
  bVar36 = CARRY8(uVar56,uVar66) || CARRY8(uVar56 + uVar66,(ulong)bVar35);
  uVar46 = uVar56 + uVar66 + (ulong)bVar35;
  uVar45 = uVar52 + uVar39 + (ulong)bVar36;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar61;
  uVar54 = SUB168(auVar16 * ZEXT816(0xffffffffffffffff),8);
  uVar38 = uVar40 + (CARRY8(uVar64,uVar57) || CARRY8(uVar64 + uVar57,(ulong)bVar34)) +
           (ulong)CARRY8(uVar42,uVar58) + uVar55 +
           (ulong)(CARRY8(uVar52,uVar39) || CARRY8(uVar52 + uVar39,(ulong)bVar36));
  uVar33 = nzcv;
  uVar42 = uVar61 - (uVar61 << 0x20);
  bVar34 = CARRY8(uVar62,uVar54 + uVar63) ||
           CARRY8(uVar62 + uVar54 + uVar63,(ulong)CARRY8(-uVar61,uVar61));
  uVar39 = uVar46 + bVar34;
  uVar46 = (ulong)CARRY8(uVar46,(ulong)bVar34);
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar61;
  uVar66 = SUB168(auVar17 * ZEXT816(0xffffffff00000001),8);
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar61;
  uVar55 = SUB168(auVar18 * ZEXT816(0xffffffff),8);
  uVar64 = lVar41 + uVar43 + (ulong)CARRY8(-uVar61,uVar61) + uVar54 + uVar63;
  bVar34 = CARRY8(uVar39,uVar55) || CARRY8(uVar39 + uVar55,(ulong)CARRY8(uVar54,uVar63));
  uVar39 = uVar39 + uVar55 + (ulong)CARRY8(uVar54,uVar63);
  uVar40 = uVar42 + uVar46 + (ulong)bVar34;
  uVar46 = (ulong)(CARRY8(uVar42,uVar46) || CARRY8(uVar42 + uVar46,(ulong)bVar34));
  uVar55 = uVar40 + uVar45;
  uVar42 = uVar66 + uVar46 + (ulong)CARRY8(uVar40,uVar45);
  uVar66 = (ulong)(CARRY8(uVar66,uVar46) || CARRY8(uVar66 + uVar46,(ulong)CARRY8(uVar40,uVar45)));
  uVar46 = uVar42 + uVar38;
  if (CARRY8(uVar42,uVar38)) {
    uVar66 = uVar66 + 1;
  }
  nzcv = uVar33;
  if (CARRY8(uVar42,uVar38)) {
    uVar66 = uVar66 + 1;
  }
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar50;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar50;
  lVar41 = SUB168(auVar19 * auVar32,8);
  uVar50 = uVar50 * uVar50;
  bVar34 = CARRY8(uVar60,uVar53) || CARRY8(uVar60 + uVar53,(ulong)CARRY8(uVar47,uVar51));
  uVar40 = uVar60 + uVar53 + (ulong)CARRY8(uVar47,uVar51);
  uVar38 = uVar50 + uVar59 + (ulong)bVar34;
  if (CARRY8(uVar50,uVar59) || CARRY8(uVar50 + uVar59,(ulong)bVar34)) {
    lVar41 = lVar41 + 1;
  }
  uVar50 = uVar64 + uVar49;
  uVar45 = (uVar50 << 0x20) - uVar50;
  lVar48 = uVar47 + uVar51 + (ulong)CARRY8(uVar64,uVar49);
  uVar42 = lVar48 + uVar39;
  bVar34 = CARRY8(uVar47 + uVar51,uVar39) ||
           CARRY8(uVar47 + uVar51 + uVar39,(ulong)CARRY8(uVar64,uVar49));
  bVar35 = CARRY8(uVar40,uVar55) || CARRY8(uVar40 + uVar55,(ulong)bVar34);
  uVar64 = uVar40 + uVar55 + (ulong)bVar34;
  uVar40 = uVar38 + uVar46 + (ulong)bVar35;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar50;
  uVar43 = SUB168(auVar20 * ZEXT816(0xffffffffffffffff),8);
  uVar47 = uVar66 + lVar41 + (ulong)(CARRY8(uVar38,uVar46) || CARRY8(uVar38 + uVar46,(ulong)bVar35))
  ;
  uVar33 = nzcv;
  uVar55 = uVar50 - (uVar50 << 0x20);
  bVar34 = CARRY8(uVar42,uVar43 + uVar45) ||
           CARRY8(uVar42 + uVar43 + uVar45,(ulong)CARRY8(-uVar50,uVar50));
  uVar46 = uVar64 + bVar34;
  uVar66 = (ulong)CARRY8(uVar64,(ulong)bVar34);
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar50;
  uVar42 = SUB168(auVar21 * ZEXT816(0xffffffff00000001),8);
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar50;
  uVar38 = SUB168(auVar22 * ZEXT816(0xffffffff),8);
  uVar64 = lVar48 + uVar39 + (ulong)CARRY8(-uVar50,uVar50) + uVar43 + uVar45;
  bVar34 = CARRY8(uVar46,uVar38) || CARRY8(uVar46 + uVar38,(ulong)CARRY8(uVar43,uVar45));
  uVar50 = uVar46 + uVar38 + (ulong)CARRY8(uVar43,uVar45);
  uVar46 = uVar55 + uVar66 + (ulong)bVar34;
  uVar66 = (ulong)(CARRY8(uVar55,uVar66) || CARRY8(uVar55 + uVar66,(ulong)bVar34));
  uVar55 = uVar46 + uVar40;
  bVar37 = CARRY8(uVar42,uVar66) || CARRY8(uVar42 + uVar66,(ulong)CARRY8(uVar46,uVar40));
  uVar66 = uVar42 + uVar66 + (ulong)CARRY8(uVar46,uVar40);
  uVar46 = uVar66 + uVar47;
  if (CARRY8(uVar66,uVar47)) {
    bVar37 = bVar37 + 1;
  }
  nzcv = uVar33;
  if (CARRY8(uVar66,uVar47)) {
    bVar37 = bVar37 + 1;
  }
  uVar66 = (ulong)(byte)-((0xfffffffffffffffe < uVar64) + -1);
  uVar39 = uVar50 - uVar66;
  uVar66 = (ulong)(byte)-((-1 - (uVar50 < uVar66)) + (0xfffffffe < uVar39));
  uVar38 = (ulong)(uVar55 < uVar66);
  uVar40 = uVar46 - uVar38;
  bVar34 = (byte)-((-1 - (uVar46 < uVar38)) + (0xffffffff00000000 < uVar40)) <= bVar37;
  uVar38 = -(ulong)bVar34;
  uVar42 = -(ulong)!bVar34;
  *param_1 = uVar38 & uVar64 + 1 | uVar42 & uVar64;
  param_1[1] = uVar38 & uVar39 - 0xffffffff | uVar42 & uVar50;
  param_1[2] = uVar38 & uVar55 - uVar66 | uVar42 & uVar55;
  param_1[3] = uVar38 & uVar40 + 0xffffffff | uVar42 & uVar46;
  return;
}

