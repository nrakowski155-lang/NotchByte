// rea decompile_all
// name: FUN_1002eba30
// address: 0x1002eba30
// body: available
// range: 0x1002eba30-0x1002eba73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002eba30(undefined8 *param_1,undefined1 (*param_2) [16],uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  
  uVar8 = 0;
  auVar10 = ZEXT216(0);
  auVar11 = ZEXT216(0);
  auVar12 = ZEXT216(0);
  auVar13 = ZEXT216(0);
  do {
    uVar8 = uVar8 + 1;
    auVar2 = *param_2;
    pauVar5 = param_2 + 1;
    pauVar6 = param_2 + 2;
    pauVar7 = param_2 + 3;
    param_2 = param_2 + 4;
    lVar9 = -(ulong)(uVar8 == param_3);
    auVar1._8_8_ = lVar9;
    auVar1._0_8_ = lVar9;
    auVar10 = auVar10 ^ (auVar10 ^ auVar2) & auVar1;
    auVar2._8_8_ = lVar9;
    auVar2._0_8_ = lVar9;
    auVar11 = auVar11 ^ (auVar11 ^ *pauVar5) & auVar2;
    auVar3._8_8_ = lVar9;
    auVar3._0_8_ = lVar9;
    auVar12 = auVar12 ^ (auVar12 ^ *pauVar6) & auVar3;
    auVar4._8_8_ = lVar9;
    auVar4._0_8_ = lVar9;
    auVar13 = auVar13 ^ (auVar13 ^ *pauVar7) & auVar4;
  } while ((uVar8 >> 6 & 1) == 0);
  *param_1 = auVar10._0_8_;
  param_1[1] = auVar10._8_8_;
  param_1[2] = auVar11._0_8_;
  param_1[3] = auVar11._8_8_;
  param_1[4] = auVar12._0_8_;
  param_1[5] = auVar12._8_8_;
  param_1[6] = auVar13._0_8_;
  param_1[7] = auVar13._8_8_;
  return;
}

