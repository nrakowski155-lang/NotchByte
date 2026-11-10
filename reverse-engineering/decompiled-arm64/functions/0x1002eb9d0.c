// rea decompile_all
// name: FUN_1002eb9d0
// address: 0x1002eb9d0
// body: available
// range: 0x1002eb9d0-0x1002eba2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002eb9d0(undefined8 *param_1,undefined1 (*param_2) [16],uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar11) [16];
  uint uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  
  uVar12 = 0;
  auVar14 = ZEXT216(0);
  auVar15 = ZEXT216(0);
  auVar16 = ZEXT216(0);
  auVar17 = ZEXT216(0);
  auVar18 = ZEXT216(0);
  auVar19 = ZEXT216(0);
  do {
    uVar12 = uVar12 + 1;
    auVar2 = *param_2;
    pauVar7 = param_2 + 1;
    pauVar8 = param_2 + 2;
    pauVar9 = param_2 + 3;
    pauVar10 = param_2 + 4;
    lVar13 = -(ulong)(uVar12 == param_3);
    pauVar11 = param_2 + 5;
    param_2 = param_2 + 6;
    auVar1._8_8_ = lVar13;
    auVar1._0_8_ = lVar13;
    auVar14 = auVar14 ^ (auVar14 ^ auVar2) & auVar1;
    auVar2._8_8_ = lVar13;
    auVar2._0_8_ = lVar13;
    auVar15 = auVar15 ^ (auVar15 ^ *pauVar7) & auVar2;
    auVar3._8_8_ = lVar13;
    auVar3._0_8_ = lVar13;
    auVar16 = auVar16 ^ (auVar16 ^ *pauVar8) & auVar3;
    auVar4._8_8_ = lVar13;
    auVar4._0_8_ = lVar13;
    auVar17 = auVar17 ^ (auVar17 ^ *pauVar9) & auVar4;
    auVar5._8_8_ = lVar13;
    auVar5._0_8_ = lVar13;
    auVar18 = auVar18 ^ (auVar18 ^ *pauVar10) & auVar5;
    auVar6._8_8_ = lVar13;
    auVar6._0_8_ = lVar13;
    auVar19 = auVar19 ^ (auVar19 ^ *pauVar11) & auVar6;
  } while ((uVar12 >> 4 & 1) == 0);
  *param_1 = auVar14._0_8_;
  param_1[1] = auVar14._8_8_;
  param_1[2] = auVar15._0_8_;
  param_1[3] = auVar15._8_8_;
  param_1[4] = auVar16._0_8_;
  param_1[5] = auVar16._8_8_;
  param_1[6] = auVar17._0_8_;
  param_1[7] = auVar17._8_8_;
  param_1[8] = auVar18._0_8_;
  param_1[9] = auVar18._8_8_;
  param_1[10] = auVar19._0_8_;
  param_1[0xb] = auVar19._8_8_;
  return;
}

