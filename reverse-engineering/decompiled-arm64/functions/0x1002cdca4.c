// rea decompile_all
// name: FUN_1002cdca4
// address: 0x1002cdca4
// body: available
// range: 0x1002cdca4-0x1002cde7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cdca4(long *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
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
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  long lVar43;
  
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *param_3;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = *param_2;
  uVar38 = SUB168(auVar2 * auVar18,8);
  *param_1 = *param_3 * *param_2;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_3[1];
  auVar19._8_8_ = 0;
  auVar19._0_8_ = *param_2;
  uVar41 = SUB168(auVar3 * auVar19,8);
  uVar34 = param_3[1] * *param_2;
  uVar36 = uVar34 + uVar38;
  if (CARRY8(uVar34,uVar38)) {
    uVar41 = uVar41 + 1;
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *param_3;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = param_2[1];
  uVar34 = SUB168(auVar4 * auVar20,8);
  uVar38 = *param_3 * param_2[1];
  if (CARRY8(uVar38,uVar36)) {
    uVar34 = uVar34 + 1;
  }
  param_1[1] = uVar38 + uVar36;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = *param_3;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = param_2[2];
  uVar38 = SUB168(auVar5 * auVar21,8);
  uVar35 = *param_3 * param_2[2];
  uVar36 = uVar35 + uVar34 + uVar41;
  if (CARRY8(uVar35,uVar34 + uVar41)) {
    uVar38 = uVar38 + 1;
  }
  uVar37 = uVar38 + CARRY8(uVar34,uVar41);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_3[1];
  auVar22._8_8_ = 0;
  auVar22._0_8_ = param_2[1];
  uVar42 = SUB168(auVar6 * auVar22,8);
  uVar39 = param_3[1] * param_2[1];
  uVar35 = uVar36 + uVar39;
  if (CARRY8(uVar36,uVar39)) {
    uVar42 = uVar42 + 1;
  }
  uVar36 = uVar37 + uVar42;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_3[2];
  auVar23._8_8_ = 0;
  auVar23._0_8_ = *param_2;
  uVar39 = SUB168(auVar7 * auVar23,8);
  uVar40 = param_3[2] * *param_2;
  if (CARRY8(uVar35,uVar40)) {
    uVar39 = uVar39 + 1;
  }
  uVar1 = uVar36 + uVar39;
  uVar38 = (ulong)CARRY8(uVar37,uVar42) + (ulong)CARRY8(uVar38,(ulong)CARRY8(uVar34,uVar41)) +
           (ulong)CARRY8(uVar36,uVar39);
  param_1[2] = uVar35 + uVar40;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_3[3];
  auVar24._8_8_ = 0;
  auVar24._0_8_ = *param_2;
  uVar41 = SUB168(auVar8 * auVar24,8);
  uVar34 = param_3[3] * *param_2;
  uVar36 = uVar34 + uVar1;
  if (CARRY8(uVar34,uVar1)) {
    uVar41 = uVar41 + 1;
  }
  uVar34 = uVar38 + uVar41;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_3[2];
  auVar25._8_8_ = 0;
  auVar25._0_8_ = param_2[1];
  uVar42 = SUB168(auVar9 * auVar25,8);
  uVar37 = param_3[2] * param_2[1];
  uVar35 = uVar36 + uVar37;
  if (CARRY8(uVar36,uVar37)) {
    uVar42 = uVar42 + 1;
  }
  uVar36 = uVar34 + uVar42;
  uVar34 = (ulong)CARRY8(uVar34,uVar42);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_3[1];
  auVar26._8_8_ = 0;
  auVar26._0_8_ = param_2[2];
  uVar42 = SUB168(auVar10 * auVar26,8);
  uVar37 = param_3[1] * param_2[2];
  if (CARRY8(uVar38,uVar41)) {
    uVar34 = uVar34 + 1;
  }
  uVar41 = uVar35 + uVar37;
  if (CARRY8(uVar35,uVar37)) {
    uVar42 = uVar42 + 1;
  }
  uVar38 = uVar36 + uVar42;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = *param_3;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = param_2[3];
  uVar35 = SUB168(auVar11 * auVar27,8);
  uVar37 = *param_3 * param_2[3];
  if (CARRY8(uVar41,uVar37)) {
    uVar35 = uVar35 + 1;
  }
  uVar39 = uVar38 + uVar35;
  uVar38 = uVar34 + CARRY8(uVar36,uVar42) + (ulong)CARRY8(uVar38,uVar35);
  param_1[3] = uVar41 + uVar37;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = param_3[1];
  auVar28._8_8_ = 0;
  auVar28._0_8_ = param_2[3];
  uVar41 = SUB168(auVar12 * auVar28,8);
  uVar34 = param_3[1] * param_2[3];
  uVar36 = uVar34 + uVar39;
  if (CARRY8(uVar34,uVar39)) {
    uVar41 = uVar41 + 1;
  }
  uVar34 = uVar38 + uVar41;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = param_3[2];
  auVar29._8_8_ = 0;
  auVar29._0_8_ = param_2[2];
  uVar42 = SUB168(auVar13 * auVar29,8);
  uVar37 = param_3[2] * param_2[2];
  uVar35 = uVar36 + uVar37;
  if (CARRY8(uVar36,uVar37)) {
    uVar42 = uVar42 + 1;
  }
  uVar36 = uVar34 + uVar42;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = param_3[3];
  auVar30._8_8_ = 0;
  auVar30._0_8_ = param_2[1];
  uVar37 = SUB168(auVar14 * auVar30,8);
  uVar39 = param_3[3] * param_2[1];
  if (CARRY8(uVar35,uVar39)) {
    uVar37 = uVar37 + 1;
  }
  uVar40 = uVar36 + uVar37;
  uVar38 = (ulong)CARRY8(uVar34,uVar42) + (ulong)CARRY8(uVar38,uVar41) +
           (ulong)CARRY8(uVar36,uVar37);
  param_1[4] = uVar35 + uVar39;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = param_3[3];
  auVar31._8_8_ = 0;
  auVar31._0_8_ = param_2[2];
  uVar41 = SUB168(auVar15 * auVar31,8);
  uVar34 = param_3[3] * param_2[2];
  uVar36 = uVar34 + uVar40;
  if (CARRY8(uVar34,uVar40)) {
    uVar41 = uVar41 + 1;
  }
  uVar34 = uVar38 + uVar41;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = param_3[2];
  auVar32._8_8_ = 0;
  auVar32._0_8_ = param_2[3];
  uVar35 = SUB168(auVar16 * auVar32,8);
  uVar42 = param_3[2] * param_2[3];
  if (CARRY8(uVar36,uVar42)) {
    uVar35 = uVar35 + 1;
  }
  uVar37 = uVar34 + uVar35;
  param_1[5] = uVar36 + uVar42;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = param_3[3];
  auVar33._8_8_ = 0;
  auVar33._0_8_ = param_2[3];
  lVar43 = SUB168(auVar17 * auVar33,8);
  uVar36 = param_3[3] * param_2[3];
  if (CARRY8(uVar36,uVar37)) {
    lVar43 = lVar43 + 1;
  }
  param_1[6] = uVar36 + uVar37;
  param_1[7] = lVar43 + (ulong)CARRY8(uVar34,uVar35) + (ulong)CARRY8(uVar38,uVar41);
  return;
}

