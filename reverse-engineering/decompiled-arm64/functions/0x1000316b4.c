// rea decompile_all
// name: FUN_1000316b4
// address: 0x1000316b4
// body: available
// range: 0x1000316b4-0x100031ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000316b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  State SVar7;
  undefined *puVar8;
  UnitPoint UVar10;
  Set SVar11;
  MatchedGeometryProperties MVar12;
  char *pcVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar14;
  long extraout_x8_05;
  long extraout_x8_06;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  double dVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  double dVar25;
  undefined8 uVar26;
  String SVar27;
  String SVar28;
  undefined8 uStack_150;
  long local_148;
  undefined *local_140 [3];
  long local_128;
  undefined *local_120;
  long local_118;
  uint local_10c;
  undefined *local_108;
  long local_100;
  undefined *local_f8;
  long local_f0;
  char *local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  byte local_b9;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  Alignment AVar9;
  
  local_10c = (uint)param_7;
  local_d8 = param_1;
  local_e8 = (char *)SwiftData::PersistentIdentifier::typeMetadataAccessor();
  local_e0 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar18 = (long)&uStack_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075fc38;
  local_f0 = lVar18;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar18 = lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075fc40;
  FUN_1000025c4();
  local_140[0] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar20 = lVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075fc48;
  FUN_1000025c4();
  local_140[1] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar17 = lVar20 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075fc50;
  FUN_1000025c4();
  local_140[2] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar15 = lVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075fc58;
  FUN_1000025c4();
  local_120 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar14 = lVar15 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075fc60;
  local_128 = lVar14;
  FUN_1000025c4();
  local_108 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar14 = lVar14 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075fc68;
  local_118 = lVar14;
  FUN_1000025c4();
  local_f8 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  local_100 = lVar14 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  FUN_100031ce8(lVar18,param_6,param_7);
  dVar25 = *(double *)(param_6 + 0x10);
  uVar3 = *(undefined1 *)(param_6 + 0x38);
  uVar19 = *(undefined8 *)(param_6 + 0x40);
  SVar11.unknown = &DAT_10075e518;
  local_148 = param_6;
  local_b8 = uVar3;
  uStack_b0 = uVar19;
  FUN_1000025c4();
  SVar7.unfulfilled = SUB81(SVar11.unknown,0);
  AVar9.unknown = SVar11.unknown;
  SwiftUI::State::get_wrappedValue(SVar7);
  bVar4 = *(byte *)(param_6 + 8);
  dVar21 = 0.0;
  if ((char)local_d0 == '\0') {
    dVar21 = 8.0;
  }
  SwiftUI::Alignment::get_topLeading(AVar9);
  SwiftUI::_FrameLayout::_init((undefined *)(dVar25 - dVar21));
  FUN_100009848(lVar18,lVar20,&DAT_10075fc38);
  puVar1 = (undefined8 *)(lVar20 + *(int *)(local_140[0] + 0x24));
  uVar26 = CONCAT71(uStack_b7,local_b8);
  puVar1[1] = uStack_b0;
  *puVar1 = uVar26;
  puVar1[3] = uStack_a0;
  puVar1[2] = local_a8;
  puVar1[5] = uStack_90;
  puVar1[4] = local_98;
  FUN_100009a38(lVar18,&DAT_10075fc38);
  FUN_100009848(lVar20,lVar17,&DAT_10075fc40);
  iVar5 = *(int *)(local_140[1] + 0x24);
  *(undefined1 *)(lVar17 + iVar5) = 1;
  ((undefined1 *)(lVar17 + iVar5))[1] = bVar4 ^ 1;
  FUN_100009a38(lVar20,&DAT_10075fc40);
  UVar10.unknown = SVar11.unknown;
  local_c8 = uVar19;
  local_d0._0_1_ = uVar3;
  SwiftUI::State::get_wrappedValue(SVar7);
  uVar22 = 0x3fd28f5c28f5c28f;
  uVar23 = 0x3ff0000000000000;
  uVar26 = uVar22;
  if (local_b9 == 0) {
    uVar26 = 0x3ff0000000000000;
  }
  SwiftUI::UnitPoint::get_topLeading(UVar10);
  uVar16 = uVar23;
  FUN_100009848(lVar17,lVar15,&DAT_10075fc48);
  puVar1 = (undefined8 *)(lVar15 + *(int *)(local_140[2] + 0x24));
  *puVar1 = uVar26;
  puVar1[1] = uVar26;
  puVar1[2] = uVar22;
  puVar1[3] = uVar23;
  FUN_100009a38(lVar17,&DAT_10075fc48);
  local_d0 = CONCAT71(local_d0._1_7_,uVar3);
  local_c8 = uVar19;
  SwiftUI::State::get_wrappedValue(SVar7);
  uVar26 = 0x4000000000000000;
  if (local_b9 == 0) {
    uVar26 = 0;
  }
  SVar11 = SwiftUI::Edge::Set::get_all(SVar11);
  SwiftUI::EdgeInsets::init((CGFloat)SVar11.unknown);
  lVar14 = local_128;
  uVar23 = uVar26;
  uVar24 = uVar16;
  FUN_100009848(lVar15,local_128,&DAT_10075fc50);
  puVar2 = (undefined1 *)(lVar14 + *(int *)(local_120 + 0x24));
  *puVar2 = (char)SVar11.unknown;
  *(undefined8 *)(puVar2 + 8) = uVar26;
  *(undefined8 *)(puVar2 + 0x10) = uVar16;
  *(undefined8 *)(puVar2 + 0x18) = param_4;
  *(undefined8 *)(puVar2 + 0x20) = param_5;
  puVar2[0x28] = 0;
  FUN_100009a38(lVar15,&DAT_10075fc50);
  lVar18 = local_148;
  local_d0 = 0;
  local_c8 = 0xe000000000000000;
  FUN_10009aa80(0);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  lVar15 = local_f0;
  (extension_SwiftData)::SwiftData::PersistentModel::get_id();
  pcVar6 = local_e8;
  pcVar13 = local_e8;
  puVar8 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
  Swift::__print_unlocked
            (lVar15,&local_d0,local_e8,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  (**(code **)(local_e0 + 8))(lVar15,pcVar6);
  MVar12.unknown = (undefined *)0x64652d65746f6e2d;
  SVar27.bridgeObject = (void *)0xec000000726f7469;
  SVar27.str = (char *)0x64652d65746f6e2d;
  SVar28.bridgeObject = puVar8;
  SVar28.str = pcVar13;
  Swift::String::append(SVar27,SVar28);
  uVar22 = local_c8;
  uVar26 = local_d0;
  uVar16 = *(undefined8 *)(lVar18 + 0x20);
  MVar12 = SwiftUI::MatchedGeometryProperties::get_position(MVar12);
  SwiftUI::UnitPoint::get_center((UnitPoint)MVar12.unknown);
  lVar18 = local_118;
  FUN_100009848(lVar14,local_118,&DAT_10075fc58);
  puVar1 = (undefined8 *)(lVar18 + *(int *)(local_108 + 0x24));
  *puVar1 = uVar26;
  puVar1[1] = uVar22;
  puVar1[2] = uVar16;
  *(int *)(puVar1 + 3) = (int)MVar12.unknown;
  puVar1[4] = uVar23;
  puVar1[5] = uVar24;
  *(undefined1 *)(puVar1 + 6) = 1;
  FUN_100009a38(lVar14,&DAT_10075fc58);
  local_d0 = CONCAT71(local_d0._1_7_,uVar3);
  local_c8 = uVar19;
  SwiftUI::State::get_wrappedValue(SVar7);
  lVar14 = local_100;
  uVar19 = 0x3feccccccccccccd;
  if (((local_10c | local_b9 ^ 0xffffffff) & 1) == 0) {
    uVar19 = 0x3fd0000000000000;
  }
  FUN_100009848(lVar18,local_100,&DAT_10075fc60);
  *(undefined8 *)(lVar14 + *(int *)(local_f8 + 0x24)) = uVar19;
  FUN_100009a38(lVar18,&DAT_10075fc60);
  FUN_100009a74(lVar14,local_d8,&DAT_10075fc68);
  return;
}

