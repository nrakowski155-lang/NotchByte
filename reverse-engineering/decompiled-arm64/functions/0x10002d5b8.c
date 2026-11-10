// rea decompile_all
// name: FUN_10002d5b8
// address: 0x10002d5b8
// body: available
// range: 0x10002d5b8-0x10002da2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002d5b8(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  RGBColorSpace RVar4;
  RoundedCornerStyle RVar5;
  Design DVar6;
  undefined *puVar7;
  Capsule CVar8;
  undefined7 extraout_var;
  undefined *puVar9;
  undefined *puVar10;
  Label<undefined,undefined> LVar11;
  Set SVar12;
  Color color;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  Font FVar13;
  CGFloat radius;
  CGFloat x;
  CGFloat y;
  ShadowStyle SVar14;
  long extraout_x8;
  long extraout_x8_00;
  long lVar15;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  Material MVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined2 auStack_100 [2];
  undefined4 local_fc;
  undefined *local_f8 [2];
  long local_e8;
  undefined *puStack_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  puVar7 = &DAT_10075e588;
  local_fc = param_4;
  local_c8 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar15 = (long)auStack_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_d0 = lVar15;
  CVar8 = SwiftUI::Capsule::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar8.unknown + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar15;
  RVar4 = SwiftUI::Color::RGBColorSpace::typeMetadataAccessor();
  puStack_e0 = (undefined *)CONCAT71(extraout_var,RVar4.value);
  local_e8 = *(long *)(puStack_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar15 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075f988;
  FUN_1000025c4();
  local_f8[1] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar19 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075f968;
  FUN_1000025c4();
  lVar20 = *(long *)(puVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  MVar16.unknown = (undefined *)(lVar19 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_10075f958;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar17 = (long)MVar16.unknown - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_10075f948;
  FUN_1000025c4();
  local_f8[0] = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar18 = lVar17 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_a0 = (undefined1)local_fc;
  local_b0 = param_2;
  uStack_a8 = param_3;
  local_80 = param_2;
  uStack_78 = param_3;
  local_70 = local_a0;
  FUN_1000025c4(&DAT_10075f990);
  FUN_100009990(&DAT_10075f998,&DAT_10075f990,FUN_10001fa30,
                PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
               );
  y.unknown = auStack_c0;
  SVar14.unknown = PTR___type_metadata_for_SwiftUI_Text_100700548;
  LVar11 = SwiftUI::Label::_init();
  SVar12 = SwiftUI::Edge::Set::get_all(LVar11.unknown);
  (**(code **)(lVar20 + 0x10))(lVar17,MVar16.unknown,puVar7);
  puVar1 = (undefined1 *)(lVar17 + *(int *)(puVar9 + 0x24));
  *puVar1 = (char)SVar12.unknown;
  *(undefined8 *)(puVar1 + 0x10) = 0x4024000000000000;
  *(undefined8 *)(puVar1 + 8) = 0x4018000000000000;
  *(undefined8 *)(puVar1 + 0x20) = 0x4024000000000000;
  *(undefined8 *)(puVar1 + 0x18) = 0x4018000000000000;
  puVar1[0x28] = 0;
  (**(code **)(lVar20 + 8))(MVar16.unknown,puVar7);
  SwiftUI::Material::get_bar(MVar16);
  radius.unknown =
       (undefined *)
       (ulong)*(uint *)
               PTR___enum_case_for_SwiftUI_Color_RGBColorSpace_sRGBLinear_SwiftUI_Color_RGBColorSpace_Type___>_SwiftUI_Color_RGBColorSpace_100700850
  ;
  x.unknown = puStack_e0;
  (**(code **)(local_e8 + 0x68))(lVar15);
  color = SwiftUI::Color::init((RGBColorSpace)(__int8)lVar15,0.0,0.33);
  SwiftUI::ShadowStyle::drop(color,radius,x,y,SVar14);
  _swift_release(color.unknown);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  lVar20 = local_d8;
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar5.value) + -8) + 0x68))
            (local_d8,uVar2,CONCAT71(extraout_var_00,RVar5.value));
  lVar15 = lVar18 + *(int *)(local_f8[0] + 0x24);
  FUN_100009848(lVar19,lVar15,&DAT_10075f988);
  puVar7 = &DAT_10075f978;
  FUN_1000025c4();
  FUN_100009368(lVar20,lVar15 + *(int *)(puVar7 + 0x34),PTR_typeMetadataAccessor_100700bf0);
  *(undefined2 *)(lVar15 + *(int *)(puVar7 + 0x38)) = 0x100;
  FUN_100009848(lVar17,lVar18,&DAT_10075f958);
  FUN_10002e690(lVar20);
  FUN_100009a38(lVar19,&DAT_10075f988);
  FUN_100009a38(lVar17,&DAT_10075f958);
  DVar6 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar15 = local_d0;
  (**(code **)(*(long *)(CONCAT71(extraout_var_01,DVar6.value) + -8) + 0x38))
            (local_d0,1,1,CONCAT71(extraout_var_01,DVar6.value));
  FVar13 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(lVar15,&DAT_10075e588);
  puVar7 = &DAT_100612930;
  _swift_getKeyPath();
  lVar15 = local_c8;
  FUN_100009848(lVar18,local_c8,&DAT_10075f948);
  puVar9 = &DAT_10075f930;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar9 + 0x24);
  *(undefined8 *)(lVar15 + iVar3) = puVar7;
  ((undefined8 *)(lVar15 + iVar3))[1] = FVar13.unknown;
  FUN_100009a38(lVar18,&DAT_10075f948);
  return;
}

