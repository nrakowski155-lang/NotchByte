// rea decompile_all
// name: FUN_10053e9b0
// address: 0x10053e9b0
// body: available
// range: 0x10053e9b0-0x10053ef6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053e9b0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  Divider DVar6;
  undefined *puVar7;
  Divider DVar8;
  Set SVar9;
  Alignment AVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  ulong uVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long lVar12;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  Alignment AVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined8 auStack_130 [2];
  undefined1 auStack_120 [8];
  code *local_118 [2];
  long local_108 [2];
  undefined8 local_f8;
  long local_f0;
  undefined *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_90;
  
  lVar4 = 0;
  local_f8 = param_6;
  local_b8 = param_1;
  FUN_10053f90c();
  local_108[1] = *(long *)(lVar4 + -8);
  lVar18 = *(long *)(local_108[1] + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar5 = &DAT_1007807c0;
  local_118[1] = (code *)(auStack_120 + -(lVar18 + 0xfU & 0xfffffffffffffff0));
  FUN_1001be828();
  local_e0 = *(long *)(puVar5 + -8);
  local_e8 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar12 = (long)(auStack_120 + -(lVar18 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_1007807b0;
  FUN_1001be828();
  local_c8 = *(long *)(puVar5 + -8);
  local_c0 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  lVar4 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_d0 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar4 - extraout_x12;
  local_b0 = lVar4;
  DVar6 = SwiftUI::Divider::typeMetadataAccessor();
  lVar14 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  AVar17.unknown = (undefined *)(lVar4 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_1007807f0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar16 = (long)AVar17.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_1007807f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar4 = lVar16 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar4 - extraout_x12_00;
  local_a8 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar4 - extraout_x12_01;
  local_f0 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar4 - extraout_x12_02;
  local_108[0] = lVar4;
  DVar8 = SwiftUI::Divider::init();
  SVar9 = SwiftUI::Edge::Set::get_all(DVar8.unknown);
  uVar21 = 0;
  SwiftUI::EdgeInsets::init((CGFloat)SVar9.unknown);
  local_118[0] = *(code **)(lVar14 + 0x10);
  uVar22 = param_3;
  uVar23 = param_4;
  uVar24 = param_5;
  (*local_118[0])(lVar16,AVar17.unknown,DVar6.unknown);
  puVar1 = (undefined1 *)(lVar16 + *(int *)(puVar5 + 0x24));
  *puVar1 = (char)SVar9.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar21;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  pcVar15 = *(code **)(lVar14 + 8);
  AVar10.unknown = AVar17.unknown;
  DVar8 = DVar6;
  (*pcVar15)();
  AVar10 = SwiftUI::Alignment::get_center(AVar10);
  *(undefined **)(lVar4 + -0x10) = AVar10.unknown;
  *(undefined **)(lVar4 + -8) = DVar8.unknown;
  *(undefined1 *)(lVar4 + -0x18) = 0;
  *(undefined8 *)(lVar4 + -0x20) = 0x403e000000000000;
  *(undefined1 *)(lVar4 + -0x28) = 1;
  *(undefined8 *)(lVar4 + -0x30) = 0;
  FUN_100586358(lVar4,0,1,0,1,0,1,0,1);
  FUN_10024dacc(lVar16,&DAT_1007807f0);
  pcVar13 = local_118[1];
  FUN_1005403d8(local_f8,local_118[1]);
  uVar11 = (ulong)*(byte *)(local_108[1] + 0x50);
  uVar20 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
  uVar19 = lVar18 + uVar20 + 7 & 0xfffffffffffffff8;
  puVar7 = &DAT_100742360;
  _swift_allocObject(&DAT_100742360,uVar19 + 8,uVar11 | 7);
  FUN_1005404e8(pcVar13,puVar7 + uVar20);
  *(undefined8 *)(puVar7 + uVar19) = 0;
  local_90 = 0;
  FUN_1001be828(&DAT_1007807d8);
  FUN_1005405c8();
  SwiftUI::Button::_init();
  FUN_1001d7668(&DAT_1007807c8,&DAT_1007807c0,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  FUN_100540578();
  lVar14 = local_b0;
  puVar7 = local_e8;
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle(local_b0);
  (**(code **)(local_e0 + 8))(lVar12,puVar7);
  DVar8 = SwiftUI::Divider::init();
  SVar9 = SwiftUI::Edge::Set::get_all(DVar8.unknown);
  uVar21 = 0;
  SwiftUI::EdgeInsets::init((CGFloat)SVar9.unknown);
  (*local_118[0])(lVar16,AVar17.unknown,DVar6.unknown);
  puVar1 = (undefined1 *)(lVar16 + *(int *)(puVar5 + 0x24));
  *puVar1 = (char)SVar9.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar21;
  *(undefined8 *)(puVar1 + 0x10) = uVar22;
  *(undefined8 *)(puVar1 + 0x18) = uVar23;
  *(undefined8 *)(puVar1 + 0x20) = uVar24;
  puVar1[0x28] = 0;
  (*pcVar15)();
  AVar10 = SwiftUI::Alignment::get_center(AVar17);
  *(undefined **)(lVar4 + -0x10) = AVar10.unknown;
  *(undefined **)(lVar4 + -8) = DVar6.unknown;
  *(undefined1 *)(lVar4 + -0x18) = 0;
  *(undefined8 *)(lVar4 + -0x20) = 0x403e000000000000;
  *(undefined1 *)(lVar4 + -0x28) = 1;
  *(undefined8 *)(lVar4 + -0x30) = 0;
  lVar12 = local_f0;
  FUN_100586358(local_f0,0,1,0,1,0,1,0,1);
  FUN_10024dacc(lVar16,&DAT_1007807f0);
  lVar3 = local_a8;
  lVar4 = local_108[0];
  FUN_10023643c(local_108[0],local_a8,&DAT_1007807f8);
  puVar7 = local_c0;
  lVar18 = local_c8;
  lVar16 = local_d0;
  pcVar13 = *(code **)(local_c8 + 0x10);
  (*pcVar13)(local_d0,lVar14,local_c0);
  lVar14 = local_d8;
  FUN_10023643c(lVar12,local_d8,&DAT_1007807f8);
  lVar2 = local_b8;
  FUN_10023643c(lVar3,local_b8,&DAT_1007807f8);
  puVar5 = &DAT_100780800;
  FUN_1001be828();
  (*pcVar13)(lVar2 + *(int *)(puVar5 + 0x30),lVar16,puVar7);
  FUN_10023643c(lVar14,lVar2 + *(int *)(puVar5 + 0x40),&DAT_1007807f8);
  FUN_10024dacc(lVar12,&DAT_1007807f8);
  pcVar13 = *(code **)(lVar18 + 8);
  (*pcVar13)(local_b0,puVar7);
  FUN_10024dacc(lVar4,&DAT_1007807f8);
  FUN_10024dacc(lVar14,&DAT_1007807f8);
  (*pcVar13)(lVar16,puVar7);
  FUN_10024dacc(local_a8,&DAT_1007807f8);
  return;
}

