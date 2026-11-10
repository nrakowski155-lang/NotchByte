// rea decompile_all
// name: FUN_1001310b8
// address: 0x1001310b8
// body: available
// range: 0x1001310b8-0x1001313e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010013129c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001310b8(undefined8 *param_1)

{
  uint uVar1;
  ResizingMode RVar2;
  Locale LVar3;
  LocalizationValue LVar4;
  Image IVar6;
  char *pcVar7;
  Text TVar8;
  Text TVar9;
  undefined8 uVar10;
  Image IVar11;
  Text TVar12;
  undefined8 uVar13;
  undefined *puVar14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar15;
  LocalizationValue localized;
  Alignment capInsets;
  String stringLiteral;
  String SVar16;
  undefined *local_170;
  undefined1 local_168;
  undefined6 uStack_15e;
  undefined2 local_158;
  undefined6 uStack_156;
  undefined2 uStack_150;
  undefined6 uStack_14e;
  undefined2 local_148;
  undefined6 uStack_146;
  undefined2 uStack_140;
  undefined6 uStack_13e;
  undefined2 local_138;
  undefined6 uStack_136;
  undefined2 uStack_130;
  undefined6 uStack_12e;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined *local_108;
  undefined8 uStack_100;
  undefined *local_f8;
  undefined8 uStack_f0;
  undefined2 local_e8;
  undefined2 uStack_e0;
  undefined6 uStack_de;
  undefined2 uStack_d8;
  undefined6 uStack_d6;
  undefined2 uStack_d0;
  undefined6 uStack_ce;
  undefined2 uStack_c8;
  undefined6 local_c6;
  undefined2 uStack_c0;
  undefined6 uStack_be;
  undefined2 uStack_b8;
  undefined6 uStack_b6;
  String local_b0;
  undefined2 local_a0;
  undefined8 local_9e;
  undefined8 uStack_96;
  undefined8 local_8e;
  undefined8 uStack_86;
  undefined8 local_7e;
  undefined6 uStack_76;
  undefined2 uStack_70;
  undefined6 uStack_6e;
  undefined *puVar5;
  
  LVar3 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar3.unknown + -8) + 0x40));
  LVar4 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar4.unknown + -8) + 0x40));
  localized.unknown =
       (undefined *)
       ((long)&local_170 +
       (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) - (extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  RVar2 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar5 = (undefined *)CONCAT71((int7)((ulong)LVar4.unknown >> 8),RVar2.value);
  lVar15 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  capInsets.unknown = localized.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  SVar16.bridgeObject = (void *)0xe90000000000006c;
  SVar16.str = (char *)0x6c69662e79617274;
  IVar6 = SwiftUI::Image::init(SVar16);
  IVar11.unknown = puVar5;
  (**(code **)(lVar15 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  local_170 = (undefined *)
              SwiftUI::Image::resizable
                        (capInsets.unknown,(ResizingMode)(__int8)IVar6.unknown,IVar11);
  _swift_release(IVar6.unknown);
  (**(code **)(lVar15 + 8))(capInsets.unknown,puVar5);
  SwiftUI::Alignment::get_center(capInsets);
  SwiftUI::_FrameLayout::_init((Alignment)0x4038000000000000);
  local_b0.str._0_1_ = 1;
  uStack_150 = (undefined2)uStack_120;
  uStack_14e = (undefined6)((ulong)uStack_120 >> 0x10);
  local_158 = (undefined2)local_128;
  uStack_156 = (undefined6)((ulong)local_128 >> 0x10);
  uStack_140 = (undefined2)uStack_110;
  uStack_13e = (undefined6)((ulong)uStack_110 >> 0x10);
  local_148 = (undefined2)local_118;
  uStack_146 = (undefined6)((ulong)local_118 >> 0x10);
  uStack_130 = (undefined2)uStack_100;
  uStack_12e = (undefined6)((ulong)uStack_100 >> 0x10);
  local_138 = SUB82(local_108,0);
  uStack_136 = (undefined6)((ulong)local_108 >> 0x10);
  stringLiteral.bridgeObject = (void *)0xea00000000007961;
  stringLiteral.str = (char *)0x72542073656c6946;
  LVar4 = LocalizationValue::_init(stringLiteral);
  Foundation::Locale::get_current((Locale)LVar4.unknown);
  uVar13 = 0;
  SVar16 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  local_b0 = SVar16;
  FUN_100009414();
  pcVar7 = SVar16.str;
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  TVar8 = SwiftUI::Text::_init(pcVar7,PTR___type_metadata_for_Swift_String_100701480,pcVar7);
  SwiftUI::Font::Weight::get_medium((Weight)TVar8.unknown);
  uVar10 = 0;
  TVar12 = TVar8;
  puVar14 = puVar5;
  TVar9 = SwiftUI::Text::_fontWeight(local_108);
  FUN_10000e010(TVar8.unknown,puVar5,(uint)pcVar7 & 1);
  _swift_bridgeObjectRelease(uVar13);
  puVar5 = local_170;
  local_f8 = local_170;
  uStack_f0 = 0;
  local_e8 = 1;
  uStack_de = uStack_156;
  uStack_d8 = uStack_150;
  uStack_e0 = local_158;
  uStack_ce = uStack_146;
  uStack_c8 = uStack_140;
  uStack_d6 = uStack_14e;
  uStack_d0 = local_148;
  uStack_be = uStack_136;
  local_c6 = uStack_13e;
  uStack_c0 = local_138;
  uStack_b8 = uStack_130;
  uStack_b6 = uStack_12e;
  uVar1 = (uint)TVar12.unknown & 1;
  local_168 = (undefined1)uVar1;
  param_1[5] = CONCAT62(uStack_146,local_148);
  param_1[4] = CONCAT62(uStack_14e,uStack_150);
  param_1[7] = CONCAT62(uStack_136,local_138);
  param_1[6] = CONCAT62(uStack_13e,uStack_140);
  param_1[1] = 0;
  *param_1 = local_170;
  param_1[3] = CONCAT62(uStack_156,local_158);
  param_1[2] = CONCAT62(uStack_15e,1);
  param_1[8] = CONCAT62(uStack_12e,uStack_130);
  param_1[9] = TVar9.unknown;
  param_1[10] = uVar10;
  *(undefined1 *)(param_1 + 0xb) = local_168;
  param_1[0xc] = puVar14;
  FUN_100003c28(&local_f8);
  FUN_10000e000(TVar9.unknown,uVar10,uVar1);
  _swift_bridgeObjectRetain(puVar14);
  FUN_10000e010(TVar9.unknown,uVar10,uVar1);
  _swift_bridgeObjectRelease(puVar14);
  local_b0.bridgeObject = (void *)0x0;
  local_b0.str = puVar5;
  local_a0 = 1;
  uStack_96 = CONCAT26(uStack_150,uStack_156);
  local_9e = CONCAT26(local_158,uStack_15e);
  uStack_86 = CONCAT26(uStack_140,uStack_146);
  local_8e = CONCAT26(local_148,uStack_14e);
  local_7e = CONCAT26(local_138,uStack_13e);
  uStack_76 = uStack_136;
  uStack_70 = uStack_130;
  uStack_6e = uStack_12e;
  FUN_10001b3f0(&local_b0);
  return;
}

