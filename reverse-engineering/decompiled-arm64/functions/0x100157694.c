// rea decompile_all
// name: FUN_100157694
// address: 0x100157694
// body: available
// range: 0x100157694-0x100157d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100157694(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  State SVar6;
  RoundedCornerStyle RVar7;
  long lVar8;
  HStack HVar9;
  ModifiedContent MVar10;
  VerticalAlignment VVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined7 extraout_var;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar17;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar18;
  long extraout_x8_05;
  ulong uVar19;
  long extraout_x12;
  Alignment AVar20;
  ulong uVar21;
  code *pcVar22;
  long lVar23;
  HierarchicalShapeStyle HVar24;
  undefined1 auVar25 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [8];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [8];
  undefined8 auStack_1b0 [4];
  long alStack_190 [3];
  undefined *local_178;
  undefined8 local_170;
  undefined8 local_168;
  long local_160;
  undefined *local_158;
  undefined *local_150;
  undefined8 *local_148;
  long local_140;
  long local_138;
  undefined *local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined *local_c0;
  long lStack_b8;
  undefined *local_b0;
  undefined *puStack_a8;
  undefined *local_a0;
  undefined *puStack_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  char local_79;
  undefined *local_78;
  undefined *puStack_70;
  
  lVar8 = 0;
  local_f8 = param_1;
  FUN_100157054();
  local_108 = *(long *)(lVar8 + -8);
  local_100 = *(long *)(local_108 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(local_100 + 0xfU & 0xfffffffffffffff0);
  local_110 = (long)alStack_190 - extraout_x8;
  local_150 = (undefined *)SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_150 + -8) + 0x40));
  puVar17 = (undefined8 *)
            (((long)alStack_190 - extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_148 = puVar17;
  HVar9 = SwiftUI::HStack::typeMetadataAccessor();
  lVar23 = *(long *)(HVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar23 + 0x40) + 0xfU & 0xfffffffffffffff0);
  AVar20.unknown = (undefined *)((long)puVar17 - extraout_x8_01);
  MVar10 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  alStack_190[2] = *(long *)(MVar10.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(alStack_190[2] + 0x40) + 0xfU & 0xfffffffffffffff0);
  HVar24.unknown = AVar20.unknown + -extraout_x8_02;
  local_178 = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_140 = *(long *)(local_178 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_140 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  alStack_190[1] = (long)HVar24.unknown - extraout_x8_03;
  FUN_100003dcc(&DAT_1007699b8);
  local_130 = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_120 = *(long *)(local_130 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(local_120 + 0x40) + 0xfU & 0xfffffffffffffff0,local_130,local_130);
  lVar18 = ((long)HVar24.unknown - extraout_x8_03) - extraout_x8_04;
  local_160 = lVar18;
  VVar11.unknown = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_118 = *(long *)(VVar11.unknown + -8);
  local_158 = VVar11.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_118 + 0x40));
  lVar18 = lVar18 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_138 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12;
  local_170 = param_4;
  local_168 = param_3;
  local_128 = lVar18;
  local_e0 = param_3;
  uStack_d8 = param_4;
  local_d0 = param_2;
  VVar11 = SwiftUI::VerticalAlignment::get_center(VVar11);
  SwiftUI::HStack::_init(VVar11);
  puVar12 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar9.unknown);
  (extension_SwiftUI)::SwiftUI::View::_padding((EdgeInsets)HVar9.unknown);
  (**(code **)(lVar23 + 8))();
  AVar20 = SwiftUI::Alignment::get_leading(AVar20);
  puStack_70 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar13 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_78 = puVar12;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar10.unknown,&local_78);
  *(undefined **)(lVar18 + -0x10) = MVar10.unknown;
  *(undefined **)(lVar18 + -8) = puVar13;
  *(undefined **)(lVar18 + -0x20) = AVar20.unknown;
  *(undefined **)(lVar18 + -0x18) = HVar9.unknown;
  *(undefined1 *)(lVar18 + -0x28) = 1;
  *(undefined8 *)(lVar18 + -0x30) = 0;
  *(undefined1 *)(lVar18 + -0x38) = 1;
  *(undefined8 *)(lVar18 + -0x40) = 0;
  lVar23 = alStack_190[1];
  (extension_SwiftUI)::SwiftUI::View::_frame((Alignment)0x0);
  (**(code **)(alStack_190[2] + 8))(HVar24.unknown,MVar10.unknown);
  HVar24 = SwiftUI::HierarchicalShapeStyle::get_secondary(HVar24);
  puVar1 = (undefined1 *)(param_2 + *(int *)(lVar8 + 0x30));
  local_88 = *(undefined8 *)(puVar1 + 8);
  local_90 = CONCAT31(local_90._1_3_,*puVar1);
  SVar6.unfulfilled = 0x18;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar6);
  puVar12 = local_150;
  local_8c = 0x3e4ccccd;
  if (local_79 == '\0') {
    local_8c = 0x3dcccccd;
  }
  local_90 = SUB84(HVar24.unknown,0);
  iVar3 = *(int *)(local_150 + 0x14);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar7 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  puVar17 = local_148;
  (**(code **)(*(long *)(CONCAT71(extraout_var,RVar7.value) + -8) + 0x68))
            ((long)local_148 + (long)iVar3,uVar2,CONCAT71(extraout_var,RVar7.value));
  auVar25 = NEON_fmov(0x4038000000000000,8);
  puVar17[1] = auVar25._8_8_;
  *puVar17 = auVar25._0_8_;
  puVar14 = &DAT_100761ce0;
  FUN_1000025c4(&DAT_100761ce0);
  puVar4 = local_178;
  puStack_98 = 
  PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
  ;
  puVar15 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_a0 = puVar13;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             local_178,&local_a0);
  puVar13 = &DAT_100761ce8;
  FUN_100009b40(&DAT_100761ce8,&DAT_100761ce0,
                PTR_SwiftUI__SwiftUI___OpacityShapeStyle<undefined>_>SwiftUI__ShapeStyle_1006ffdc8);
  puVar16 = puVar13;
  FUN_100157f40();
  *(undefined **)(lVar18 + -0x10) = puVar16;
  lVar18 = local_160;
  (extension_SwiftUI)::SwiftUI::View::_background
            (local_160,&local_90,puVar17,0x100,puVar4,puVar14,puVar12,puVar15,puVar13);
  FUN_10000908c(puVar17);
  (**(code **)(local_140 + 8))(lVar23,puVar4);
  lVar5 = local_108;
  lVar23 = local_110;
  (**(code **)(local_108 + 0x10))(local_110,param_2,lVar8);
  uVar19 = (ulong)*(byte *)(lVar5 + 0x50);
  uVar21 = uVar19 + 0x20 & (uVar19 ^ 0xffffffffffffffff);
  puVar12 = &DAT_100713a88;
  _swift_allocObject(&DAT_100713a88,uVar21 + local_100,uVar19 | 7);
  *(undefined8 *)(puVar12 + 0x10) = local_168;
  *(undefined8 *)(puVar12 + 0x18) = local_170;
  (**(code **)(lVar5 + 0x20))(puVar12 + uVar21,lVar23,lVar8);
  puVar13 = &DAT_1007699c0;
  FUN_100009b40(&DAT_1007699c0,&DAT_1007699b8,
                PTR_SwiftUI__SwiftUI___InsettableBackgroundShapeModifier<undefined,undefined>_>SwiftUI__ViewModifier_100700310
               );
  puVar4 = local_130;
  puVar14 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puVar16 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_b0 = puVar15;
  puStack_a8 = puVar13;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             local_130,&local_b0);
  lVar23 = local_138;
  (extension_SwiftUI)::SwiftUI::View::_onHover();
  _swift_release(puVar12);
  (**(code **)(local_120 + 8))(lVar18,puVar4);
  FUN_100003e14();
  puVar12 = local_158;
  local_c0 = puVar16;
  lStack_b8 = lVar18;
  _swift_getWitnessTable(puVar14,local_158,&local_c0);
  lVar8 = local_128;
  thunk_FUN_1000b5580(local_128,lVar23,puVar12,puVar14);
  pcVar22 = *(code **)(local_118 + 8);
  (*pcVar22)(lVar23,puVar12);
  FUN_1000b5580(local_f8,lVar8,puVar12,puVar14);
  (*pcVar22)(lVar8,puVar12);
  return;
}

