// rea decompile_all
// name: FUN_1002deab8
// address: 0x1002deab8
// body: available
// range: 0x1002deab8-0x1002deb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002deab8(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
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
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  
  uVar24 = *param_2;
  uVar2 = param_2[1];
  uVar25 = uVar2 * 2;
  uVar1 = param_2[2];
  uVar3 = param_2[3];
  uVar26 = uVar1 * 2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar24;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar24;
  *param_1 = uVar24 * uVar24;
  param_1[1] = SUB168(auVar4 * auVar14,8);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar25;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar24;
  param_1[2] = uVar25 * uVar24;
  param_1[3] = SUB168(auVar5 * auVar15,8);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar26;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar24;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar2;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar2;
  param_1[4] = uVar26 * uVar24 + uVar2 * uVar2;
  param_1[5] = SUB168(auVar6 * auVar16,8) + SUB168(auVar7 * auVar17,8) +
               (ulong)CARRY8(uVar26 * uVar24,uVar2 * uVar2);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar3;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar24 * 2;
  uVar24 = uVar3 * uVar24 * 2;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar26;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar2;
  param_1[6] = uVar24 + uVar26 * uVar2;
  param_1[7] = SUB168(auVar8 * auVar18,8) + SUB168(auVar9 * auVar19,8) +
               (ulong)CARRY8(uVar24,uVar26 * uVar2);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar3;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar25;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar1;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar1;
  param_1[8] = uVar3 * uVar25 + uVar1 * uVar1;
  param_1[9] = SUB168(auVar10 * auVar20,8) + SUB168(auVar11 * auVar21,8) +
               (ulong)CARRY8(uVar3 * uVar25,uVar1 * uVar1);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar3;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar26;
  param_1[10] = uVar3 * uVar26;
  param_1[0xb] = SUB168(auVar12 * auVar22,8);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar3;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar3;
  param_1[0xc] = uVar3 * uVar3;
  param_1[0xd] = SUB168(auVar13 * auVar23,8);
  return;
}

