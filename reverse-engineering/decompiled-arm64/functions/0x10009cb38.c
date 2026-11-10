// rea decompile_all
// name: FUN_10009cb38
// address: 0x10009cb38
// body: available
// range: 0x10009cb38-0x10009cf3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010009ce74 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10009cb38(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  undefined *puVar6;
  ToolbarItemPlacement TVar7;
  undefined *puVar8;
  ToolbarItemGroup<undefined> TVar9;
  undefined8 *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x12;
  ToolbarItemPlacement placement;
  long lVar12;
  undefined *puVar13;
  ToolbarContentBuilder TVar14;
  long alStack_d0 [2];
  long local_c0;
  undefined *local_b8;
  long local_b0;
  undefined *local_a8;
  long local_a0;
  long local_98;
  undefined *local_90;
  undefined *local_88;
  long local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined8 *puStack_68;
  
  puVar6 = &DAT_100763380;
  local_78 = param_1;
  FUN_1000025c4();
  local_88 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar11 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100763388;
  local_a0 = lVar11;
  FUN_1000025c4();
  lVar12 = *(long *)(puVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_80 = lVar11;
  TVar7 = SwiftUI::ToolbarItemPlacement::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(TVar7.unknown + -8) + 0x40));
  placement.unknown = (undefined *)(lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_100763390;
  FUN_1000025c4();
  local_98 = *(long *)(puVar8 + -8);
  local_90 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  puVar13 = placement.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100763348;
  FUN_1000025c4();
  TVar7.unknown = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  TVar14.unknown = puVar13 + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)TVar14.unknown - extraout_x12;
  if ((*(byte *)(param_2 + 8) & 1) == 0) {
    SwiftUI::ToolbarItemPlacement::get_principal(TVar7);
    local_a8 = puVar6;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long *)(lVar11 + -0x10) = param_2;
    FUN_10009d828();
    TVar9 = SwiftUI::ToolbarItemGroup::_init(placement);
    SwiftUI::ToolbarItemPlacement::get_primaryAction((ToolbarItemPlacement)TVar9.unknown);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long *)(lVar11 + -0x10) = param_2;
    FUN_1000025c4(&DAT_1007633a0);
    puVar6 = &DAT_1007633a8;
    FUN_100003dcc();
    puVar10 = &DAT_1007633b0;
    local_c0 = lVar12;
    local_b8 = puVar13;
    local_b0 = lVar11;
    FUN_100009b40(&DAT_1007633b0,&DAT_1007633a8,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    local_70 = puVar6;
    puStack_68 = puVar10;
    _swift_getOpaqueTypeConformance2
              (&local_70,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_help(SwiftUI_LocalizedStringKey)__>_some>>_100700718
               ,1);
    lVar5 = local_80;
    SwiftUI::ToolbarItemGroup::_init(placement);
    puVar6 = local_88;
    puVar4 = local_90;
    lVar3 = local_98;
    lVar2 = local_a0;
    iVar1 = *(int *)(local_88 + 0x30);
    (**(code **)(local_98 + 0x10))(local_a0,puVar13,local_90);
    puVar13 = local_a8;
    lVar11 = local_b0;
    (**(code **)(lVar12 + 0x10))(lVar2 + iVar1,lVar5,local_a8);
    SwiftUI::TupleToolbarContent::init(TVar14.unknown,&local_70,puVar6);
    puVar6 = &DAT_100763360;
    FUN_1000025c4();
    (**(code **)(*(long *)(puVar6 + -8) + 0x38))(TVar14.unknown,0,1,puVar6);
    FUN_100009b40(&DAT_100763358,&DAT_100763360,
                  PTR_SwiftUI__SwiftUI__TupleToolbarContent<undefined>_>SwiftUI__ToolbarContent_1006fff00
                 );
    SwiftUI::ToolbarContentBuilder::_buildIf(TVar14);
    FUN_10009d870(TVar14.unknown);
    (**(code **)(local_c0 + 8))(lVar5,puVar13);
    TVar14.unknown = local_b8;
    (**(code **)(lVar3 + 8))(local_b8,puVar4);
  }
  else {
    puVar6 = &DAT_100763360;
    FUN_1000025c4();
    (**(code **)(*(long *)(puVar6 + -8) + 0x38))(TVar14.unknown,1,1,puVar6);
    FUN_100009b40(&DAT_100763358,&DAT_100763360,
                  PTR_SwiftUI__SwiftUI__TupleToolbarContent<undefined>_>SwiftUI__ToolbarContent_1006fff00
                 );
    SwiftUI::ToolbarContentBuilder::_buildIf(TVar14);
    FUN_10009d870(TVar14.unknown);
  }
  FUN_10009d760();
  SwiftUI::ToolbarContentBuilder::_buildBlock(local_78,lVar11,puVar8,TVar14.unknown);
  FUN_10009d870(lVar11);
  return;
}

