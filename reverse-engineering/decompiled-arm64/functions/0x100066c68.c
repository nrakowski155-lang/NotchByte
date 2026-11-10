// rea decompile_all
// name: FUN_100066c68
// address: 0x100066c68
// body: available
// range: 0x100066c68-0x100066e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100066c68(long param_1)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  VerticalAlignment VVar5;
  undefined *puVar6;
  Set SVar7;
  Alignment AVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 *unaff_x20;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined8 auStack_70 [2];
  
  puVar9 = &DAT_100761768;
  puVar4 = puVar9;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar8.unknown = &stack0xffffffffffffffa0 + lVar3;
  puVar4 = &DAT_100761770;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar11 = (long)AVar8.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  VVar5.unknown = &DAT_100761778;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar5.unknown + -8) + 0x40));
  lVar10 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  VVar5 = SwiftUI::VerticalAlignment::get_center(VVar5);
  *(undefined **)AVar8.unknown = VVar5.unknown;
  *(undefined8 *)(&stack0xffffffffffffffa8 + lVar3) = 0;
  (&stack0xffffffffffffffb0)[lVar3] = 1;
  puVar6 = &DAT_100761780;
  FUN_1000025c4();
  SVar7.unknown = (undefined *)unaff_x20;
  FUN_100066e9c((undefined1 *)((long)AVar8.unknown + (long)*(int *)(puVar6 + 0x2c)));
  SVar7 = SwiftUI::Edge::Set::get_all(SVar7);
  FUN_100009848(AVar8.unknown,lVar11,&DAT_100761768);
  puVar1 = (undefined1 *)(lVar11 + *(int *)(puVar4 + 0x24));
  *puVar1 = (char)SVar7.unknown;
  *(undefined8 *)(puVar1 + 0x10) = 0;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)(puVar1 + 0x20) = 0;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  puVar1[0x28] = 1;
  FUN_100009a38();
  AVar8 = SwiftUI::Alignment::get_topLeading(AVar8);
  *(undefined **)(lVar10 + -0x10) = AVar8.unknown;
  *(undefined **)(lVar10 + -8) = puVar9;
  *(undefined1 *)(lVar10 + -0x18) = 0;
  *(undefined8 *)(lVar10 + -0x20) = 0x7ff0000000000000;
  *(undefined1 *)(lVar10 + -0x28) = 1;
  *(undefined8 *)(lVar10 + -0x30) = 0;
  FUN_1000c05ec(lVar10,0,1,0,1,0,1,0,1);
  FUN_100009a38(lVar11,&DAT_100761770);
  puVar9 = &DAT_100708498;
  _swift_allocObject(&DAT_100708498,0x50,7);
  uVar12 = *unaff_x20;
  uVar14 = unaff_x20[3];
  uVar13 = unaff_x20[2];
  *(undefined8 *)(puVar9 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar9 + 0x10) = uVar12;
  *(undefined8 *)(puVar9 + 0x28) = uVar14;
  *(undefined8 *)(puVar9 + 0x20) = uVar13;
  uVar12 = unaff_x20[4];
  uVar14 = unaff_x20[7];
  uVar13 = unaff_x20[6];
  *(undefined8 *)(puVar9 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar9 + 0x30) = uVar12;
  *(undefined8 *)(puVar9 + 0x48) = uVar14;
  *(undefined8 *)(puVar9 + 0x40) = uVar13;
  FUN_100009848(lVar10,param_1,&DAT_100761778);
  puVar4 = &DAT_100761788;
  FUN_1000025c4();
  puVar2 = (undefined8 *)(param_1 + *(int *)(puVar4 + 0x24));
  *puVar2 = FUN_10006a3c4;
  puVar2[1] = puVar9;
  puVar2[2] = 0;
  puVar2[3] = 0;
  FUN_10006a3cc();
  FUN_100009a38(lVar10,&DAT_100761778);
  return;
}

