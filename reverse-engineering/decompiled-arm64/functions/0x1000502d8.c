// rea decompile_all
// name: FUN_1000502d8
// address: 0x1000502d8
// body: available
// range: 0x1000502d8-0x1000503cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000502d8(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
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
  long local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  lVar3 = *param_2;
  puVar1 = &DAT_100614448;
  _swift_getKeyPath(&DAT_100614448);
  puVar2 = &DAT_100760c48;
  local_e0 = lVar3;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&local_e0,puVar1,puVar2);
  _swift_release(puVar1);
  uVar7 = *(undefined8 *)(lVar3 + 0x168);
  uVar6 = *(undefined8 *)(lVar3 + 0x160);
  uStack_58 = *(undefined8 *)(lVar3 + 0x178);
  local_60 = *(undefined8 *)(lVar3 + 0x170);
  uVar10 = *(undefined8 *)(lVar3 + 0x170);
  uStack_48 = *(undefined8 *)(lVar3 + 0x188);
  uStack_50 = *(undefined8 *)(lVar3 + 0x180);
  uVar9 = *(undefined8 *)(lVar3 + 0x128);
  uVar8 = *(undefined8 *)(lVar3 + 0x120);
  uStack_98 = *(undefined8 *)(lVar3 + 0x138);
  local_a0 = *(undefined8 *)(lVar3 + 0x130);
  uVar14 = *(undefined8 *)(lVar3 + 0x138);
  uVar13 = *(undefined8 *)(lVar3 + 0x130);
  uStack_88 = *(undefined8 *)(lVar3 + 0x148);
  uStack_90 = *(undefined8 *)(lVar3 + 0x140);
  uVar12 = *(undefined8 *)(lVar3 + 0x148);
  uVar11 = *(undefined8 *)(lVar3 + 0x140);
  uStack_78 = *(undefined8 *)(lVar3 + 0x158);
  local_80 = *(undefined8 *)(lVar3 + 0x150);
  uVar18 = *(undefined8 *)(lVar3 + 0x158);
  uVar17 = *(undefined8 *)(lVar3 + 0x150);
  uStack_68 = *(undefined8 *)(lVar3 + 0x168);
  uStack_70 = *(undefined8 *)(lVar3 + 0x160);
  uStack_d8 = *(undefined8 *)(lVar3 + 0xf8);
  local_e0 = *(long *)(lVar3 + 0xf0);
  uStack_c8 = *(undefined8 *)(lVar3 + 0x108);
  uStack_d0 = *(undefined8 *)(lVar3 + 0x100);
  uStack_b8 = *(undefined8 *)(lVar3 + 0x118);
  local_c0 = *(undefined8 *)(lVar3 + 0x110);
  uStack_a8 = *(undefined8 *)(lVar3 + 0x128);
  uStack_b0 = *(undefined8 *)(lVar3 + 0x120);
  uVar20 = *(undefined8 *)(lVar3 + 0xf8);
  uVar19 = *(undefined8 *)(lVar3 + 0xf0);
  uVar16 = *(undefined8 *)(lVar3 + 0x108);
  uVar15 = *(undefined8 *)(lVar3 + 0x100);
  uVar22 = *(undefined8 *)(lVar3 + 0x118);
  uVar21 = *(undefined8 *)(lVar3 + 0x110);
  uVar5 = *(undefined8 *)(lVar3 + 0x188);
  uVar4 = *(undefined8 *)(lVar3 + 0x180);
  param_1[0x11] = *(undefined8 *)(lVar3 + 0x178);
  param_1[0x10] = uVar10;
  param_1[0x13] = uVar5;
  param_1[0x12] = uVar4;
  param_1[9] = uVar14;
  param_1[8] = uVar13;
  param_1[0xb] = uVar12;
  param_1[10] = uVar11;
  param_1[0xd] = uVar18;
  param_1[0xc] = uVar17;
  param_1[0xf] = uVar7;
  param_1[0xe] = uVar6;
  param_1[1] = uVar20;
  *param_1 = uVar19;
  param_1[3] = uVar16;
  param_1[2] = uVar15;
  local_40 = *(undefined1 *)(lVar3 + 400);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(lVar3 + 400);
  param_1[5] = uVar22;
  param_1[4] = uVar21;
  param_1[7] = uVar9;
  param_1[6] = uVar8;
  FUN_100056184(&local_e0,FUN_100056104);
  return;
}

