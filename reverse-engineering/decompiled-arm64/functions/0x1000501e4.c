// rea decompile_all
// name: FUN_1000501e4
// address: 0x1000501e4
// body: available
// range: 0x1000501e4-0x1000502d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000501e4(undefined8 *param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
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
  undefined8 uVar22;
  undefined8 uVar23;
  
  puVar2 = &DAT_100614448;
  _swift_getKeyPath(&DAT_100614448);
  puVar3 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff20,puVar2,puVar3);
  _swift_release(puVar2);
  uVar9 = *(undefined8 *)(unaff_x20 + 0x178);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x170);
  uVar19 = *(undefined8 *)(unaff_x20 + 0x188);
  uVar14 = *(undefined8 *)(unaff_x20 + 0x180);
  uVar1 = *(undefined1 *)(unaff_x20 + 400);
  uVar10 = *(undefined8 *)(unaff_x20 + 0x138);
  uVar5 = *(undefined8 *)(unaff_x20 + 0x130);
  uVar20 = *(undefined8 *)(unaff_x20 + 0x148);
  uVar15 = *(undefined8 *)(unaff_x20 + 0x140);
  uVar21 = *(undefined8 *)(unaff_x20 + 0x158);
  uVar16 = *(undefined8 *)(unaff_x20 + 0x150);
  uVar11 = *(undefined8 *)(unaff_x20 + 0x168);
  uVar6 = *(undefined8 *)(unaff_x20 + 0x160);
  uVar12 = *(undefined8 *)(unaff_x20 + 0xf8);
  uVar7 = *(undefined8 *)(unaff_x20 + 0xf0);
  uVar22 = *(undefined8 *)(unaff_x20 + 0x108);
  uVar17 = *(undefined8 *)(unaff_x20 + 0x100);
  uVar23 = *(undefined8 *)(unaff_x20 + 0x118);
  uVar18 = *(undefined8 *)(unaff_x20 + 0x110);
  uVar13 = *(undefined8 *)(unaff_x20 + 0x128);
  uVar8 = *(undefined8 *)(unaff_x20 + 0x120);
  FUN_100056184(&stack0xffffffffffffff20,FUN_100056104);
  param_1[0x11] = uVar9;
  param_1[0x10] = uVar4;
  param_1[0x13] = uVar19;
  param_1[0x12] = uVar14;
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  param_1[9] = uVar10;
  param_1[8] = uVar5;
  param_1[0xb] = uVar20;
  param_1[10] = uVar15;
  param_1[0xd] = uVar21;
  param_1[0xc] = uVar16;
  param_1[0xf] = uVar11;
  param_1[0xe] = uVar6;
  param_1[1] = uVar12;
  *param_1 = uVar7;
  param_1[3] = uVar22;
  param_1[2] = uVar17;
  param_1[5] = uVar23;
  param_1[4] = uVar18;
  param_1[7] = uVar13;
  param_1[6] = uVar8;
  return;
}

