// rea decompile_all
// name: FUN_10018c268
// address: 0x10018c268
// body: available
// range: 0x10018c268-0x10018c653 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018c268(long param_1)

{
  BlendMode BVar1;
  ResizingMode RVar2;
  _BlendModeEffect _Var3;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  ImageResource IVar5;
  undefined *puVar6;
  ImageResource IVar7;
  Image IVar8;
  Image IVar9;
  _FrameLayout _Var10;
  Set _all;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  Alignment capInsets;
  ImageResource IVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined *local_170;
  long local_168 [3];
  undefined6 uStack_14e;
  undefined2 local_148;
  undefined6 uStack_146;
  undefined2 uStack_140;
  undefined6 uStack_13e;
  undefined2 local_138;
  undefined6 uStack_136;
  undefined2 uStack_130;
  undefined6 uStack_12e;
  undefined2 local_128;
  undefined6 uStack_126;
  undefined2 uStack_120;
  undefined6 uStack_11e;
  undefined1 local_118 [5];
  undefined3 uStack_113;
  undefined8 local_110 [6];
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined2 local_d0;
  undefined6 local_ce;
  undefined2 uStack_c8;
  undefined6 uStack_c6;
  undefined2 uStack_c0;
  undefined6 local_be;
  undefined2 uStack_b8;
  undefined6 uStack_b6;
  undefined2 uStack_b0;
  undefined6 local_ae;
  undefined2 uStack_a8;
  undefined6 uStack_a6;
  undefined2 uStack_a0;
  undefined6 uStack_9e;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined *puVar4;
  
  local_168[2] = param_1;
  _Var3 = SwiftUI::_BlendModeEffect::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(_Var3.unknown + -8) + 0x40));
  lVar13 = (long)&local_170 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_168[1] = lVar13;
  BVar1 = SwiftUI::BlendMode::typeMetadataAccessor();
  local_168[0] = CONCAT71(extraout_var,BVar1.value);
  lVar11 = *(long *)(local_168[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar13 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  RVar2 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar4 = (undefined *)CONCAT71(extraout_var_00,RVar2.value);
  lVar15 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  capInsets.unknown = (undefined *)(lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  IVar5 = DeveloperToolsSupport::ImageResource::typeMetadataAccessor();
  lVar12 = *(long *)(IVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  IVar16.unknown = capInsets.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076aec0;
  FUN_1000025c4();
  local_170 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar14 = (undefined8 *)(IVar16.unknown + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  if (DAT_100759d80 != -1) {
    _swift_once(&DAT_100759d80,FUN_1001bafcc);
  }
  IVar7 = IVar5;
  FUN_100009074(IVar5.unknown,&DAT_100782e30);
  (**(code **)(lVar12 + 0x10))(IVar16.unknown,IVar7.unknown,IVar5.unknown);
  IVar8 = SwiftUI::Image::init(IVar16);
  IVar9.unknown = puVar4;
  (**(code **)(lVar15 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  uVar18 = 0;
  uVar19 = 0;
  IVar9 = SwiftUI::Image::resizable
                    ((EdgeInsets)capInsets.unknown,(ResizingMode)(__int8)IVar8.unknown,IVar9);
  _swift_release(IVar8.unknown);
  (**(code **)(lVar15 + 8))(capInsets.unknown,puVar4);
  SwiftUI::Alignment::get_center(capInsets);
  _Var10 = SwiftUI::_FrameLayout::_init((Alignment)0x405ec00000000000);
  local_e0 = (undefined *)CONCAT71(local_e0._1_7_,1);
  uStack_140 = (undefined2)local_110[1];
  uStack_13e = (undefined6)((ulong)local_110[1] >> 0x10);
  local_148 = (undefined2)local_110[0];
  uStack_146 = (undefined6)((ulong)local_110[0] >> 0x10);
  uStack_130 = (undefined2)local_110[3];
  uStack_12e = (undefined6)((ulong)local_110[3] >> 0x10);
  local_138 = (undefined2)local_110[2];
  uStack_136 = (undefined6)((ulong)local_110[2] >> 0x10);
  uStack_120 = (undefined2)local_110[5];
  uStack_11e = (undefined6)((ulong)local_110[5] >> 0x10);
  local_128 = (undefined2)local_110[4];
  uStack_126 = (undefined6)((ulong)local_110[4] >> 0x10);
  _all = SwiftUI::Edge::Set::get_leading(_Var10.unknown);
  uVar17 = 0x4039000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  lVar12 = local_168[0];
  uStack_c6 = uStack_146;
  uStack_c0 = uStack_140;
  local_ce = uStack_14e;
  uStack_c8 = local_148;
  local_118[0] = 0;
  uStack_d8 = 0;
  local_d0 = 1;
  uStack_b6 = uStack_136;
  uStack_b0 = uStack_130;
  local_be = uStack_13e;
  uStack_b8 = local_138;
  uStack_a6 = uStack_126;
  local_ae = uStack_12e;
  uStack_a8 = local_128;
  uStack_a0 = uStack_120;
  uStack_9e = uStack_11e;
  uStack_98 = CONCAT31((int3)local_118._1_4_,(char)_all.unknown);
  uStack_94 = CONCAT31(uStack_113,SUB41(local_118._1_4_,3));
  local_70 = 0;
  local_e0 = IVar9.unknown;
  local_90 = uVar17;
  uStack_88 = local_110[2];
  local_80 = uVar18;
  uStack_78 = uVar19;
  (**(code **)(lVar11 + 0x68))
            (lVar13,*(undefined4 *)
                     PTR___enum_case_for_SwiftUI_BlendMode_overlay_SwiftUI_BlendMode_Type___>_SwiftUI_BlendMode_100700dd0
             ,local_168[0]);
  lVar15 = local_168[1];
  (**(code **)(lVar11 + 0x10))(local_168[1],lVar13,lVar12);
  puVar6 = PTR_typeMetadataAccessor_1006ffaa8;
  FUN_100009368(lVar15,(long)puVar14 + (long)*(int *)(local_170 + 0x24),
                PTR_typeMetadataAccessor_1006ffaa8);
  uVar18 = local_90;
  uVar17 = CONCAT62(uStack_9e,uStack_a0);
  puVar14[9] = CONCAT44(uStack_94,uStack_98);
  puVar14[8] = uVar17;
  puVar14[0xb] = uStack_88;
  puVar14[10] = uVar18;
  uVar17 = local_80;
  puVar14[0xd] = uStack_78;
  puVar14[0xc] = uVar17;
  *(undefined1 *)(puVar14 + 0xe) = local_70;
  puVar4 = local_e0;
  uVar18 = CONCAT62(uStack_c6,uStack_c8);
  uVar17 = CONCAT62(local_ce,local_d0);
  puVar14[1] = uStack_d8;
  *puVar14 = puVar4;
  puVar14[3] = uVar18;
  puVar14[2] = uVar17;
  uVar17 = CONCAT62(local_be,uStack_c0);
  uVar19 = CONCAT62(uStack_a6,uStack_a8);
  uVar18 = CONCAT62(local_ae,uStack_b0);
  puVar14[5] = CONCAT62(uStack_b6,uStack_b8);
  puVar14[4] = uVar17;
  puVar14[7] = uVar19;
  puVar14[6] = uVar18;
  FUN_100003c28(&local_e0);
  FUN_100014e90(lVar15,puVar6);
  (**(code **)(lVar11 + 8))(lVar13,lVar12);
  FUN_10001b3f0(&local_e0);
  lVar13 = local_168[2];
  FUN_100009848(puVar14,local_168[2],&DAT_10076aec0);
  puVar6 = &DAT_10076aec8;
  FUN_1000025c4();
  *(undefined8 *)(lVar13 + *(int *)(puVar6 + 0x24)) = 0x3fe0000000000000;
  FUN_100009a38(puVar14,&DAT_10076aec0);
  return;
}

