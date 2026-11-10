// rea decompile_all
// name: FUN_10004f2d8
// address: 0x10004f2d8
// body: available
// range: 0x10004f2d8-0x10004f3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004f2d8(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long unaff_x20;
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
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  puVar1 = &DAT_100614308;
  _swift_getKeyPath(&DAT_100614308);
  puVar2 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar1,puVar2);
  _swift_release(puVar1);
  uVar9 = *(undefined8 *)(unaff_x20 + 0x80);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x78);
  uVar18 = *(undefined8 *)(unaff_x20 + 0x90);
  uVar14 = *(undefined8 *)(unaff_x20 + 0x88);
  uVar10 = *(undefined8 *)(unaff_x20 + 0xa0);
  uVar5 = *(undefined8 *)(unaff_x20 + 0x98);
  uVar3 = *(undefined8 *)(unaff_x20 + 0xa8);
  uVar11 = *(undefined8 *)(unaff_x20 + 0x40);
  uVar6 = *(undefined8 *)(unaff_x20 + 0x38);
  uVar19 = *(undefined8 *)(unaff_x20 + 0x50);
  uVar15 = *(undefined8 *)(unaff_x20 + 0x48);
  uVar12 = *(undefined8 *)(unaff_x20 + 0x60);
  uVar7 = *(undefined8 *)(unaff_x20 + 0x58);
  uVar20 = *(undefined8 *)(unaff_x20 + 0x70);
  uVar16 = *(undefined8 *)(unaff_x20 + 0x68);
  uVar13 = *(undefined8 *)(unaff_x20 + 0x20);
  uVar8 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar21 = *(undefined8 *)(unaff_x20 + 0x30);
  uVar17 = *(undefined8 *)(unaff_x20 + 0x28);
  FUN_100055600(&stack0xffffffffffffff30);
  param_1[0xd] = uVar9;
  param_1[0xc] = uVar4;
  param_1[0xf] = uVar18;
  param_1[0xe] = uVar14;
  param_1[0x11] = uVar10;
  param_1[0x10] = uVar5;
  param_1[0x12] = uVar3;
  param_1[5] = uVar11;
  param_1[4] = uVar6;
  param_1[7] = uVar19;
  param_1[6] = uVar15;
  param_1[9] = uVar12;
  param_1[8] = uVar7;
  param_1[0xb] = uVar20;
  param_1[10] = uVar16;
  param_1[1] = uVar13;
  *param_1 = uVar8;
  param_1[3] = uVar21;
  param_1[2] = uVar17;
  return;
}

