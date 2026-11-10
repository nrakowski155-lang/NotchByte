// rea decompile_all
// name: FUN_1005116d8
// address: 0x1005116d8
// body: available
// range: 0x1005116d8-0x100511907 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1005116d8(undefined8 *param_1)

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
  undefined1 uVar15;
  undefined8 uVar16;
  undefined8 *unaff_x20;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  
  uVar1 = *unaff_x20;
  uVar8 = unaff_x20[1];
  uVar2 = unaff_x20[2];
  uVar9 = unaff_x20[3];
  uVar3 = unaff_x20[4];
  uVar10 = unaff_x20[5];
  uVar4 = unaff_x20[6];
  uVar11 = unaff_x20[7];
  uVar5 = unaff_x20[0xc];
  uVar12 = unaff_x20[0xd];
  uVar16 = unaff_x20[0xe];
  uVar6 = unaff_x20[8];
  uVar13 = unaff_x20[9];
  uVar7 = unaff_x20[10];
  uVar14 = unaff_x20[0xb];
  uVar15 = *(undefined1 *)(unaff_x20 + 0xf);
  uVar17 = unaff_x20[0x12];
  uVar18 = unaff_x20[0x13];
  uVar19 = unaff_x20[0x14];
  uVar20 = unaff_x20[0x17];
  _swift_retain();
  _swift_retain(uVar8);
  _swift_bridgeObjectRetain(uVar9);
  FUN_10007d87c(uVar3,uVar10,uVar4,uVar11);
  _swift_bridgeObjectRetain(uVar5);
  _swift_bridgeObjectRetain(uVar16);
  FUN_10007d87c(uVar6,uVar13,uVar7);
  _swift_bridgeObjectRetain(uVar17);
  FUN_10051861c(&local_168,uVar18,uVar19,uVar20,uVar1,uVar8,uVar2,uVar9,uVar3,uVar10,uVar4,uVar11,
                uVar14,uVar5,uVar12,uVar16,uVar6,uVar13,uVar7,uVar15);
  param_1[0x15] = uStack_c0;
  param_1[0x14] = local_c8;
  param_1[0x17] = uStack_b0;
  param_1[0x16] = local_b8;
  param_1[0x19] = uStack_a0;
  param_1[0x18] = local_a8;
  param_1[0x1b] = uStack_90;
  param_1[0x1a] = local_98;
  param_1[0xd] = uStack_100;
  param_1[0xc] = local_108;
  param_1[0xf] = uStack_f0;
  param_1[0xe] = local_f8;
  param_1[0x11] = uStack_e0;
  param_1[0x10] = local_e8;
  param_1[0x13] = uStack_d0;
  param_1[0x12] = local_d8;
  param_1[5] = uStack_140;
  param_1[4] = local_148;
  param_1[7] = uStack_130;
  param_1[6] = local_138;
  param_1[9] = uStack_120;
  param_1[8] = local_128;
  param_1[0xb] = uStack_110;
  param_1[10] = local_118;
  param_1[1] = uStack_160;
  *param_1 = local_168;
  param_1[3] = uStack_150;
  param_1[2] = local_158;
  return;
}

