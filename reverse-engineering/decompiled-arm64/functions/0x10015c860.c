// rea decompile_all
// name: thunk_FUN_10015c3c8
// address: 0x10015c860
// body: available
// range: 0x10015c860-0x10015c863 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void thunk_FUN_10015c3c8(long *param_1)

{
  long *plVar1;
  ResizingMode RVar2;
  undefined7 extraout_var;
  ImageResource IVar3;
  StringInterpolation SVar4;
  undefined *puVar5;
  ImageResource IVar6;
  Image IVar7;
  Image IVar8;
  Set SVar9;
  EdgeInsets EVar10;
  LocalizedStringKey LVar11;
  byte bVar12;
  StringInterpolation SVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ImageResource IVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  String SVar20;
  undefined8 uStack_1b0;
  undefined2 auStack_1a8 [4];
  long lStack_1a0;
  long lStack_198;
  undefined *puStack_190;
  undefined1 uStack_180;
  undefined1 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_147;
  undefined1 uStack_144;
  undefined3 uStack_143;
  byte bStack_140;
  undefined *puStack_138;
  undefined8 uStack_130;
  byte bStack_128;
  undefined1 uStack_127;
  undefined2 uStack_126;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  ulong uStack_f8;
  undefined *puStack_f0;
  undefined1 uStack_e8;
  long lStack_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  undefined1 uStack_90;
  
  RVar2 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puStack_190 = (undefined *)CONCAT71(extraout_var,RVar2.value);
  lStack_198 = *(long *)(puStack_190 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_198 + 0x40));
  SVar9.unknown = (undefined *)((long)&lStack_1a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  IVar3 = DeveloperToolsSupport::ImageResource::typeMetadataAccessor();
  lStack_1a0 = *(long *)(IVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_1a0 + 0x40));
  IVar14.unknown = SVar9.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  SVar4 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar4.unknown + -8) + 0x40));
  SVar4.unknown = IVar14.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100759d00 != -1) {
    _swift_once(&DAT_100759d00,FUN_1001928cc);
  }
  lVar15 = DAT_100782d08;
  puVar5 = &DAT_100621e60;
  _swift_getKeyPath();
  lStack_e0 = lVar15;
  SVar13.unknown = puVar5;
  FUN_100153ea4();
  Observation::ObservationRegistrar::_access(&lStack_e0,puVar5);
  _swift_release(puVar5);
  plVar1 = (long *)(lVar15 + _TtC9NotchNook16BluetoothManager::_currentDeviceBattery);
  lVar15 = *plVar1;
  if ((*(byte *)(plVar1 + 1) & 1) == 0) {
    SwiftUI::LocalizedStringKey::StringInterpolation::init(1,1);
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar13);
    SVar13.unknown = (undefined *)0xe400000000000000;
    puVar5 = PTR___type_metadata_for_Swift_Int_100701880;
    lStack_e0 = lVar15;
    SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
              (&lStack_e0,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880,
               PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
              );
    SVar20.bridgeObject = (void *)0xe100000000000000;
    SVar20.str = (char *)0x25;
    uVar16 = 0xe100000000000000;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar20,SVar13);
    bVar12 = (byte)SVar13.unknown;
    LVar11 = SwiftUI::LocalizedStringKey::init(SVar4);
    *(undefined2 *)(SVar4.unknown + -8) = 0x100;
    *(undefined8 *)(SVar4.unknown + -0x10) = 0;
    bVar12 = bVar12 & 1;
    puStack_138 = (undefined *)SwiftUI::Text::_init(LVar11);
    bStack_140 = bVar12 & 1;
    uStack_180 = 0;
    uStack_127 = (undefined1)uStack_147;
    uStack_126 = (undefined2)((uint)uStack_147 >> 8);
    uStack_124 = CONCAT31(uStack_143,uStack_144);
    uStack_110 = uStack_170;
    uStack_100 = uStack_160;
    uStack_108 = uStack_168;
    puStack_f0 = (undefined *)uStack_150;
    uStack_f8 = uStack_158;
    uStack_e8 = 0;
    uStack_130 = uVar16;
    bStack_128 = bStack_140;
    puStack_120 = puVar5;
    FUN_1000025c4(&DAT_100769ce8);
    FUN_10015c86c();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
              ((Storage)((char)&stack0xfffffffffffffff0 + -0x28));
  }
  else {
    if (DAT_100759d58 != -1) {
      _swift_once(&DAT_100759d58,FUN_1001bacb4);
    }
    IVar6 = IVar3;
    FUN_100009074(IVar3.unknown,&DAT_100782db8);
    (**(code **)(lStack_1a0 + 0x10))(IVar14.unknown,IVar6.unknown,IVar3.unknown);
    IVar7 = SwiftUI::Image::init(IVar14);
    puVar5 = puStack_190;
    lVar15 = lStack_198;
    IVar8.unknown = puStack_190;
    (**(code **)(lStack_198 + 0x68))
              (SVar9.unknown,
               *(undefined4 *)
                PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
              );
    uVar17 = 0;
    uVar18 = 0;
    uVar19 = 0;
    IVar8 = SwiftUI::Image::resizable
                      ((EdgeInsets)SVar9.unknown,(ResizingMode)(__int8)IVar7.unknown,IVar8);
    _swift_release(IVar7.unknown);
    (**(code **)(lVar15 + 8))(SVar9.unknown,puVar5);
    SVar9 = SwiftUI::Edge::Set::get_all(SVar9);
    uVar16 = 0x4014000000000000;
    EVar10 = SwiftUI::EdgeInsets::init(SVar9.unknown);
    lStack_e0 = CONCAT71(lStack_e0._1_7_,1);
    puStack_138 = (undefined *)((ulong)puStack_138 & 0xffffffffffffff00);
    puStack_f0 = (undefined *)SwiftUI::Color::get_blue(EVar10.unknown);
    uStack_178 = 1;
    uStack_130 = 0;
    bStack_128 = 1;
    uStack_127 = 0;
    puStack_120 = (undefined *)CONCAT71(puStack_120._1_7_,(char)SVar9.unknown);
    uStack_f8 = uStack_f8 & 0xffffffffffffff00;
    uStack_e8 = 1;
    puStack_138 = IVar8.unknown;
    uStack_118 = uVar16;
    uStack_110 = uVar17;
    uStack_108 = uVar18;
    uStack_100 = uVar19;
    FUN_1000025c4(&DAT_100769ce8);
    FUN_10015c86c();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
              ((Storage)((char)&stack0xfffffffffffffff0 + -0x28));
  }
  param_1[5] = lStack_b8;
  param_1[4] = lStack_c0;
  param_1[7] = lStack_a8;
  param_1[6] = lStack_b0;
  param_1[9] = lStack_98;
  param_1[8] = lStack_a0;
  *(undefined1 *)(param_1 + 10) = uStack_90;
  param_1[1] = lStack_d8;
  *param_1 = lStack_e0;
  param_1[3] = lStack_c8;
  param_1[2] = lStack_d0;
  return;
}

