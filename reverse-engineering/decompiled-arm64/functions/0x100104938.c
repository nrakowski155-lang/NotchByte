// rea decompile_all
// name: FUN_100104938
// address: 0x100104938
// body: available
// range: 0x100104938-0x100104b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100104938(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  VerticalAlignment VVar7;
  undefined *puVar8;
  Set SVar9;
  Alignment AVar10;
  undefined *puVar11;
  long extraout_x8;
  long extraout_x8_00;
  Alignment AVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 auStack_a0 [2];
  
  puVar11 = &DAT_1007669f8;
  puVar5 = puVar11;
  uVar14 = param_3;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar10.unknown = &stack0xffffffffffffff70 + lVar4;
  puVar5 = &DAT_100764540;
  puVar6 = puVar5;
  FUN_1000025c4();
  VVar7.unknown = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  AVar12.unknown = AVar10.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  VVar7 = SwiftUI::VerticalAlignment::get_center(VVar7);
  *(undefined **)AVar10.unknown = VVar7.unknown;
  *(undefined8 *)(&stack0xffffffffffffff78 + lVar4) = 0x4010000000000000;
  (&stack0xffffffffffffff80)[lVar4] = 0;
  puVar8 = &DAT_100766a18;
  FUN_1000025c4();
  SVar9.unknown = param_6;
  FUN_100104b4c((undefined1 *)((long)AVar10.unknown + (long)*(int *)(puVar8 + 0x2c)));
  SVar9 = SwiftUI::Edge::Set::get_horizontal(SVar9);
  uVar13 = 0x4030000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar9.unknown);
  FUN_100009848(AVar10.unknown,AVar12.unknown,&DAT_1007669f8);
  puVar1 = AVar12.unknown + *(int *)(puVar6 + 0x24);
  *puVar1 = (char)SVar9.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar13;
  *(undefined8 *)(puVar1 + 0x10) = uVar14;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38();
  AVar10 = SwiftUI::Alignment::get_leading(AVar10);
  *(undefined **)(AVar12.unknown + -0x10) = AVar10.unknown;
  *(undefined **)(AVar12.unknown + -8) = puVar11;
  AVar12.unknown[-0x18] = 0;
  *(undefined8 *)(AVar12.unknown + -0x20) = 0x7ff0000000000000;
  AVar12.unknown[-0x28] = 1;
  *(undefined8 *)(AVar12.unknown + -0x30) = 0;
  FUN_1000c19a0(param_1,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38();
  AVar10 = SwiftUI::Alignment::get_center(AVar12);
  puVar11 = &DAT_1007669d0;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar11 + 0x24);
  FUN_1001053ec(param_1 + iVar3,param_2,param_3,param_6,param_7);
  puVar11 = &DAT_100766a08;
  FUN_1000025c4();
  puVar2 = (undefined8 *)(param_1 + iVar3 + (long)*(int *)(puVar11 + 0x24));
  *puVar2 = AVar10.unknown;
  puVar2[1] = puVar5;
  return;
}

