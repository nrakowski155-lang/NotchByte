// rea decompile_all
// name: FUN_10019ed90
// address: 0x10019ed90
// body: available
// range: 0x10019ed90-0x10019f2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019ed90(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,ulong param_7,StringInterpolation param_8)

{
  ResizingMode RVar1;
  Design DVar2;
  Storage storage;
  StringInterpolation SVar3;
  undefined7 extraout_var;
  Image IVar5;
  Image IVar6;
  _FrameLayout _Var7;
  Color CVar8;
  Set SVar9;
  LocalizedStringKey LVar10;
  Text TVar11;
  undefined7 extraout_var_00;
  Font FVar12;
  UnitPoint UVar13;
  Text TVar14;
  uint uVar15;
  StringInterpolation SVar16;
  ulong uVar17;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar18;
  Alignment capInsets;
  long lVar19;
  undefined8 uVar20;
  undefined *puVar21;
  undefined *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  double dVar25;
  String systemName;
  String SVar26;
  undefined8 uStack_2b0;
  undefined2 auStack_2a8 [4];
  ulong local_2a0;
  undefined *local_298;
  undefined *puStack_290;
  undefined6 uStack_286;
  undefined2 local_280;
  undefined6 uStack_27e;
  undefined2 uStack_278;
  undefined6 uStack_276;
  undefined2 uStack_270;
  undefined6 uStack_26e;
  undefined2 uStack_268;
  undefined6 uStack_266;
  undefined2 local_260;
  undefined6 uStack_25e;
  undefined2 uStack_258;
  undefined6 uStack_256;
  undefined *local_250;
  undefined *puStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined *puStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  ulong uStack_1f0;
  undefined2 uStack_1e8;
  undefined6 local_1e6;
  undefined2 uStack_1e0;
  undefined8 uStack_1de;
  undefined *local_1c0;
  undefined *puStack_1b8;
  byte local_1b0;
  undefined1 uStack_1af;
  undefined6 local_1ae;
  undefined2 uStack_1a8;
  undefined6 uStack_1a6;
  undefined2 uStack_1a0;
  undefined6 uStack_19e;
  undefined2 uStack_198;
  undefined6 uStack_196;
  undefined2 uStack_190;
  undefined6 local_18e;
  undefined1 uStack_188;
  undefined1 uStack_187;
  undefined6 uStack_186;
  undefined2 uStack_180;
  undefined6 uStack_17e;
  undefined *puStack_178;
  undefined8 local_170;
  undefined8 local_168;
  ulong local_160;
  undefined2 uStack_158;
  undefined6 uStack_156;
  undefined2 uStack_150;
  undefined6 uStack_14e;
  undefined1 local_148;
  undefined1 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  ulong uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  ulong local_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  ulong local_b0;
  undefined2 uStack_a8;
  undefined6 uStack_a6;
  undefined2 uStack_a0;
  undefined8 uStack_9e;
  undefined *puVar4;
  
  puVar4 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar18 = (long)&local_2a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar3 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar3.unknown + -8) + 0x40));
  SVar3.unknown = (undefined *)(lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar4 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar19 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  capInsets.unknown = SVar3.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  if ((*(byte *)(param_6 + 0x28) == 2) || ((*(byte *)(param_6 + 0x28) & 1) == 0)) {
    SwiftUI::LocalizedStringKey::StringInterpolation::init(1,1);
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              ((String)(ZEXT816(0xe000000000000000) << 0x40),param_8);
    SVar16.unknown = (undefined *)0xe400000000000000;
    puVar4 = PTR___type_metadata_for_Swift_Int_100701880;
    local_110 = param_7;
    SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
              (&local_110,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880,
               PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
              );
    SVar26.bridgeObject = (void *)0xe100000000000000;
    SVar26.str = (char *)0x25;
    uVar23 = 0xe100000000000000;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar26,SVar16);
    uVar15 = (uint)SVar16.unknown;
    LVar10 = SwiftUI::LocalizedStringKey::init(SVar3);
    *(undefined2 *)(capInsets.unknown + -8) = 0x100;
    *(undefined8 *)(capInsets.unknown + -0x10) = 0;
    uVar15 = uVar15 & 1;
    TVar11 = SwiftUI::Text::_init(LVar10);
    DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var_00,DVar2.value) + -8) + 0x38))
              (lVar18,1,1,CONCAT71(extraout_var_00,DVar2.value));
    FVar12 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
    FUN_100021718(lVar18);
    uVar17 = (ulong)(uVar15 & 1);
    TVar14 = TVar11;
    uVar20 = uVar23;
    puStack_290 = (undefined *)SwiftUI::Text::_font(FVar12.unknown);
    local_2a0 = uVar17;
    local_298 = TVar14.unknown;
    _swift_release(FVar12.unknown);
    FUN_10000e010(TVar11.unknown,uVar23,uVar15 & 1);
    _swift_bridgeObjectRelease(puVar4);
    uStack_108 = *(ulong *)(param_6 + 0x18);
    local_110 = *(ulong *)(param_6 + 0x10);
    UVar13.unknown = &DAT_100760110;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue((State)(char)UVar13.unknown);
    puVar21 = (undefined *)0xbf91df46a2529d39;
    dVar25 = (double)local_1c0 * -0.017453292519943295;
    puVar4 = local_1c0;
    UVar13 = SwiftUI::UnitPoint::get_center(UVar13);
    puVar22 = puVar21;
    SVar9 = SwiftUI::Edge::Set::get_all(UVar13.unknown);
    uVar23 = 0x3ff0000000000000;
    SwiftUI::EdgeInsets::init((CGFloat)SVar9.unknown);
    local_1b0 = (byte)uVar20 & 1;
    local_110 = CONCAT71(local_110._1_7_,(byte)uVar20) & 0xffffffffffffff01;
    local_1c0 = puStack_290;
    puStack_1b8 = local_298;
    uStack_1a8 = (undefined2)local_2a0;
    uStack_1a6 = (undefined6)(local_2a0 >> 0x10);
    uStack_1a0 = SUB82(dVar25,0);
    uStack_19e = (undefined6)((ulong)dVar25 >> 0x10);
    uStack_198 = SUB82(puVar4,0);
    uStack_196 = (undefined6)((ulong)puVar4 >> 0x10);
    uStack_190 = SUB82(puVar21,0);
    local_18e = (undefined6)((ulong)puVar21 >> 0x10);
    uStack_188 = SUB81(SVar9.unknown,0);
    uStack_180 = (undefined2)uVar23;
    uStack_17e = (undefined6)((ulong)uVar23 >> 0x10);
    local_160 = local_160 & 0xffffffffffffff00;
    puStack_178 = puVar22;
    local_170 = param_4;
    local_168 = param_5;
    FUN_10015ef9c(&local_1c0);
    uStack_210 = CONCAT62(uStack_17e,uStack_180);
    uStack_1f8 = local_168;
    local_200 = local_170;
    uStack_1e8 = uStack_158;
    uStack_1f0 = local_160;
    uStack_1de = CONCAT17(uStack_147,CONCAT16(local_148,uStack_14e));
    local_1e6 = uStack_156;
    uStack_1e0 = uStack_150;
    uStack_238 = CONCAT62(uStack_1a6,uStack_1a8);
    uStack_240 = CONCAT62(local_1ae,CONCAT11(uStack_1af,local_1b0));
    puStack_248 = puStack_1b8;
    local_250 = local_1c0;
    uStack_228 = CONCAT62(uStack_196,uStack_198);
    local_230 = CONCAT62(uStack_19e,uStack_1a0);
    uStack_218 = CONCAT62(uStack_186,CONCAT11(uStack_187,uStack_188));
    local_220 = CONCAT62(local_18e,uStack_190);
    puStack_208 = puStack_178;
    FUN_1000025c4(&DAT_10076b660);
    FUN_1000025c4(&DAT_10076b668);
    FUN_100009990(&DAT_10076b670,&DAT_10076b660,FUN_1001a0124,
                  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
                 );
    FUN_1001a01ac();
    storage.value = (__int8)&local_250;
  }
  else {
    systemName.bridgeObject = (void *)0xe90000000000006c;
    systemName.str = (char *)0x6c69662e746c6f62;
    IVar5 = SwiftUI::Image::init(systemName);
    IVar6.unknown = puVar4;
    (**(code **)(lVar19 + 0x68))
              (capInsets.unknown,
               *(undefined4 *)
                PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
              );
    uVar23 = 0;
    uVar24 = 0;
    IVar6 = SwiftUI::Image::resizable(capInsets.unknown,(ResizingMode)(__int8)IVar5.unknown,IVar6);
    _swift_release(IVar5.unknown);
    (**(code **)(lVar19 + 8))(capInsets.unknown,puVar4);
    SwiftUI::Alignment::get_center(capInsets);
    _Var7 = SwiftUI::_FrameLayout::_init((Alignment)0x4024000000000000);
    local_110._0_1_ = 1;
    uStack_278 = (undefined2)uStack_138;
    uStack_276 = (undefined6)((ulong)uStack_138 >> 0x10);
    local_280 = (undefined2)local_140;
    uStack_27e = (undefined6)((ulong)local_140 >> 0x10);
    uStack_268 = (undefined2)uStack_128;
    uStack_266 = (undefined6)((ulong)uStack_128 >> 0x10);
    uStack_270 = (undefined2)uStack_130;
    uStack_26e = (undefined6)(uStack_130 >> 0x10);
    uStack_258 = (undefined2)uStack_118;
    uStack_256 = (undefined6)((ulong)uStack_118 >> 0x10);
    local_260 = (undefined2)local_120;
    uStack_25e = (undefined6)((ulong)local_120 >> 0x10);
    CVar8 = SwiftUI::Color::get_green(_Var7.unknown);
    SVar9 = SwiftUI::Edge::Set::get_all(CVar8.unknown);
    uVar20 = 0x4000000000000000;
    SwiftUI::EdgeInsets::init((CGFloat)SVar9.unknown);
    uStack_1a6 = uStack_27e;
    uStack_1a0 = uStack_278;
    local_1ae = uStack_286;
    uStack_1a8 = local_280;
    local_110 = (ulong)local_110._1_7_ << 8;
    puStack_1b8 = (undefined *)0x0;
    local_1b0 = 1;
    uStack_1af = 0;
    uStack_196 = uStack_26e;
    uStack_190 = uStack_268;
    uStack_19e = uStack_276;
    uStack_198 = uStack_270;
    uStack_186 = uStack_25e;
    local_18e = uStack_266;
    uStack_188 = (undefined1)local_260;
    uStack_187 = (undefined1)((ushort)local_260 >> 8);
    uStack_180 = uStack_258;
    uStack_17e = uStack_256;
    local_170 = CONCAT71(local_170._1_7_,(char)SVar9.unknown);
    uStack_158 = (undefined2)uVar23;
    uStack_156 = (undefined6)((ulong)uVar23 >> 0x10);
    uStack_150 = (undefined2)uVar24;
    uStack_14e = (undefined6)((ulong)uVar24 >> 0x10);
    local_148 = 0;
    local_1c0 = IVar6.unknown;
    puStack_178 = CVar8.unknown;
    local_168 = uVar20;
    local_160 = uStack_130;
    FUN_10015f070(&local_1c0);
    uStack_210 = CONCAT62(uStack_17e,uStack_180);
    uStack_1f8 = local_168;
    local_200 = local_170;
    uStack_1e8 = uStack_158;
    uStack_1f0 = local_160;
    uStack_1de = CONCAT17(uStack_147,CONCAT16(local_148,uStack_14e));
    local_1e6 = uStack_156;
    uStack_1e0 = uStack_150;
    uStack_238 = CONCAT62(uStack_1a6,uStack_1a8);
    uStack_240 = CONCAT62(local_1ae,CONCAT11(uStack_1af,local_1b0));
    puStack_248 = puStack_1b8;
    local_250 = local_1c0;
    uStack_228 = CONCAT62(uStack_196,uStack_198);
    local_230 = CONCAT62(uStack_19e,uStack_1a0);
    uStack_218 = CONCAT62(uStack_186,CONCAT11(uStack_187,uStack_188));
    local_220 = CONCAT62(local_18e,uStack_190);
    puStack_208 = puStack_178;
    FUN_1000025c4(&DAT_10076b660);
    FUN_1000025c4(&DAT_10076b668);
    FUN_100009990(&DAT_10076b670,&DAT_10076b660,FUN_1001a0124,
                  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
                 );
    FUN_1001a01ac();
    storage.value = (__int8)&local_250;
  }
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
  param_1[9] = uStack_c8;
  param_1[8] = local_d0;
  param_1[0xb] = uStack_b8;
  param_1[10] = uStack_c0;
  param_1[0xd] = CONCAT62(uStack_a6,uStack_a8);
  param_1[0xc] = local_b0;
  *(undefined8 *)((long)param_1 + 0x72) = uStack_9e;
  *(ulong *)((long)param_1 + 0x6a) = CONCAT26(uStack_a0,uStack_a6);
  param_1[1] = uStack_108;
  *param_1 = local_110;
  param_1[3] = uStack_f8;
  param_1[2] = uStack_100;
  param_1[5] = uStack_e8;
  param_1[4] = local_f0;
  param_1[7] = uStack_d8;
  param_1[6] = uStack_e0;
  return;
}

