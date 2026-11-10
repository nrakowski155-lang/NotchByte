// rea decompile_all
// name: FUN_10010980c
// address: 0x10010980c
// body: available
// range: 0x10010980c-0x100109ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100109c04 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10010980c(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  code *pcVar2;
  uint uVar3;
  OpacityTransition OVar4;
  Date DVar5;
  undefined **ppuVar6;
  String *pSVar7;
  String *pSVar8;
  String *pSVar9;
  Text TVar10;
  undefined *puVar11;
  Text TVar12;
  UnitPoint anchor;
  undefined8 *puVar13;
  AnyTransition AVar14;
  String *pSVar15;
  long extraout_x8;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  long lVar17;
  long extraout_x12;
  ulong uVar18;
  char *pcVar19;
  undefined *puVar20;
  undefined **ppuVar21;
  long lVar22;
  undefined *puVar23;
  ulong uVar24;
  String SVar25;
  undefined8 *local_110;
  undefined *local_108;
  long local_100;
  ulong local_f8;
  uint local_ec;
  undefined *local_e8;
  undefined *local_e0;
  long local_d8;
  undefined *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  char *local_a8;
  long local_a0;
  undefined **local_98;
  String local_90;
  undefined8 *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  
  OVar4 = SwiftUI::OpacityTransition::typeMetadataAccessor();
  local_a0 = *(long *)(OVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar16 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar16;
  local_a8 = (char *)SwiftUI::ScaleTransition::typeMetadataAccessor();
  local_c0 = *(long *)(local_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  lVar16 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar23 = &DAT_100766b70;
  FUN_1000025c4();
  lVar22 = *(long *)(puVar23 + -8);
  local_d0 = puVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar22 + 0x40));
  lVar17 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_b0 = lVar17 - extraout_x12;
  DVar5 = Foundation::Date::typeMetadataAccessor();
  local_90 = (String)ZEXT816(0);
  puStack_78 = (undefined *)0x0;
  local_80 = (undefined8 *)0x0;
  local_70 = 0;
  ppuVar21 = &PTR_PTR_10073e740;
  pSVar15 = &local_90;
  ppuVar6 = (undefined **)0x4;
  FUN_1004d0d58(4,pSVar15,DVar5.unknown);
  FUN_100009a38(&local_90,&DAT_100766b78);
  SVar25.bridgeObject = pSVar15;
  SVar25.str = (char *)ppuVar6;
  pSVar7 = (String *)Swift::String::get_count(SVar25);
  if (pSVar7 == (String *)0x0) {
    _swift_bridgeObjectRelease(pSVar15);
    pSVar8 = (String *)PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    pSVar8 = pSVar7;
    FUN_10010a32c(pSVar7,0);
    _swift_bridgeObjectRetain(pSVar15);
    pSVar9 = &local_90;
    FUN_10010a268(pSVar9,pSVar8 + 2,pSVar7,ppuVar6,pSVar15);
    _swift_bridgeObjectRelease(local_90.bridgeObject);
    if (pSVar9 != pSVar7) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100109ce0);
      (*pcVar2)();
    }
    _swift_bridgeObjectRelease(pSVar15);
    ppuVar21 = ppuVar6;
  }
  pcVar19 = pSVar8[1].str;
  local_d8 = lVar22;
  if (pcVar19 == (char *)0x0) {
    TVar10.unknown = (undefined *)0x0;
    puVar23 = (undefined *)0x0;
    uVar18 = 0;
    local_98 = (undefined **)0x0;
  }
  else {
    SVar25 = Swift::String::uppercased(pSVar8[2]);
    local_90 = SVar25;
    FUN_100009414();
    uVar3 = (uint)SVar25.str;
    puVar23 = PTR___type_metadata_for_Swift_String_100701480;
    TVar10 = SwiftUI::Text::_init();
    uVar18 = (ulong)(uVar3 & 1);
    local_98 = ppuVar21;
  }
  lVar17 = 0;
  FUN_1001089dc();
  if (*(char *)(param_2 + *(int *)(lVar17 + 0x18)) == '\x01') {
    if ((char *)0x1 < pSVar8[1].str) {
      if (pSVar8[1].str < pcVar19) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100109ce4);
        (*pcVar2)();
      }
      local_80 = (undefined8 *)(ulong)(pcVar19 != (char *)0x0);
      local_90.bridgeObject = pSVar8 + 2;
      local_90.str = (char *)pSVar8;
      puStack_78 = (undefined *)((long)pcVar19 << 1 | 1);
      puVar20 = &DAT_100766b80;
      FUN_1000025c4(&DAT_100766b80);
      puVar11 = &DAT_100766b88;
      FUN_100009b40(&DAT_100766b88,&DAT_100766b80,
                    PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Sequence_100701ce8);
      SVar25 = Swift::String::_init(&local_90,puVar20,puVar11);
      SVar25 = Swift::String::uppercased(SVar25);
      _swift_bridgeObjectRelease();
      local_90 = SVar25;
      FUN_100009414();
      local_ec = (uint)&local_90;
      puVar20 = PTR___type_metadata_for_Swift_String_100701480;
      TVar12 = SwiftUI::Text::_init();
      anchor = SwiftUI::UnitPoint::get_center(TVar12.unknown);
      local_100 = lVar16;
      SwiftUI::ScaleTransition::init(1e-05,anchor);
      lVar17 = local_c8;
      SwiftUI::OpacityTransition::init();
      puVar13 = &DAT_10075e580;
      FUN_100002a04(&DAT_10075e580,PTR_typeMetadataAccessor_1006ff9a0,
                    PTR_SwiftUI__SwiftUI__ScaleTransition_>SwiftUI__Transition_1006ff998);
      puVar11 = &DAT_100766b90;
      local_110 = puVar13;
      FUN_100002a04(&DAT_100766b90,PTR_typeMetadataAccessor_1006ffc50,
                    PTR_SwiftUI__SwiftUI__OpacityTransition_>SwiftUI__Transition_1006ffc40);
      pcVar19 = local_a8;
      lVar22 = local_b0;
      puVar1 = local_d0;
      lVar16 = local_100;
      local_108 = puVar11;
      local_f8 = uVar18;
      local_e8 = puVar23;
      local_e0 = TVar10.unknown;
      (extension_SwiftUI)::SwiftUI::Transition::_combined
                (local_b0,lVar17,local_a8,OVar4.unknown,puVar13,puVar11);
      (**(code **)(local_a0 + 8))(lVar17,OVar4.unknown);
      (**(code **)(local_c0 + 8))(lVar16,pcVar19);
      lVar16 = local_d8;
      (**(code **)(local_d8 + 0x10))(local_b8,lVar22,puVar1);
      local_90.bridgeObject = OVar4.unknown;
      local_90.str = pcVar19;
      local_80 = local_110;
      puStack_78 = local_108;
      pSVar7 = &local_90;
      _swift_getOpaqueTypeConformance2
                (pSVar7,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_Transition_combined<A_where_A1:_SwiftUI_Transition>(with:_A1)__>_some>>_1006ff490
                 ,1);
      puVar23 = local_e8;
      AVar14 = SwiftUI::AnyTransition::_init(pSVar7,puVar1,pSVar7);
      TVar10.unknown = local_e0;
      uVar18 = local_f8;
      (**(code **)(lVar16 + 8))(lVar22,puVar1);
      uVar24 = (ulong)(local_ec & 1);
      goto LAB_100109c4c;
    }
  }
  _swift_release(pSVar8);
  TVar12.unknown = (undefined *)0x0;
  puVar20 = (undefined *)0x0;
  uVar24 = 0;
  ppuVar21 = (undefined **)0x0;
  AVar14.unknown = (undefined *)0x0;
LAB_100109c4c:
  ppuVar6 = local_98;
  *param_1 = TVar10.unknown;
  param_1[1] = puVar23;
  param_1[2] = uVar18;
  param_1[3] = local_98;
  param_1[4] = TVar12.unknown;
  param_1[5] = puVar20;
  param_1[6] = uVar24;
  param_1[7] = ppuVar21;
  param_1[8] = AVar14.unknown;
  FUN_100029a4c(TVar10.unknown,puVar23,uVar18,local_98);
  FUN_100109e38(TVar12.unknown,puVar20,uVar24,ppuVar21,AVar14.unknown);
  FUN_100109f4c(TVar12.unknown,puVar20,uVar24,ppuVar21,AVar14.unknown);
  FUN_100029af0(TVar10.unknown,puVar23,uVar18,ppuVar6);
  return;
}

