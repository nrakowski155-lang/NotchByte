// rea decompile_all
// name: FUN_1002dec80
// address: 0x1002dec80
// body: available
// range: 0x1002dec80-0x1002ded77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dec80(long *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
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
  
  uVar3 = *param_3;
  uVar7 = param_3[1];
  uVar4 = *param_2;
  uVar8 = param_2[1];
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar3;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar4;
  *param_1 = uVar3 * uVar4;
  param_1[1] = SUB168(auVar11 * auVar27,8);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar7;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar4;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar8;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar3;
  param_1[2] = uVar8 * uVar3 + uVar7 * uVar4;
  param_1[3] = SUB168(auVar13 * auVar29,8) + SUB168(auVar12 * auVar28,8) +
               (ulong)CARRY8(uVar8 * uVar3,uVar7 * uVar4);
  uVar5 = param_3[2];
  uVar9 = param_3[3];
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar5;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar4;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar8;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar7;
  uVar1 = uVar5 * uVar4 + uVar8 * uVar7;
  uVar6 = param_2[2];
  uVar10 = param_2[3];
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar6;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar3;
  param_1[4] = uVar1 + uVar6 * uVar3;
  param_1[5] = SUB168(auVar14 * auVar30,8) + SUB168(auVar15 * auVar31,8) +
               (ulong)CARRY8(uVar5 * uVar4,uVar8 * uVar7) + SUB168(auVar16 * auVar32,8) +
               (ulong)CARRY8(uVar1,uVar6 * uVar3);
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar9;
  auVar33._8_8_ = 0;
  auVar33._0_8_ = uVar4;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar5;
  auVar34._8_8_ = 0;
  auVar34._0_8_ = uVar8;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar6;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = uVar7;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar10;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar3;
  uVar1 = uVar6 * uVar7 + uVar5 * uVar8;
  uVar2 = uVar1 + uVar9 * uVar4;
  param_1[6] = uVar2 + uVar10 * uVar3;
  param_1[7] = SUB168(auVar19 * auVar35,8) + SUB168(auVar18 * auVar34,8) +
               (ulong)CARRY8(uVar6 * uVar7,uVar5 * uVar8) + SUB168(auVar17 * auVar33,8) +
               (ulong)CARRY8(uVar1,uVar9 * uVar4) + SUB168(auVar20 * auVar36,8) +
               (ulong)CARRY8(uVar2,uVar10 * uVar3);
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar9;
  auVar37._8_8_ = 0;
  auVar37._0_8_ = uVar8;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar6;
  auVar38._8_8_ = 0;
  auVar38._0_8_ = uVar5;
  uVar1 = uVar9 * uVar8 + uVar6 * uVar5;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar10;
  auVar39._8_8_ = 0;
  auVar39._0_8_ = uVar7;
  param_1[8] = uVar1 + uVar10 * uVar7;
  param_1[9] = SUB168(auVar21 * auVar37,8) + SUB168(auVar22 * auVar38,8) +
               (ulong)CARRY8(uVar9 * uVar8,uVar6 * uVar5) + SUB168(auVar23 * auVar39,8) +
               (ulong)CARRY8(uVar1,uVar10 * uVar7);
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar9;
  auVar40._8_8_ = 0;
  auVar40._0_8_ = uVar6;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar10;
  auVar41._8_8_ = 0;
  auVar41._0_8_ = uVar5;
  param_1[10] = uVar10 * uVar5 + uVar9 * uVar6;
  param_1[0xb] = SUB168(auVar25 * auVar41,8) + SUB168(auVar24 * auVar40,8) +
                 (ulong)CARRY8(uVar10 * uVar5,uVar9 * uVar6);
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar10;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = uVar9;
  param_1[0xc] = uVar10 * uVar9;
  param_1[0xd] = SUB168(auVar26 * auVar42,8);
  return;
}

