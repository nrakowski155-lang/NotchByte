// rea decompile_all
// name: FUN_100189f44
// address: 0x100189f44
// body: available
// range: 0x100189f44-0x10018a4f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100189f44(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  ResizingMode RVar6;
  undefined7 extraout_var;
  undefined *puVar7;
  undefined *puVar8;
  HorizontalAlignment HVar9;
  undefined *puVar10;
  Set SVar11;
  Alignment AVar12;
  Image IVar13;
  Image IVar14;
  SafeAreaRegions SVar15;
  undefined *puVar16;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  Set unaff_x20;
  long lVar17;
  Alignment AVar18;
  Alignment AVar19;
  ImageResource IVar20;
  Set SVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long local_150;
  undefined *local_148 [2];
  long local_138;
  undefined *local_130;
  long local_128;
  undefined4 local_11d;
  undefined1 auStack_119 [3];
  undefined4 local_116;
  undefined2 local_112;
  undefined1 local_110;
  undefined *local_108;
  undefined8 uStack_100;
  undefined2 local_f8;
  undefined4 uStack_f6;
  undefined2 uStack_f2;
  undefined8 uStack_f0;
  undefined *local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined *local_d8;
  undefined *puStack_d0;
  undefined *local_c8;
  undefined8 uStack_c0;
  undefined2 local_b8;
  undefined4 local_b6;
  undefined2 local_b2;
  undefined8 local_b0;
  undefined *puStack_a8;
  undefined1 local_a0;
  undefined4 uStack_9f;
  undefined *local_98;
  undefined *puStack_90;
  
  local_128 = param_1;
  RVar6 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  local_130 = (undefined *)CONCAT71(extraout_var,RVar6.value);
  local_138 = *(long *)(local_130 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_138 + 0x40));
  SVar15.unknown = (undefined *)((long)&local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_148[1] = (undefined *)DeveloperToolsSupport::ImageResource::typeMetadataAccessor();
  local_150 = *(long *)(local_148[1] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_150 + 0x40));
  IVar20.unknown = SVar15.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10076ae68;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  SVar21.unknown = IVar20.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10076ae70;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  AVar19.unknown = SVar21.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10076ae78;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  AVar18.unknown = AVar19.unknown + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  HVar9.unknown = &DAT_10076ae80;
  FUN_1000025c4();
  local_148[0] = HVar9.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar9.unknown + -8) + 0x40));
  lVar17 = (long)AVar18.unknown - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  HVar9 = SwiftUI::HorizontalAlignment::get_center(HVar9);
  *(undefined **)SVar21.unknown = HVar9.unknown;
  *(undefined8 *)((long)SVar21.unknown + 8) = 0x4040000000000000;
  *(undefined1 *)((long)SVar21.unknown + 0x10) = 0;
  puVar10 = &DAT_10076ae88;
  FUN_1000025c4();
  FUN_10018a4f4((long)SVar21.unknown + (long)*(int *)(puVar10 + 0x2c));
  SVar11 = SwiftUI::Edge::Set::get_bottom(unaff_x20);
  uVar22 = 0x4040000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar11.unknown);
  uVar23 = param_3;
  uVar24 = param_4;
  uVar25 = param_5;
  FUN_100009848(SVar21.unknown,AVar19.unknown,&DAT_10076ae68);
  puVar1 = AVar19.unknown + *(int *)(puVar7 + 0x24);
  *puVar1 = (char)SVar11.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar22;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(SVar21.unknown,&DAT_10076ae68);
  SVar11 = SwiftUI::Edge::Set::get_horizontal(SVar21);
  uVar22 = 0x4050000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar11.unknown);
  puVar7 = &DAT_10076ae70;
  FUN_100009848(AVar19.unknown,AVar18.unknown,&DAT_10076ae70);
  puVar10 = &DAT_10076ae90;
  FUN_1000025c4();
  puVar1 = AVar18.unknown + *(int *)(puVar10 + 0x24);
  *puVar1 = (char)SVar11.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar22;
  *(undefined8 *)(puVar1 + 0x10) = uVar23;
  *(undefined8 *)(puVar1 + 0x18) = uVar24;
  *(undefined8 *)(puVar1 + 0x20) = uVar25;
  puVar1[0x28] = 0;
  FUN_100009a38();
  AVar12 = SwiftUI::Alignment::get_topLeading(AVar19);
  puVar10 = &DAT_10076ae98;
  puVar16 = puVar7;
  FUN_1000025c4();
  puVar10 = AVar18.unknown + *(int *)(puVar10 + 0x24);
  FUN_10018c268(puVar10);
  AVar19.unknown = &DAT_10076aea0;
  FUN_1000025c4();
  iVar3 = *(int *)(AVar19.unknown + 0x24);
  *(undefined **)(puVar10 + iVar3) = AVar12.unknown;
  *(undefined **)((long)(puVar10 + iVar3) + 8) = puVar7;
  AVar12 = SwiftUI::Alignment::get_topTrailing(AVar19);
  puVar2 = (undefined8 *)(AVar18.unknown + *(int *)(puVar8 + 0x24));
  puVar8 = puVar16;
  HVar9 = SwiftUI::HorizontalAlignment::get_center(AVar12.unknown);
  *puVar2 = HVar9.unknown;
  puVar2[1] = 0x4039000000000000;
  *(undefined1 *)(puVar2 + 2) = 0;
  puVar7 = &DAT_10076aea8;
  FUN_1000025c4();
  FUN_10018c654((undefined *)((long)puVar2 + (long)*(int *)(puVar7 + 0x2c)));
  AVar19.unknown = &DAT_10076aeb0;
  FUN_1000025c4();
  iVar3 = *(int *)(AVar19.unknown + 0x24);
  *(undefined8 *)((long)puVar2 + (long)iVar3) = AVar12.unknown;
  ((undefined8 *)((long)puVar2 + (long)iVar3))[1] = puVar16;
  AVar19 = SwiftUI::Alignment::get_center(AVar19);
  if (DAT_100759d60 != -1) {
    _swift_once(&DAT_100759d60,FUN_1001bad50);
  }
  puVar7 = local_148[1];
  puVar10 = local_148[1];
  FUN_100009074(local_148[1],&DAT_100782dd0);
  (**(code **)(local_150 + 0x10))(IVar20.unknown,puVar10,puVar7);
  IVar13 = SwiftUI::Image::init(IVar20);
  puVar7 = local_130;
  lVar4 = local_138;
  IVar14.unknown = local_130;
  (**(code **)(local_138 + 0x68))
            (SVar15.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  IVar14 = SwiftUI::Image::resizable
                     ((EdgeInsets)SVar15.unknown,(ResizingMode)(__int8)IVar13.unknown,IVar14);
  _swift_release(IVar13.unknown);
  (**(code **)(lVar4 + 8))(SVar15.unknown,puVar7);
  SVar15 = SwiftUI::SafeAreaRegions::get_all(SVar15);
  SVar11 = SwiftUI::Edge::Set::get_all(SVar15.unknown);
  local_110 = 1;
  uStack_100 = 0;
  local_f8 = 0x101;
  uStack_f6 = local_116;
  uStack_f2 = local_112;
  uStack_f0 = 0x3fd999999999999a;
  uStack_e0 = CONCAT31((int3)local_11d,(char)SVar11.unknown);
  uStack_dc = CONCAT31(auStack_119,local_11d._3_1_);
  puVar7 = &DAT_10076ae78;
  local_108 = IVar14.unknown;
  local_e8 = SVar15.unknown;
  local_d8 = AVar19.unknown;
  puStack_d0 = puVar8;
  FUN_100009848(AVar18.unknown,lVar17,&DAT_10076ae78);
  uVar24 = uStack_f0;
  puVar10 = local_108;
  puVar2 = (undefined8 *)(lVar17 + *(int *)(local_148[0] + 0x24));
  uVar23 = CONCAT26(uStack_f2,CONCAT42(uStack_f6,local_f8));
  puVar2[1] = uStack_100;
  *puVar2 = puVar10;
  puVar2[3] = uVar24;
  puVar2[2] = uVar23;
  puVar5 = puStack_d0;
  puVar16 = local_d8;
  puVar10 = local_e8;
  puVar2[5] = CONCAT44(uStack_dc,uStack_e0);
  puVar2[4] = puVar10;
  puVar2[7] = puVar5;
  puVar2[6] = puVar16;
  uStack_c0 = 0;
  local_b8 = 0x101;
  local_b6 = local_116;
  local_b2 = local_112;
  local_b0 = 0x3fd999999999999a;
  uStack_9f = local_11d;
  local_c8 = IVar14.unknown;
  puStack_a8 = SVar15.unknown;
  local_a0 = (char)SVar11.unknown;
  local_98 = AVar19.unknown;
  puStack_90 = puVar8;
  FUN_100003c28(&local_108);
  FUN_10001b3f0(&local_c8);
  FUN_100009a38();
  AVar19 = SwiftUI::Alignment::get_center(AVar18);
  SVar15 = SwiftUI::SafeAreaRegions::get_all(AVar19.unknown);
  SVar11 = SwiftUI::Edge::Set::get_all(SVar15.unknown);
  lVar4 = local_128;
  FUN_100009848(lVar17,local_128,&DAT_10076ae80);
  puVar8 = &DAT_10076aeb8;
  FUN_1000025c4();
  puVar2 = (undefined8 *)(lVar4 + *(int *)(puVar8 + 0x24));
  *puVar2 = 6;
  puVar2[1] = SVar15.unknown;
  *(char *)(puVar2 + 2) = (char)SVar11.unknown;
  puVar2[3] = AVar19.unknown;
  puVar2[4] = puVar7;
  FUN_100009a38(lVar17,&DAT_10076ae80);
  return;
}

