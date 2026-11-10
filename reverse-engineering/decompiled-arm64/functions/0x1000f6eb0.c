// rea decompile_all
// name: FUN_1000f6eb0
// address: 0x1000f6eb0
// body: available
// range: 0x1000f6eb0-0x1000f73fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f6eb0(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                  undefined4 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  LocalizedStringKey LVar7;
  Binding BVar8;
  undefined *puVar9;
  Text TVar10;
  undefined *puVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined *puVar14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar15;
  long extraout_x12;
  code *pcVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  String stringLiteral;
  undefined8 auStack_2e0 [3];
  undefined2 auStack_2c8 [4];
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined4 local_2ac;
  undefined8 local_2a8;
  Binding<undefined> local_2a0;
  LocalizedStringKey LStack_298;
  long local_290;
  long local_288;
  undefined *local_280;
  long local_278;
  undefined *local_270;
  undefined *local_268;
  long local_260;
  long local_258;
  long local_250;
  long local_248;
  undefined *local_240;
  long local_238;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined *local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined *local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined *local_f0;
  undefined *puStack_e8;
  undefined *local_e0;
  undefined *puStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  local_2b8 = param_4;
  local_238 = param_1;
  local_268 = (undefined *)SwiftUI::RadioGroupPickerStyle::typeMetadataAccessor();
  local_258 = *(long *)(local_268 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_258 + 0x40));
  lVar18 = (long)&local_2c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_1007663f0;
  local_288 = lVar18;
  FUN_1000025c4();
  local_278 = *(long *)(puVar11 + -8);
  local_280 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_278 + 0x40));
  lVar18 = lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_1007663f8;
  FUN_1000025c4();
  local_260 = *(long *)(puVar11 + -8);
  local_270 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_260 + 0x40));
  lVar17 = lVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_100766400;
  FUN_1000025c4();
  local_248 = *(long *)(puVar11 + -8);
  local_240 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_248 + 0x40));
  lVar15 = lVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_250 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  local_290 = lVar15;
  FUN_1000fb3a4();
  puVar11 = (undefined *)0xe000000000000000;
  local_2c0 = param_4;
  LVar7 = SwiftUI::LocalizedStringKey::init((String)(ZEXT816(0xe000000000000000) << 0x40));
  uVar12 = *param_3;
  uVar2 = param_3[1];
  uVar19 = param_3[2];
  uVar3 = *(undefined1 *)(param_3 + 3);
  local_2ac = param_5;
  local_2a8 = param_6;
  local_2a0.unknown = puVar11;
  LStack_298 = LVar7;
  FUN_1000fa9f4();
  FUN_10049b4ac(&local_f0,uVar12,uVar2,uVar19,uVar3,&DAT_100713490,LVar7.unknown);
  puVar9 = puStack_e8;
  puVar11 = local_f0;
  BVar8.unknown = &DAT_10061c7e8;
  _swift_getKeyPath();
  FUN_1000025c4(&DAT_100766408);
  SwiftUI::Binding::_get_subscript(BVar8);
  _swift_bridgeObjectRelease(local_d0);
  _swift_release(puVar9);
  _swift_release(BVar8.unknown);
  _swift_release(puVar11);
  BVar8.unknown = &DAT_10061c808;
  _swift_getKeyPath();
  local_188 = local_170;
  uStack_180 = uStack_168;
  local_178 = local_160;
  FUN_1000025c4(&DAT_100760730);
  SwiftUI::Binding::_get_subscript(BVar8);
  _swift_release(uStack_168);
  _swift_release(BVar8.unknown);
  _swift_release(local_170);
  uVar12 = local_2c0;
  local_188 = local_f0;
  uStack_180 = puStack_e8;
  local_178 = local_e0;
  local_220 = local_2c0;
  uStack_218 = local_2b8;
  puVar11 = &DAT_100766410;
  FUN_1000025c4();
  puVar9 = &DAT_100766418;
  FUN_1000fb48c(&DAT_100766418,&DAT_100766410,FUN_1000fb4f0);
  *(undefined **)(lVar15 + -0x10) = puVar9;
  *(undefined **)(lVar15 + -0x20) = puVar11;
  *(undefined **)(lVar15 + -0x18) =
       PTR___protocol_witness_table_for_Swift_Double___Swift_Hashable_in_Swift_1007017b8;
  (extension_SwiftUI)::SwiftUI::Picker::_init(LStack_298,local_2a0);
  _swift_bridgeObjectRelease(uVar12);
  lVar4 = local_288;
  SwiftUI::RadioGroupPickerStyle::init();
  puVar11 = &DAT_100766460;
  FUN_100009b40(&DAT_100766460,&DAT_1007663f0,
                PTR_SwiftUI__SwiftUI__Picker<undefined,undefined,undefined>_>SwiftUI__View_100700af0
               );
  puVar6 = local_268;
  puVar5 = local_280;
  puVar9 = 
  PTR___protocol_witness_table_for_SwiftUI_RadioGroupPickerStyle___SwiftUI_PickerStyle_in_SwiftUI_100700028
  ;
  puVar14 = puVar11;
  (extension_SwiftUI)::SwiftUI::View::_pickerStyle
            (lVar17,lVar4,local_280,local_268,puVar11,
             PTR___protocol_witness_table_for_SwiftUI_RadioGroupPickerStyle___SwiftUI_PickerStyle_in_SwiftUI_100700028
            );
  (**(code **)(local_258 + 8))(lVar4,puVar6);
  (**(code **)(local_278 + 8))(lVar18,puVar5);
  local_f0 = puVar5;
  puStack_e8 = puVar6;
  puStack_d8 = puVar9;
  uVar13 = 1;
  local_e0 = puVar11;
  _swift_getOpaqueTypeConformance2
            (&local_f0,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_pickerStyle<A_where_A1:_SwiftUI_PickerStyle>(A1)__>_some>>_100700608
             ,1);
  puVar11 = local_270;
  lVar4 = local_290;
  (extension_SwiftUI)::SwiftUI::View::_horizontalRadioGroupLayout();
  (**(code **)(local_260 + 8))(lVar17,puVar11);
  uVar12 = 0x80000001005a69d0;
  stringLiteral.bridgeObject = (void *)0x80000001005a69d0;
  stringLiteral.str = (char *)0xd00000000000002a;
  LVar7 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(lVar15 + -8) = 0x100;
  *(undefined8 *)(lVar15 + -0x10) = 0;
  uVar13 = uVar13 & 1;
  TVar10 = SwiftUI::Text::_init(LVar7);
  FUN_10008e174(&local_200,param_2);
  FUN_10000e010(TVar10.unknown,uVar12,uVar13 & 1);
  _swift_bridgeObjectRelease(puVar14);
  puVar9 = local_240;
  lVar15 = local_248;
  lVar18 = local_250;
  pcVar16 = *(code **)(local_248 + 0x10);
  (*pcVar16)(local_250,lVar4,local_240);
  lVar17 = local_238;
  (*pcVar16)(local_238,lVar18,puVar9);
  puVar11 = &DAT_100766468;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar17 + *(int *)(puVar11 + 0x30));
  uStack_128 = uStack_1b8;
  local_130 = local_1c0;
  uStack_118 = uStack_1a8;
  uStack_120 = uStack_1b0;
  uStack_108 = uStack_198;
  local_110 = local_1a0;
  local_100 = local_190;
  uStack_168 = uStack_1f8;
  local_170 = local_200;
  uStack_158 = uStack_1e8;
  local_160 = uStack_1f0;
  uStack_148 = uStack_1d8;
  local_150 = local_1e0;
  uStack_138 = uStack_1c8;
  uStack_140 = uStack_1d0;
  puVar1[5] = uStack_1d8;
  puVar1[4] = local_1e0;
  puVar1[7] = uStack_1c8;
  puVar1[6] = uStack_1d0;
  puVar1[1] = uStack_1f8;
  *puVar1 = local_200;
  puVar1[3] = uStack_1e8;
  puVar1[2] = uStack_1f0;
  puVar1[0xe] = local_190;
  puVar1[0xb] = uStack_1a8;
  puVar1[10] = uStack_1b0;
  puVar1[0xd] = uStack_198;
  puVar1[0xc] = local_1a0;
  puVar1[9] = uStack_1b8;
  puVar1[8] = local_1c0;
  FUN_1000437bc(&local_170);
  pcVar16 = *(code **)(lVar15 + 8);
  (*pcVar16)(lVar4,puVar9);
  uStack_a8 = uStack_1b8;
  local_b0 = local_1c0;
  uStack_98 = uStack_1a8;
  uStack_a0 = uStack_1b0;
  uStack_88 = uStack_198;
  local_90 = local_1a0;
  local_80 = local_190;
  puStack_e8 = (undefined *)uStack_1f8;
  local_f0 = local_200;
  puStack_d8 = (undefined *)uStack_1e8;
  local_e0 = (undefined *)uStack_1f0;
  uStack_c8 = uStack_1d8;
  local_d0 = local_1e0;
  uStack_b8 = uStack_1c8;
  uStack_c0 = uStack_1d0;
  FUN_1000438a0(&local_f0);
  (*pcVar16)(lVar18,puVar9);
  return;
}

