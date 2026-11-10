// rea decompile_all
// name: FUN_1000f9f28
// address: 0x1000f9f28
// body: available
// range: 0x1000f9f28-0x1000fa197 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f9f28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  VerticalAlignment VVar7;
  undefined *puVar8;
  Set SVar9;
  Alignment AVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *unaff_x20;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 auStack_c0 [2];
  undefined8 local_b0 [3];
  undefined8 auStack_98 [3];
  
  puVar4 = &DAT_100766490;
  auStack_c0[1] = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar10.unknown = (undefined *)((long)auStack_c0 + lVar3);
  puVar4 = &DAT_100766498;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar11 = (long)AVar10.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_1007664a0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar12 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_1007664a8;
  FUN_1000025c4();
  VVar7.unknown = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar13 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  VVar7 = SwiftUI::VerticalAlignment::get_center(VVar7);
  *(undefined **)AVar10.unknown = VVar7.unknown;
  *(undefined8 *)((long)auStack_c0 + lVar3 + 8) = 0;
  *(undefined1 *)((long)local_b0 + lVar3) = 1;
  puVar8 = &DAT_1007664b0;
  FUN_1000025c4();
  SVar9.unknown = unaff_x20;
  FUN_1000fa198((long)AVar10.unknown + (long)*(int *)(puVar8 + 0x2c));
  SVar9 = SwiftUI::Edge::Set::get_horizontal(SVar9);
  uVar14 = 0x4028000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar9.unknown);
  FUN_100009848(AVar10.unknown,lVar11,&DAT_100766490);
  puVar1 = (undefined1 *)(lVar11 + *(int *)(puVar4 + 0x24));
  *puVar1 = (char)SVar9.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar14;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(AVar10.unknown,&DAT_100766490);
  SwiftUI::Alignment::get_center(AVar10);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  FUN_100009848(lVar11,lVar12,&DAT_100766498);
  puVar2 = (undefined8 *)(lVar12 + *(int *)(puVar5 + 0x24));
  puVar2[1] = local_b0[1];
  *puVar2 = local_b0[0];
  puVar2[3] = auStack_98[0];
  puVar2[2] = local_b0[2];
  puVar2[5] = auStack_98[2];
  puVar2[4] = auStack_98[1];
  FUN_100009a38(lVar11,&DAT_100766498);
  uVar14 = 0x3fe0000000000000;
  if ((unaff_x20[0x20] & 1) == 0) {
    uVar14 = 0x3ff0000000000000;
  }
  FUN_100009848(lVar12,lVar13,&DAT_1007664a0);
  *(undefined8 *)(lVar13 + *(int *)(puVar6 + 0x24)) = uVar14;
  FUN_100009a38(lVar12,&DAT_1007664a0);
  FUN_1000fb828(lVar13,auStack_c0[1]);
  return;
}

