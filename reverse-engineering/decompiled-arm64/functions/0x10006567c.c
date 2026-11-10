// rea decompile_all
// name: FUN_10006567c
// address: 0x10006567c
// body: available
// range: 0x10006567c-0x100065aff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006567c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,Alignment param_6,undefined8 param_7,uint param_8)

{
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ColorResource CVar5;
  ColorResource CVar6;
  Color CVar7;
  VerticalAlignment VVar8;
  Color CVar9;
  Set _all;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar10;
  long extraout_x8_04;
  long lVar11;
  long lVar12;
  Alignment AVar13;
  Animation AVar14;
  undefined8 *puVar15;
  ColorResource CVar16;
  undefined *puVar17;
  Alignment width;
  undefined8 uStack_120;
  undefined1 auStack_118 [8];
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined8 auStack_100 [2];
  undefined *apuStack_f0 [2];
  undefined *local_e0 [2];
  long local_d0;
  long local_c8 [4];
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  puVar17 = &DAT_1007616a0;
  local_c8[0] = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar15 = (undefined8 *)((long)apuStack_f0 + lVar3);
  puVar17 = &DAT_1007616a8;
  FUN_1000025c4();
  apuStack_f0[1] = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  AVar14.unknown = (undefined *)((long)puVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar17 = &DAT_1007616b0;
  FUN_1000025c4();
  local_e0[0] = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  AVar13.unknown = AVar14.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar17 = &DAT_1007616b8;
  FUN_1000025c4();
  local_e0[1] = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar11 = (long)AVar13.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar17 = &DAT_1007616c0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar10 = lVar11 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_d0 = lVar10;
  CVar5 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar12 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  CVar16.unknown = (undefined *)(lVar10 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  if (DAT_100759d28 != -1) {
    _swift_once(&DAT_100759d28,FUN_1001ba90c);
  }
  CVar6 = CVar5;
  FUN_100009074(CVar5.unknown,&DAT_100782d28);
  (**(code **)(lVar12 + 0x10))(CVar16.unknown,CVar6.unknown,CVar5.unknown);
  CVar7 = SwiftUI::Color::init(CVar16);
  VVar8 = SwiftUI::VerticalAlignment::get_center(CVar7.unknown);
  *puVar15 = VVar8.unknown;
  *(undefined8 *)((long)apuStack_f0 + lVar3 + 8) = 0x4020000000000000;
  *(undefined1 *)((long)local_e0 + lVar3) = 0;
  puVar17 = &DAT_1007616c8;
  FUN_1000025c4();
  CVar9 = CVar7;
  FUN_100065b00((long)puVar15 + (long)*(int *)(puVar17 + 0x2c),param_2,CVar7.unknown,param_6.unknown
                ,param_7,param_8 & 1);
  _all = SwiftUI::Edge::Set::get_all(CVar9.unknown);
  puVar17 = (undefined *)0x4028000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  width.unknown = puVar17;
  FUN_100009848(puVar15,AVar14.unknown,&DAT_1007616a0);
  puVar1 = AVar14.unknown + *(int *)(apuStack_f0[1] + 0x24);
  *puVar1 = (char)_all.unknown;
  *(undefined **)(puVar1 + 8) = puVar17;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(puVar15,&DAT_1007616a0);
  FUN_100065498(param_6.unknown,param_7,param_8 & 1);
  FUN_100187dd0(param_6.unknown,param_7,param_8 & 1);
  FUN_1000654b4(param_6.unknown,param_7,param_8 & 1);
  SwiftUI::Alignment::get_center(param_6);
  SwiftUI::_FrameLayout::_init(width);
  FUN_100009848(AVar14.unknown,AVar13.unknown,&DAT_1007616a8);
  puVar15 = (undefined8 *)(AVar13.unknown + *(int *)(local_e0[0] + 0x24));
  puVar15[1] = local_c8[2];
  *puVar15 = local_c8[1];
  puVar15[3] = uStack_a8;
  puVar15[2] = local_c8[3];
  puVar15[5] = uStack_98;
  puVar15[4] = local_a0;
  FUN_100009a38(AVar14.unknown,&DAT_1007616a8);
  AVar14 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar14);
  puVar17 = &DAT_1007616b0;
  FUN_100009848(AVar13.unknown,lVar11,&DAT_1007616b0);
  iVar2 = *(int *)(local_e0[1] + 0x24);
  *(undefined8 *)(lVar11 + iVar2) = AVar14.unknown;
  ((undefined8 *)(lVar11 + iVar2))[1] = param_2;
  FUN_100009a38();
  AVar13 = SwiftUI::Alignment::get_center(AVar13);
  *(undefined **)(CVar16.unknown + -0x10) = AVar13.unknown;
  *(undefined **)(CVar16.unknown + -8) = puVar17;
  CVar16.unknown[-0x18] = 1;
  *(undefined8 *)(CVar16.unknown + -0x20) = 0;
  CVar16.unknown[-0x28] = 1;
  *(undefined8 *)(CVar16.unknown + -0x30) = 0;
  lVar3 = local_d0;
  FUN_1000c03e0(local_d0,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(lVar11,&DAT_1007616b8);
  if (DAT_100759b68 != -1) {
    _swift_once(&DAT_100759b68,FUN_10009930c);
  }
  uVar4 = DAT_100782b00;
  _swift_retain(DAT_100782b00);
  _swift_release(CVar7.unknown);
  lVar10 = local_c8[0];
  FUN_100009848(lVar3,local_c8[0],&DAT_1007616c0);
  puVar17 = &DAT_1007616d0;
  FUN_1000025c4();
  *(undefined8 *)(lVar10 + *(int *)(puVar17 + 0x24)) = uVar4;
  FUN_100009a38(lVar3,&DAT_1007616c0);
  return;
}

