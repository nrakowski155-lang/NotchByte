// rea decompile_all
// name: FUN_1000472c0
// address: 0x1000472c0
// body: available
// range: 0x1000472c0-0x100047787 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000472c0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  Design DVar7;
  RoundedCornerStyle RVar8;
  undefined *puVar9;
  VerticalAlignment VVar10;
  undefined7 extraout_var;
  undefined *puVar11;
  Color CVar12;
  Set SVar13;
  Alignment AVar14;
  undefined7 extraout_var_00;
  long extraout_x8;
  long extraout_x8_00;
  long lVar15;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long unaff_x20;
  undefined8 *puVar16;
  ColorResource CVar17;
  CGFloat size;
  undefined1 auVar18 [16];
  undefined *apuStack_150 [3];
  uint local_134;
  undefined *local_130 [2];
  undefined8 local_118;
  long local_110 [2];
  undefined *puStack_100;
  long local_f8 [2];
  undefined *local_e8 [4];
  long local_c8;
  undefined8 *local_c0 [3];
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  byte local_70;
  
  local_c0[2] = (undefined8 *)param_1;
  local_c0[0] = (undefined8 *)SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)((long)local_c0[0] + -8) + 0x40));
  puVar16 = (undefined8 *)((long)apuStack_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_1007608d0;
  local_c0[1] = puVar16;
  FUN_1000025c4();
  local_e8[3] = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar15 = (long)puVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f8[0] = lVar15;
  local_130[0] = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_110[0] = *(long *)(local_130[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110[0] + 0x40));
  CVar17.unknown = (undefined *)(lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar15 = (long)CVar17.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_1007608d8;
  FUN_1000025c4();
  local_e8[1] = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  puVar16 = (undefined8 *)(lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  VVar10.unknown = &DAT_1007608e0;
  FUN_1000025c4();
  local_e8[2] = VVar10.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar10.unknown + -8) + 0x40));
  local_c8 = (long)puVar16 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_e8[0] = (undefined *)SwiftUI::VerticalAlignment::get_center(VVar10);
  local_70 = 0;
  FUN_100047788(&local_a8);
  uVar1 = CONCAT71(uStack_a7,local_a8);
  _swift_retain(uVar1);
  FUN_100048338(puStack_a0,local_98,uStack_90,local_88,uStack_80,local_78);
  local_f8[1] = uVar1;
  _swift_release(uVar1);
  local_110[1] = local_98;
  puStack_100 = puStack_a0;
  local_118 = uStack_90;
  local_130[1] = (undefined *)local_88;
  size.unknown = (undefined *)
                 FUN_100048374(puStack_a0,local_98,uStack_90,local_88,uStack_80,local_78);
  local_134 = (uint)local_70;
  SwiftUI::Font::Weight::get_semibold((Weight)puStack_a0);
  DVar7 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar7.value) + -8) + 0x38))
            (lVar15,1,1,CONCAT71(extraout_var,DVar7.value));
  apuStack_150[2] = (undefined *)SwiftUI::Font::_system(size,(Font)0x0);
  FUN_100009a38(lVar15,&DAT_10075e588);
  puVar9 = &DAT_100613e68;
  _swift_getKeyPath();
  apuStack_150[1] = puVar9;
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  puVar9 = local_130[0];
  puVar11 = local_130[0];
  FUN_100009074(local_130[0],&DAT_100782d58);
  (**(code **)(local_110[0] + 0x10))(CVar17.unknown,puVar11,puVar9);
  CVar12 = SwiftUI::Color::init(CVar17);
  uVar1 = 0x4022000000000000;
  if ((*(byte *)(unaff_x20 + 0x21) & 1) == 0) {
    uVar1 = 0x4020000000000000;
  }
  SVar13 = SwiftUI::Edge::Set::get_all(CVar12.unknown);
  local_a8 = 0;
  AVar14 = SwiftUI::Alignment::get_center(SVar13.unknown);
  lVar5 = local_f8[0];
  FUN_1000478e4(local_f8[0],unaff_x20);
  iVar3 = *(int *)(local_e8[3] + 0x24);
  *(undefined8 *)(lVar5 + iVar3) = AVar14.unknown;
  ((undefined8 *)(lVar5 + iVar3))[1] = puVar11;
  FUN_100009848(lVar5,(long)puVar16 + (long)*(int *)(local_e8[1] + 0x24),&DAT_1007608d0);
  *puVar16 = local_e8[0];
  puVar16[1] = 0x4008000000000000;
  *(char *)(puVar16 + 2) = (char)local_134;
  puVar9 = puStack_100;
  lVar15 = local_110[1];
  puVar16[3] = local_f8[1];
  puVar16[4] = puVar9;
  uVar4 = local_118;
  puVar16[5] = lVar15;
  puVar16[6] = uVar4;
  puVar16[7] = local_130[1];
  puVar16[8] = uStack_80;
  puVar16[9] = local_78;
  puVar16[10] = apuStack_150[1];
  puVar16[0xb] = apuStack_150[2];
  puVar16[0xc] = CVar12.unknown;
  *(char *)(puVar16 + 0xd) = (char)SVar13.unknown;
  puVar16[0xe] = 0x4014000000000000;
  puVar16[0xf] = uVar1;
  puVar16[0x10] = 0x4014000000000000;
  puVar16[0x11] = uVar1;
  *(undefined1 *)(puVar16 + 0x12) = 0;
  FUN_100009a38(lVar5,&DAT_1007608d0);
  iVar3 = *(int *)((long)local_c0[0] + 0x14);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar8 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  puVar6 = local_c0[1];
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar8.value) + -8) + 0x68))
            ((long)local_c0[1] + (long)iVar3,uVar2,CONCAT71(extraout_var_00,RVar8.value));
  puVar11 = PTR_typeMetadataAccessor_1006ffa50;
  auVar18 = NEON_fmov(0x4024000000000000,8);
  puVar6[1] = auVar18._8_8_;
  *puVar6 = auVar18._0_8_;
  lVar5 = local_c8;
  lVar15 = local_c8 + *(int *)(local_e8[2] + 0x24);
  FUN_100009368(puVar6,lVar15,PTR_typeMetadataAccessor_1006ffa50);
  puVar9 = &DAT_1007608e8;
  FUN_1000025c4();
  *(undefined1 *)(lVar15 + *(int *)(puVar9 + 0x24)) = 0;
  FUN_100009848(puVar16,lVar5,&DAT_1007608d8);
  FUN_100014e90(puVar6,puVar11);
  FUN_100009a38(puVar16,&DAT_1007608d8);
  FUN_100009a74(lVar5,local_c0[2],&DAT_1007608e0);
  return;
}

