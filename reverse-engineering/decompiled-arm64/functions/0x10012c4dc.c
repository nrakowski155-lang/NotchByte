// rea decompile_all
// name: FUN_10012c4dc
// address: 0x10012c4dc
// body: available
// range: 0x10012c4dc-0x10012c977 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010012c8e8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10012c4dc(undefined1 *param_1,double param_2,long param_3,undefined4 param_4,
                  undefined8 *param_5)

{
  OpacityTransition OVar1;
  ScaleTransition SVar2;
  undefined *puVar3;
  Binding BVar4;
  Alignment AVar5;
  _FrameLayout _Var6;
  UnitPoint anchor;
  undefined8 *puVar7;
  undefined **ppuVar8;
  AnyTransition AVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar10;
  undefined *puVar11;
  code *pcVar12;
  long extraout_x12;
  long lVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  undefined *local_140;
  undefined8 local_138;
  uint local_12c;
  code *local_128;
  undefined *local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  undefined *local_f8;
  code *local_f0;
  undefined4 local_e4;
  undefined *local_e0;
  undefined *puStack_d8;
  undefined8 *local_d0;
  undefined *local_c8;
  long lStack_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  
  local_e4 = param_4;
  OVar1 = SwiftUI::OpacityTransition::typeMetadataAccessor();
  local_100 = *(long *)(OVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar15 = (long)&local_140 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar2 = SwiftUI::ScaleTransition::typeMetadataAccessor();
  local_110 = *(long *)(SVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110 + 0x40));
  lVar16 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100766b70;
  FUN_1000025c4();
  local_108 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_108 + 0x40));
  lVar10 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_118 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12;
  puStack_d8 = (undefined *)param_5[1];
  local_e0 = (undefined *)*param_5;
  local_d0 = (undefined8 *)param_5[2];
  BVar4.unknown = &DAT_1007687e8;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar4);
  lVar13 = *(long *)(CONCAT71(uStack_7f,local_80) + 0x10);
  _swift_bridgeObjectRelease();
  pcVar12 = (code *)0x0;
  puVar11 = (undefined *)0x0;
  local_f0 = (code *)0x0;
  local_f8 = (undefined *)0x0;
  if (lVar13 != 1) {
    local_140 = OVar1.unknown;
    if (lVar13 + -1 == param_3) {
      puVar14 = &DAT_100711710;
      _swift_allocObject(&DAT_100711710,0x150,7);
      _memcpy(puVar14 + 0x10,param_5,0x138);
      pcVar12 = (code *)0x0;
      puVar11 = (undefined *)0x0;
      *(long *)(puVar14 + 0x148) = param_3;
      local_f0 = FUN_10012ebc0;
      local_f8 = puVar14;
    }
    else {
      if (param_3 == 0) {
        local_f0 = (code *)0x0;
        puVar14 = (undefined *)0x0;
      }
      else {
        puVar14 = &DAT_100711738;
        _swift_allocObject(&DAT_100711738,0x150,7);
        _memcpy(puVar14 + 0x10,param_5,0x138);
        *(long *)(puVar14 + 0x148) = param_3;
        FUN_10012e85c(param_5);
        local_f0 = thunk_FUN_10012ebc0;
      }
      puVar11 = &DAT_1007116e8;
      local_f8 = puVar14;
      _swift_allocObject(&DAT_1007116e8,0x150,7);
      _memcpy(puVar11 + 0x10,param_5,0x138);
      *(long *)(puVar11 + 0x148) = param_3;
      pcVar12 = FUN_10012eb98;
    }
    FUN_10012e85c(param_5);
    OVar1.unknown = local_140;
  }
  local_80 = 0;
  local_128 = pcVar12;
  local_120 = puVar11;
  SwiftUI::State::init(&local_e0,&local_80,PTR___type_metadata_for_Swift_Bool_100701758);
  local_12c = (uint)(byte)local_e0;
  local_138 = puStack_d8;
  FUN_10019bb8c(&local_e0,local_e4);
  FUN_10003655c(&local_e0,local_c8);
  (**(code **)(lStack_c0 + 0x10))(local_c8,lStack_c0);
  AVar5.unknown = (undefined *)&local_e0;
  FUN_100009f08();
  SwiftUI::Alignment::get_center(AVar5);
  _Var6 = SwiftUI::_FrameLayout::_init((undefined *)((double)(long)local_c8 * param_2));
  anchor = SwiftUI::UnitPoint::get_center(_Var6.unknown);
  SwiftUI::ScaleTransition::init(1e-05,anchor);
  SwiftUI::OpacityTransition::init();
  puVar7 = &DAT_10075e580;
  FUN_100002a04(&DAT_10075e580,PTR_typeMetadataAccessor_1006ff9a0,
                PTR_SwiftUI__SwiftUI__ScaleTransition_>SwiftUI__Transition_1006ff998);
  puVar11 = &DAT_100766b90;
  FUN_100002a04(&DAT_100766b90,PTR_typeMetadataAccessor_1006ffc50,
                PTR_SwiftUI__SwiftUI__OpacityTransition_>SwiftUI__Transition_1006ffc40);
  (extension_SwiftUI)::SwiftUI::Transition::_combined
            (lVar10,lVar15,SVar2.unknown,OVar1.unknown,puVar7,puVar11);
  (**(code **)(local_100 + 8))(lVar15,OVar1.unknown);
  (**(code **)(local_110 + 8))(lVar16,SVar2.unknown);
  lVar13 = local_108;
  (**(code **)(local_108 + 0x10))(local_118,lVar10,puVar3);
  ppuVar8 = &local_e0;
  local_e0 = SVar2.unknown;
  puStack_d8 = OVar1.unknown;
  local_d0 = puVar7;
  local_c8 = puVar11;
  _swift_getOpaqueTypeConformance2
            (ppuVar8,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_Transition_combined<A_where_A1:_SwiftUI_Transition>(with:_A1)__>_some>>_1006ff490
             ,1);
  AVar9 = SwiftUI::AnyTransition::_init(ppuVar8,puVar3,ppuVar8);
  (**(code **)(lVar13 + 8))(lVar10,puVar3);
  *param_1 = (char)local_12c;
  *(undefined8 *)(param_1 + 8) = local_138;
  param_1[0x10] = (char)local_e4;
  *(code **)(param_1 + 0x18) = local_f0;
  *(undefined **)(param_1 + 0x20) = local_f8;
  *(code **)(param_1 + 0x28) = local_128;
  *(undefined **)(param_1 + 0x30) = local_120;
  *(undefined8 *)(param_1 + 0x40) = uStack_a8;
  *(undefined8 *)(param_1 + 0x38) = local_b0;
  *(undefined8 *)(param_1 + 0x50) = uStack_98;
  *(undefined8 *)(param_1 + 0x48) = uStack_a0;
  *(undefined8 *)(param_1 + 0x60) = uStack_88;
  *(undefined8 *)(param_1 + 0x58) = local_90;
  *(undefined **)(param_1 + 0x68) = AVar9.unknown;
  return;
}

