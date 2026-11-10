// rea decompile_all
// name: FUN_1001570ec
// address: 0x1001570ec
// body: available
// range: 0x1001570ec-0x100157507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001570ec(undefined8 param_1,long param_2)

{
  long lVar1;
  Button BVar2;
  HStack HVar3;
  ModifiedContent MVar4;
  ModifiedContent MVar5;
  ModifiedContent MVar6;
  ModifiedContent MVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined7 extraout_var;
  long lVar13;
  long *plVar14;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar15;
  long lVar16;
  long extraout_x12;
  long extraout_x12_00;
  ulong uVar17;
  undefined8 unaff_x20;
  long lVar18;
  code *pcVar19;
  long lVar20;
  long local_160;
  long local_158;
  undefined *local_150;
  undefined *local_148;
  long local_140;
  long local_138;
  undefined *local_130;
  undefined *local_128;
  long local_120;
  long local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_c8;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined *puStack_b0;
  undefined *local_a8;
  undefined *puStack_a0;
  undefined *local_98;
  undefined *puStack_90;
  undefined *local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *puStack_70;
  long lVar12;
  
  lVar20 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)&local_160 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  uStack_108 = *(undefined8 *)(param_2 + 0x10);
  local_110 = *(undefined8 *)(param_2 + 0x18);
  local_118 = param_2;
  HVar3 = SwiftUI::HStack::typeMetadataAccessor();
  MVar4 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar5 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  FUN_100003dcc(&DAT_1007699b8);
  MVar6 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar8 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar3.unknown);
  puVar11 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_70 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar9 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_78 = puVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar4.unknown,&local_78);
  puStack_80 = 
  PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
  ;
  puVar10 = puVar11;
  local_88 = puVar9;
  _swift_getWitnessTable(puVar11,MVar5.unknown,&local_88);
  puVar8 = &DAT_1007699c0;
  FUN_100009b40(&DAT_1007699c0,&DAT_1007699b8,
                PTR_SwiftUI__SwiftUI___InsettableBackgroundShapeModifier<undefined,undefined>_>SwiftUI__ViewModifier_100700310
               );
  puVar9 = puVar11;
  local_98 = puVar10;
  puStack_90 = puVar8;
  _swift_getWitnessTable(puVar11,MVar6.unknown,&local_98);
  puVar8 = puVar9;
  FUN_100003e14();
  local_128 = MVar7.unknown;
  local_a8 = puVar9;
  puStack_a0 = puVar8;
  _swift_getWitnessTable(puVar11,MVar7.unknown,&local_a8);
  local_130 = puVar11;
  BVar2 = SwiftUI::Button::typeMetadataAccessor();
  lVar12 = CONCAT71(extraout_var,BVar2.fillVertically);
  local_120 = *(long *)(lVar12 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_120 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  puVar8 = PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90;
  local_140 = lVar18 - extraout_x8;
  _swift_getWitnessTable(PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90,lVar12);
  puVar11 = puVar8;
  local_148 = puVar8;
  FUN_100157e94();
  puStack_c0 = &DAT_100710320;
  lVar13 = 0;
  local_150 = puVar11;
  local_c8 = lVar12;
  local_b8 = puVar8;
  puStack_b0 = puVar11;
  _swift_getOpaqueTypeMetadata2
            (0,&local_c8,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_ButtonStyle>(A1)__>_some>>_1007005d8
             ,0);
  local_138 = *(long *)(lVar13 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_138 + 0x40));
  lVar16 = (lVar18 - extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_160 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar1 = local_118;
  local_158 = lVar16 - extraout_x12_00;
  (**(code **)(lVar20 + 0x10))(lVar18,unaff_x20,local_118);
  uVar15 = (ulong)*(byte *)(lVar20 + 0x50);
  uVar17 = uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff);
  puVar8 = &DAT_100713a60;
  _swift_allocObject(&DAT_100713a60,uVar17 + extraout_x12,uVar15 | 7);
  *(undefined8 *)(puVar8 + 0x10) = uStack_108;
  *(undefined8 *)(puVar8 + 0x18) = local_110;
  (**(code **)(lVar20 + 0x20))(puVar8 + uVar17,lVar18,lVar1);
  lVar16 = local_140;
  SwiftUI::Button::_init();
  puVar11 = local_148;
  puVar8 = local_150;
  lVar1 = local_160;
  local_c8 = 0x4038000000000000;
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (local_160,&local_c8,lVar12,&DAT_100710320,local_148,local_150);
  (**(code **)(local_120 + 8))(lVar16,lVar12);
  puStack_c0 = &DAT_100710320;
  local_b8 = puVar11;
  puStack_b0 = puVar8;
  plVar14 = &local_c8;
  local_c8 = lVar12;
  _swift_getOpaqueTypeConformance2
            (plVar14,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_ButtonStyle>(A1)__>_some>>_1007005d8
             ,1);
  lVar16 = local_158;
  thunk_FUN_1000b5580(local_158,lVar1,lVar13,plVar14);
  pcVar19 = *(code **)(local_138 + 8);
  (*pcVar19)(lVar1,lVar13);
  FUN_1000b5580(param_1,lVar16,lVar13,plVar14);
  (*pcVar19)(lVar16,lVar13);
  return;
}

