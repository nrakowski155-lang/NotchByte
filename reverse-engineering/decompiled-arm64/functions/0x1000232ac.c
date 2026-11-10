// rea decompile_all
// name: FUN_1000232ac
// address: 0x1000232ac
// body: available
// range: 0x1000232ac-0x100023847 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000232ac(undefined8 param_1,undefined8 *param_2,undefined *param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  State SVar6;
  ModifiedContent MVar7;
  Binding BVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  Alignment AVar12;
  TargetProtocolConformanceDescriptor *pTVar13;
  undefined *puVar14;
  HorizontalAlignment HVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined8 uVar18;
  long extraout_x8;
  long lVar19;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *puVar20;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar21;
  undefined8 auStack_1e0 [4];
  undefined *local_1c0;
  undefined *local_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  long local_1a0;
  undefined *local_198;
  undefined *local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined *local_178;
  undefined8 local_170;
  long local_168;
  code *local_160;
  long local_158;
  long local_150;
  long local_148;
  undefined *local_140;
  undefined *local_138;
  undefined *local_130;
  long local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  undefined *local_c8;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined *puStack_b0;
  TargetProtocolConformanceDescriptor *local_a8;
  undefined *puStack_a0;
  undefined *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_120 = param_1;
  local_118 = param_8;
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  _swift_getTupleTypeMetadata2(0xff,param_5,MVar7.unknown,0,0);
  local_138 = (undefined *)SwiftUI::TupleView::typeMetadataAccessor();
  puVar20 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,local_138);
  local_140 = puVar20;
  local_130 = (undefined *)SwiftUI::VStack::typeMetadataAccessor();
  local_128 = *(long *)(local_130 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_128 + 0x40));
  lVar19 = (long)&local_1c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_150 = lVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar19 - extraout_x12;
  local_148 = lVar19;
  BVar8 = SwiftUI::Binding::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(BVar8.unknown + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar19 = lVar19 - extraout_x8_00;
  lVar9 = 0;
  local_198 = (undefined *)lVar19;
  FUN_100023e60(0,param_3,param_6);
  local_160 = *(code **)(lVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)((long)local_160 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar19 = lVar19 - extraout_x8_01;
  local_1a0 = lVar19;
  local_178 = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_158 = *(long *)(local_178 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_158 + 0x40));
  puVar20 = (undefined *)(lVar19 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  local_190 = puVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar1 = local_118;
  lVar19 = (long)puVar20 - extraout_x12_00;
  local_1c0 = (undefined *)*param_2;
  puVar10 = param_2;
  puVar20 = param_3;
  uVar18 = param_4;
  local_188 = param_4;
  local_180 = param_5;
  local_170 = param_7;
  local_168 = lVar19;
  FUN_100023848();
  uStack_70 = uVar1;
  lVar11 = 0;
  local_1b8 = puVar20;
  local_1b0 = puVar10;
  local_98 = param_3;
  local_90 = param_4;
  local_88 = param_5;
  uStack_80 = param_6;
  local_78 = param_7;
  FUN_100022ed0(0,&local_98);
  AVar12.unknown = local_1c0;
  puVar10 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x50));
  uVar1 = *puVar10;
  uVar2 = puVar10[1];
  local_1a8 = param_2;
  _swift_bridgeObjectRetain(local_1c0);
  FUN_100009df4(uVar1,uVar2);
  puVar17 = param_3;
  SVar6 = SwiftUI::State::typeMetadataAccessor();
  puVar20 = local_198;
  SwiftUI::State::get_projectedValue(SVar6);
  FUN_100022f18(lVar11);
  *(undefined **)(lVar19 + -0x18) = param_3;
  *(undefined8 *)(lVar19 + -0x10) = param_6;
  *(undefined8 *)(lVar19 + -0x20) = uVar18;
  lVar19 = local_1a0;
  FUN_100023950(local_1a0,AVar12.unknown,local_1b0,local_1b8,uVar1,uVar2,puVar20,lVar11,puVar17);
  SwiftUI::Alignment::get_center(AVar12);
  pTVar13 = &TargetProtocolConformanceDescriptor_100612648;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100612648,lVar9);
  puVar20 = local_190;
  (extension_SwiftUI)::SwiftUI::View::_frame((Alignment)0x4072c00000000000);
  (**(code **)((long)local_160 + 8))(lVar19,lVar9);
  puVar17 = local_178;
  puStack_a0 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  puVar14 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_a8 = pTVar13;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             local_178,&local_a8);
  lVar19 = local_168;
  local_198 = puVar14;
  thunk_FUN_1000b5580(local_168,puVar20,puVar17,puVar14);
  lVar9 = local_158;
  local_160 = *(code **)(local_158 + 8);
  HVar15.unknown = puVar20;
  (*local_160)(puVar20,puVar17);
  uStack_f8 = local_188;
  local_f0 = local_180;
  local_e0 = local_170;
  uStack_d8 = local_118;
  local_d0 = local_1a8;
  local_100 = param_3;
  uStack_e8 = param_6;
  HVar15 = SwiftUI::HorizontalAlignment::get_center(HVar15);
  lVar11 = local_150;
  SwiftUI::VStack::_init(HVar15);
  puVar14 = local_130;
  puVar16 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable(PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,local_130)
  ;
  lVar4 = local_148;
  thunk_FUN_1000b5580(local_148,lVar11,puVar14,puVar16);
  lVar5 = local_128;
  pcVar21 = *(code **)(local_128 + 8);
  (*pcVar21)(lVar11,puVar14);
  (**(code **)(lVar9 + 0x10))(puVar20,lVar19,puVar17);
  local_98 = puVar20;
  (**(code **)(lVar5 + 0x10))(lVar11,lVar4,puVar14);
  local_90 = lVar11;
  local_b8 = puVar17;
  puStack_b0 = puVar14;
  local_c8 = local_198;
  puStack_c0 = puVar16;
  FUN_1000b5598(local_120,&local_98,2,&local_b8,&local_c8);
  (*pcVar21)(lVar4,puVar14);
  pcVar3 = local_160;
  (*local_160)(lVar19,puVar17);
  (*pcVar21)(lVar11,puVar14);
  (*pcVar3)(puVar20,puVar17);
  return;
}

