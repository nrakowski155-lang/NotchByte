// rea decompile_all
// name: FUN_1002ce464
// address: 0x1002ce464
// body: available
// range: 0x1002ce464-0x1002ce5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ce464(long *param_1,ulong *param_2)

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
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  
  uVar22 = *param_2;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar22;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar22;
  uVar24 = SUB168(auVar2 * auVar12,8);
  *param_1 = uVar22 * uVar22;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *param_2;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = param_2[1];
  uVar27 = SUB168(auVar3 * auVar13,8);
  uVar23 = *param_2 * param_2[1];
  uVar22 = uVar23 + uVar24;
  uVar29 = uVar27;
  if (CARRY8(uVar23,uVar24)) {
    uVar29 = uVar27 + 1;
  }
  if (CARRY8(uVar22,uVar23)) {
    uVar27 = uVar27 + 1;
  }
  param_1[1] = uVar22 + uVar23;
  uVar24 = param_2[1];
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar24;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar24;
  uVar23 = SUB168(auVar4 * auVar14,8);
  uVar22 = uVar24 * uVar24 + uVar27 + uVar29;
  if (CARRY8(uVar24 * uVar24,uVar27 + uVar29)) {
    uVar23 = uVar23 + 1;
  }
  uVar25 = uVar23 + CARRY8(uVar27,uVar29);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = *param_2;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = param_2[2];
  uVar30 = SUB168(auVar5 * auVar15,8);
  uVar28 = *param_2 * param_2[2];
  uVar24 = uVar22 + uVar28;
  uVar26 = uVar30;
  if (CARRY8(uVar22,uVar28)) {
    uVar26 = uVar30 + 1;
  }
  uVar22 = uVar25 + uVar26;
  if (CARRY8(uVar24,uVar28)) {
    uVar30 = uVar30 + 1;
  }
  uVar1 = uVar22 + uVar30;
  uVar26 = (ulong)CARRY8(uVar25,uVar26) + (ulong)CARRY8(uVar23,(ulong)CARRY8(uVar27,uVar29)) +
           (ulong)CARRY8(uVar22,uVar30);
  param_1[2] = uVar24 + uVar28;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = *param_2;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = param_2[3];
  uVar27 = SUB168(auVar6 * auVar16,8);
  uVar23 = *param_2 * param_2[3];
  uVar22 = uVar23 + uVar1;
  uVar29 = uVar27;
  if (CARRY8(uVar23,uVar1)) {
    uVar29 = uVar27 + 1;
  }
  uVar24 = uVar26 + uVar29;
  uVar30 = uVar22 + uVar23;
  if (CARRY8(uVar22,uVar23)) {
    uVar27 = uVar27 + 1;
  }
  uVar22 = uVar24 + uVar27;
  uVar27 = (ulong)CARRY8(uVar24,uVar27);
  if (CARRY8(uVar26,uVar29)) {
    uVar27 = uVar27 + 1;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_2[1];
  auVar17._8_8_ = 0;
  auVar17._0_8_ = param_2[2];
  uVar24 = SUB168(auVar7 * auVar17,8);
  uVar26 = param_2[1] * param_2[2];
  uVar29 = uVar30 + uVar26;
  uVar23 = uVar24;
  if (CARRY8(uVar30,uVar26)) {
    uVar23 = uVar24 + 1;
  }
  uVar30 = uVar22 + uVar23;
  if (CARRY8(uVar29,uVar26)) {
    uVar24 = uVar24 + 1;
  }
  uVar25 = uVar30 + uVar24;
  uVar23 = uVar27 + CARRY8(uVar22,uVar23) + (ulong)CARRY8(uVar30,uVar24);
  param_1[3] = uVar29 + uVar26;
  uVar27 = param_2[2];
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar27;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar27;
  uVar29 = SUB168(auVar8 * auVar18,8);
  uVar22 = uVar27 * uVar27 + uVar25;
  if (CARRY8(uVar27 * uVar27,uVar25)) {
    uVar29 = uVar29 + 1;
  }
  uVar27 = uVar23 + uVar29;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_2[1];
  auVar19._8_8_ = 0;
  auVar19._0_8_ = param_2[3];
  uVar30 = SUB168(auVar9 * auVar19,8);
  uVar25 = param_2[1] * param_2[3];
  uVar24 = uVar22 + uVar25;
  uVar26 = uVar30;
  if (CARRY8(uVar22,uVar25)) {
    uVar26 = uVar30 + 1;
  }
  uVar22 = uVar27 + uVar26;
  if (CARRY8(uVar24,uVar25)) {
    uVar30 = uVar30 + 1;
  }
  uVar28 = uVar22 + uVar30;
  uVar26 = (ulong)CARRY8(uVar27,uVar26) + (ulong)CARRY8(uVar23,uVar29) +
           (ulong)CARRY8(uVar22,uVar30);
  param_1[4] = uVar24 + uVar25;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_2[2];
  auVar20._8_8_ = 0;
  auVar20._0_8_ = param_2[3];
  uVar27 = SUB168(auVar10 * auVar20,8);
  uVar23 = param_2[2] * param_2[3];
  uVar22 = uVar23 + uVar28;
  uVar29 = uVar27;
  if (CARRY8(uVar23,uVar28)) {
    uVar29 = uVar27 + 1;
  }
  uVar24 = uVar26 + uVar29;
  if (CARRY8(uVar22,uVar23)) {
    uVar27 = uVar27 + 1;
  }
  uVar30 = uVar24 + uVar27;
  param_1[5] = uVar22 + uVar23;
  uVar22 = param_2[3];
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar22;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar22;
  lVar31 = SUB168(auVar11 * auVar21,8);
  if (CARRY8(uVar22 * uVar22,uVar30)) {
    lVar31 = lVar31 + 1;
  }
  param_1[6] = uVar22 * uVar22 + uVar30;
  param_1[7] = lVar31 + (ulong)CARRY8(uVar24,uVar27) + (ulong)CARRY8(uVar26,uVar29);
  return;
}

