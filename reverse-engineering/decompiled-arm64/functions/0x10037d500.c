// rea decompile_all
// name: FUN_10037d500
// address: 0x10037d500
// body: available
// range: 0x10037d500-0x10037d5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10037d500(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined8 uVar18;
  
  uVar18 = *param_1;
  *param_1 = *param_2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar18);
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  uVar18 = param_2[4];
  uVar8 = param_2[5];
  uVar1 = param_2[6];
  uVar9 = param_2[7];
  uVar2 = param_2[8];
  uVar10 = param_2[9];
  uVar3 = param_2[10];
  uVar11 = param_2[0xb];
  uVar16 = *(undefined1 *)(param_2 + 0xc);
  FUN_1003415b4(uVar18,uVar8,uVar1,uVar9,uVar2,uVar10,uVar3,uVar11,uVar16);
  uVar4 = param_1[4];
  uVar12 = param_1[5];
  uVar5 = param_1[6];
  uVar13 = param_1[7];
  uVar6 = param_1[8];
  uVar14 = param_1[9];
  uVar7 = param_1[10];
  uVar15 = param_1[0xb];
  uVar17 = *(undefined1 *)(param_1 + 0xc);
  param_1[4] = uVar18;
  param_1[5] = uVar8;
  param_1[6] = uVar1;
  param_1[7] = uVar9;
  param_1[8] = uVar2;
  param_1[9] = uVar10;
  param_1[10] = uVar3;
  param_1[0xb] = uVar11;
  *(undefined1 *)(param_1 + 0xc) = uVar16;
  FUN_100341668(uVar4,uVar12,uVar5,uVar13,uVar6,uVar14,uVar7,uVar15,uVar17);
  return param_1;
}

