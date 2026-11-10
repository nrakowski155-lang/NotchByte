// rea decompile_all
// name: FUN_10055c5b4
// address: 0x10055c5b4
// body: available
// range: 0x10055c5b4-0x10055c85f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055c5b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6)

{
  undefined1 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  HorizontalAlignment HVar5;
  undefined *puVar6;
  Set SVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined **ppuVar11;
  LocalizedStringKey LVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 uVar13;
  long lVar14;
  undefined8 *puVar15;
  long local_d0 [2];
  undefined *apuStack_c0 [3];
  undefined1 auStack_a8 [8];
  undefined *local_a0;
  undefined *puStack_98;
  undefined *local_90;
  undefined **ppuStack_88;
  
  puVar3 = &DAT_1007811e0;
  local_d0[1] = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar15 = (undefined8 *)((long)local_d0 + lVar2);
  puVar3 = &DAT_1007811c0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar14 = (long)puVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007811b8;
  FUN_1001be828();
  local_d0[0] = *(long *)(puVar4 + -8);
  HVar5.unknown = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0[0] + 0x40));
  HVar5 = SwiftUI::HorizontalAlignment::get_center(HVar5);
  *puVar15 = HVar5.unknown;
  *(undefined8 *)((long)apuStack_c0 + lVar2 + -8) = 0;
  *(undefined1 *)((long)apuStack_c0 + lVar2) = 0;
  puVar6 = &DAT_1007812f0;
  FUN_1001be828();
  SVar7.unknown = param_6;
  FUN_10055c8f0((long)puVar15 + (long)*(int *)(puVar6 + 0x2c));
  SVar7 = SwiftUI::Edge::Set::get_top(SVar7);
  uVar13 = 0xc041800000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar7.unknown);
  FUN_10023643c(puVar15,lVar14,&DAT_1007811e0);
  puVar1 = (undefined1 *)(lVar14 + *(int *)(puVar3 + 0x24));
  *puVar1 = (char)SVar7.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar13;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_10024dacc(puVar15,&DAT_1007811e0);
  puVar6 = &DAT_1007811c8;
  apuStack_c0[2] = param_6;
  FUN_1001be828();
  puVar8 = puVar6;
  FUN_10055c868();
  puVar9 = &DAT_1007811e8;
  FUN_1001d5f9c();
  puVar10 = &DAT_1007811f0;
  FUN_1001d7668(&DAT_1007811f0,&DAT_1007811e8,
                PTR_SwiftUI__SwiftUI__ToolbarItem<undefined,undefined>_>SwiftUI__ToolbarContent_1006ff588
               );
  ppuVar11 = &local_a0;
  local_a0 = puVar9;
  puStack_98 = puVar10;
  _swift_getOpaqueTypeConformance
            (ppuVar11,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_static_SwiftUI_ToolbarContentBuilder_buildBlock<A_where_A:_SwiftUI_ToolbarContent>(A)__>_some>>_100700050
             ,1);
  puVar9 = puVar6;
  (extension_SwiftUI)::SwiftUI::View::_toolbar();
  FUN_10024dacc(lVar14,&DAT_1007811c0);
  uVar13 = 0xe000000000000000;
  LVar12 = SwiftUI::LocalizedStringKey::init((String)(ZEXT816(0xe000000000000000) << 0x40));
  local_a0 = puVar3;
  puStack_98 = puVar6;
  local_90 = puVar8;
  ppuStack_88 = ppuVar11;
  _swift_getOpaqueTypeConformance
            (&local_a0,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_toolbar<A_where_A1:_SwiftUI_ToolbarContent>(content:_()__>_A1)__>_some>>_1007007d0
             ,1);
  (extension_SwiftUI)::SwiftUI::View::_navigationTitle(LVar12);
  _swift_bridgeObjectRelease(puVar9);
  _swift_bridgeObjectRelease(uVar13);
  (**(code **)(local_d0[0] + 8))(lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0),puVar4);
  return;
}

