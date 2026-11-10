// rea decompile_all
// name: FUN_10009c3ac
// address: 0x10009c3ac
// body: available
// range: 0x10009c3ac-0x10009c787 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009c3ac(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  Binding<bool> isPresented;
  UTType document;
  State SVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  Alignment AVar7;
  undefined *puVar8;
  Binding<bool> *pBVar9;
  UTType UVar10;
  Binding<bool> *pBVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar12;
  undefined8 *unaff_x20;
  long lVar13;
  long lVar14;
  undefined *puVar15;
  long lVar16;
  Set SVar17;
  undefined8 auStack_150 [6];
  undefined *apuStack_120 [2];
  long local_110 [3];
  undefined *apuStack_f8 [3];
  Binding<bool> local_d0;
  UTType UStack_c8;
  undefined *local_c0;
  Binding<bool> *pBStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_110[1] = param_1;
  apuStack_f8[0] = (undefined *)UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  local_110[2] = *(long *)(apuStack_f8[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110[2] + 0x40));
  lVar14 = (long)apuStack_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007632d8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  SVar17.unknown = (undefined *)(lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_1007632e0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = (long)SVar17.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_1007632e8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar13 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_1007632f0;
  FUN_1000025c4();
  local_110[0] = *(long *)(puVar6 + -8);
  apuStack_120[1] = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110[0] + 0x40));
  lVar16 = lVar13 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  AVar7.unknown = (undefined *)unaff_x20;
  FUN_10009c788(SVar17.unknown);
  SwiftUI::Alignment::get_center(AVar7);
  SwiftUI::_FrameLayout::_init((Alignment)0x408a400000000000);
  FUN_100009848(SVar17.unknown,lVar12,&DAT_1007632d8);
  puVar1 = (undefined8 *)(lVar12 + *(int *)(puVar4 + 0x24));
  puVar1[1] = uStack_90;
  *puVar1 = local_98;
  puVar1[3] = uStack_80;
  puVar1[2] = local_88;
  puVar1[5] = uStack_70;
  puVar1[4] = local_78;
  FUN_100009a38(SVar17.unknown,&DAT_1007632d8);
  SVar17 = SwiftUI::Edge::Set::get_all(SVar17);
  FUN_100009848(lVar12,lVar13,&DAT_1007632e0);
  puVar2 = (undefined1 *)(lVar13 + *(int *)(puVar5 + 0x24));
  *puVar2 = (char)SVar17.unknown;
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 8) = 0;
  *(undefined8 *)(puVar2 + 0x20) = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  puVar2[0x28] = 1;
  FUN_100009a38(lVar12,&DAT_1007632e0);
  puVar4 = &DAT_1007632f8;
  FUN_1000025c4();
  puVar6 = &DAT_100763300;
  FUN_100009990(&DAT_100763300,&DAT_1007632e8,FUN_10009d524,
                PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
               );
  puVar15 = &DAT_100763348;
  FUN_100003dcc();
  puVar8 = puVar15;
  FUN_10009d760();
  pBVar9 = &local_d0;
  local_d0.unknown = puVar15;
  UStack_c8.unknown = puVar8;
  _swift_getOpaqueTypeConformance2
            (pBVar9,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_static_SwiftUI_ToolbarContentBuilder_buildBlock<A_where_A:_SwiftUI_ToolbarContent>(A)__>_some>>_100700050
             ,1);
  (extension_SwiftUI)::SwiftUI::View::_toolbar();
  FUN_100009a38(lVar13,&DAT_1007632e8);
  uStack_a8 = unaff_x20[5];
  local_b0 = (undefined *)unaff_x20[4];
  SVar3.unfulfilled = 0x18;
  FUN_1000025c4();
  SwiftUI::State::get_projectedValue(SVar3);
  document.unknown = UStack_c8.unknown;
  isPresented.unknown = local_d0.unknown;
  puVar15 = (undefined *)*unaff_x20;
  UVar10.unknown = puVar15;
  local_b0 = puVar15;
  _swift_retain();
  UniformTypeIdentifiers::UTType::get_plainText(UVar10);
  pBVar11 = &local_d0;
  local_d0.unknown = puVar5;
  UStack_c8.unknown = puVar4;
  local_c0 = puVar6;
  pBStack_b8 = pBVar9;
  _swift_getOpaqueTypeConformance2
            (pBVar11,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_toolbar<A_where_A1:_SwiftUI_ToolbarContent>(content:_()__>_A1)__>_some>>_1007007d0
             ,1);
  pBVar9 = pBVar11;
  FUN_10009d7e0();
  *(Binding<bool> **)(lVar16 + -0x10) = pBVar9;
  *(undefined **)(lVar16 + -0x20) = &DAT_10070bb50;
  *(Binding<bool> **)(lVar16 + -0x18) = pBVar11;
  puVar4 = apuStack_120[1];
  *(undefined8 *)(lVar16 + -0x30) = 0;
  *(undefined **)(lVar16 + -0x28) = puVar4;
  (extension_SwiftUI)::SwiftUI::View::_fileExporter(isPresented,document);
  _swift_release(document.unknown);
  _swift_release(isPresented.unknown);
  (**(code **)(local_110[2] + 8))(lVar14,apuStack_f8[0]);
  _swift_release(puVar15);
  (**(code **)(local_110[0] + 8))(lVar16,puVar4);
  return;
}

