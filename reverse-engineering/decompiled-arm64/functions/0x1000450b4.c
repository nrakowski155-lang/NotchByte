// rea decompile_all
// name: FUN_1000450b4
// address: 0x1000450b4
// body: available
// range: 0x1000450b4-0x1000459eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000450b4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined *param_7,uint param_8)

{
  undefined1 *puVar1;
  _CocoaArrayWrapper _Var2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  Design DVar7;
  StringInterpolation SVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  LocalizedStringKey LVar11;
  Text TVar12;
  undefined7 extraout_var;
  Font FVar13;
  Text TVar14;
  Weight WVar15;
  _FrameLayout _Var16;
  Set SVar17;
  undefined8 uVar18;
  Text TVar19;
  uint uVar20;
  Alignment AVar21;
  long extraout_x8;
  long extraout_x8_00;
  long lVar22;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  code *pcVar23;
  long lVar24;
  long extraout_x12;
  long extraout_x12_00;
  undefined *puVar25;
  __int64 _Var26;
  StringInterpolation stringInterpolation;
  long *plVar27;
  Text TVar28;
  undefined8 uVar29;
  String SVar30;
  undefined8 uStack_1b0;
  undefined2 auStack_1a8 [4];
  long alStack_1a0 [2];
  undefined *local_190 [2];
  long local_180;
  undefined *local_178;
  long local_170 [2];
  undefined *local_160;
  long local_158 [4];
  long local_138;
  long local_130;
  undefined *local_118;
  long lStack_110;
  uint local_108;
  undefined4 uStack_104;
  undefined *puStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  undefined1 auStack_c8 [28];
  undefined1 uStack_ac;
  undefined3 uStack_ab;
  byte local_a8;
  undefined1 auStack_a0 [32];
  
  puVar25 = &DAT_1007607f8;
  local_130 = param_1;
  FUN_1000025c4();
  local_178 = puVar25;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  lVar22 = (long)alStack_1a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_158[0] = lVar22;
  local_160 = (undefined *)SwiftUI::Material::typeMetadataAccessor();
  local_170[1] = *(long *)(local_160 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_170[1] + 0x40));
  lVar22 = lVar22 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar25 = &DAT_10075e588;
  local_170[0] = lVar22;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  lVar22 = lVar22 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  alStack_1a0[1] = lVar22;
  SVar8 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar8.unknown + -8) + 0x40));
  stringInterpolation.unknown = (undefined *)(lVar22 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0))
  ;
  puVar25 = &DAT_100760800;
  FUN_1000025c4();
  local_190[0] = puVar25;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  plVar27 = (long *)(stringInterpolation.unknown + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  puVar25 = &DAT_100760808;
  FUN_1000025c4();
  local_190[1] = puVar25;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  lVar22 = (long)plVar27 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar25 = &DAT_100760810;
  local_180 = lVar22;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  lVar22 = lVar22 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_138 = lVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar22 - extraout_x12;
  puVar25 = &DAT_100760818;
  local_158[3] = lVar22;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  lVar22 = lVar22 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar25 = &DAT_100760820;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  lVar24 = lVar22 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  local_158[2] = lVar24;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar24 = lVar24 - extraout_x12_00;
  FUN_1000459ec(lVar22,param_6,param_7,param_8 & 1);
  FUN_100009848(lVar22,lVar24,&DAT_100760818);
  local_158[1] = lVar24;
  *(undefined8 *)(lVar24 + *(int *)(puVar25 + 0x24)) = 0x3ff0000000000000;
  FUN_100009a38(lVar22,&DAT_100760818);
  puVar9 = param_7;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(param_7);
  puVar25 = &DAT_100613cf8;
  _swift_getKeyPath(&DAT_100613cf8);
  puVar10 = &DAT_10075e4e0;
  local_118 = puVar9;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&local_118,puVar25,puVar10);
  _swift_release(puVar25);
  lVar22 = _TtC9NotchNook4Tray::_selectedFiles;
  SVar8.unknown = (undefined *)0x0;
  _swift_beginAccess(puVar9 + _TtC9NotchNook4Tray::_selectedFiles,auStack_a0,0,0);
  puVar25 = *(undefined **)(puVar9 + lVar22);
  _swift_bridgeObjectRetain(puVar25);
  _swift_release(puVar9);
  if ((ulong)puVar25 >> 0x3e == 0) {
    _Var26 = *(long *)(((ulong)puVar25 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = (undefined *)((ulong)puVar25 & 0xffffffffffffff8);
    if ((long)puVar25 < 0) {
      _Var2.unknown = puVar25;
    }
    _Var26 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  _swift_bridgeObjectRelease(puVar25);
  if (_Var26 < 2) {
    puVar25 = &DAT_100760828;
    FUN_1000025c4();
    pcVar23 = *(code **)(*(long *)(puVar25 + -8) + 0x38);
    uVar29 = 1;
    lVar22 = local_158[3];
  }
  else {
    SwiftUI::LocalizedStringKey::StringInterpolation::init(1,1);
    SVar30.bridgeObject = (void *)0xe100000000000000;
    SVar30.str = (char *)0x2b;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar30,SVar8);
    puVar9 = param_7;
    _swift_retain();
    FUN_1001865ac();
    _swift_release(param_7);
    puVar25 = &DAT_100613cf8;
    _swift_getKeyPath(&DAT_100613cf8);
    local_118 = puVar9;
    Observation::ObservationRegistrar::_access
              (_TtC9NotchNook4Tray::__observationRegistrar,&local_118,puVar25,puVar10);
    _swift_release(puVar25);
    lVar22 = _TtC9NotchNook4Tray::_selectedFiles;
    _swift_beginAccess(puVar9 + _TtC9NotchNook4Tray::_selectedFiles,auStack_c8,0,0);
    puVar25 = *(undefined **)(puVar9 + lVar22);
    _swift_bridgeObjectRetain(puVar25);
    _swift_release(puVar9);
    if ((ulong)puVar25 >> 0x3e == 0) {
      _Var26 = *(long *)(((ulong)puVar25 & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var2.unknown = (undefined *)((ulong)puVar25 & 0xffffffffffffff8);
      if ((long)puVar25 < 0) {
        _Var2.unknown = puVar25;
      }
      _Var26 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    }
    _swift_bridgeObjectRelease(puVar25);
    if (SBORROW8(_Var26,1)) {
                    /* WARNING: Does not return */
      pcVar23 = (code *)SoftwareBreakpoint(1,0x1000459ec);
      (*pcVar23)();
    }
    SVar8.unknown = (undefined *)0xe400000000000000;
    WVar15.unknown = PTR___type_metadata_for_Swift_Int_100701880;
    local_118 = (undefined *)(_Var26 + -1);
    SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
              (&local_118,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880,
               PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
              );
    uVar18 = 0xe000000000000000;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar8);
    uVar20 = (uint)SVar8.unknown;
    LVar11 = SwiftUI::LocalizedStringKey::init(stringInterpolation);
    *(undefined2 *)(lVar24 + -8) = 0x100;
    *(undefined8 *)(lVar24 + -0x10) = 0;
    uVar20 = uVar20 & 1;
    TVar12 = SwiftUI::Text::_init(LVar11);
    DVar7 = SwiftUI::Font::Design::typeMetadataAccessor();
    lVar22 = alStack_1a0[1];
    (**(code **)(*(long *)(CONCAT71(extraout_var,DVar7.value) + -8) + 0x38))
              (alStack_1a0[1],1,1,CONCAT71(extraout_var,DVar7.value));
    TVar28.unknown = (undefined *)0x4028000000000000;
    FVar13 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
    FUN_100009a38(lVar22,&DAT_10075e588);
    AVar21.unknown = (undefined *)(ulong)(uVar20 & 1);
    TVar19 = TVar12;
    uVar29 = uVar18;
    TVar14 = SwiftUI::Text::_font(FVar13.unknown);
    _swift_release(FVar13.unknown);
    FUN_10000e010(TVar12.unknown,uVar18,uVar20 & 1);
    _swift_bridgeObjectRelease();
    SwiftUI::Font::Weight::get_semibold(WVar15);
    lVar22 = 0;
    TVar12 = TVar14;
    puVar25 = TVar19.unknown;
    TVar28 = SwiftUI::Text::_fontWeight(TVar28);
    FUN_10000e010(TVar14.unknown,TVar19.unknown,(uint)uVar29 & 1);
    _swift_bridgeObjectRelease();
    SwiftUI::Alignment::get_center(AVar21);
    _Var16 = SwiftUI::_FrameLayout::_init((Alignment)0x4038000000000000);
    lVar24 = local_170[0];
    local_a8 = (byte)TVar12.unknown & 1;
    local_108._1_3_ = (undefined3)stack0xffffffffffffff51;
    local_108 = CONCAT31(local_108._1_3_,(byte)TVar12.unknown) & 0xffffff01;
    uStack_104 = CONCAT31(uStack_ab,uStack_ac);
    local_118 = TVar28.unknown;
    lStack_110 = lVar22;
    puStack_100 = puVar25;
    SwiftUI::Material::get_bar((Material)_Var16.unknown);
    lVar4 = local_158[0];
    puVar25 = local_160;
    lVar3 = local_170[1];
    (**(code **)(local_170[1] + 0x10))(local_158[0],lVar24,local_160);
    *(undefined2 *)(lVar4 + *(int *)(local_178 + 0x38)) = 0x100;
    FUN_100009848(lVar4,(long)plVar27 + (long)*(int *)(local_190[0] + 0x24),&DAT_1007607f8);
    plVar27[5] = lStack_f0;
    plVar27[4] = local_f8;
    plVar27[7] = lStack_e0;
    plVar27[6] = local_e8;
    plVar27[9] = lStack_d0;
    plVar27[8] = local_d8;
    puVar6 = puStack_100;
    puVar9 = local_118;
    lVar22 = CONCAT44(uStack_104,local_108);
    plVar27[1] = lStack_110;
    *plVar27 = (long)puVar9;
    plVar27[3] = (long)puVar6;
    plVar27[2] = lVar22;
    FUN_10002e2b8(&local_118);
    FUN_100009a38(lVar4,&DAT_1007607f8);
    (**(code **)(lVar3 + 8))(lVar24,puVar25);
    SVar17.unknown = (undefined *)&local_118;
    FUN_1000202dc();
    SVar17 = SwiftUI::Edge::Set::get_all(SVar17);
    uVar29 = 0x4010000000000000;
    SwiftUI::EdgeInsets::init((CGFloat)SVar17.unknown);
    lVar24 = local_180;
    FUN_100009848(plVar27,local_180,&DAT_100760800);
    puVar1 = (undefined1 *)(lVar24 + *(int *)(local_190[1] + 0x24));
    *puVar1 = (char)SVar17.unknown;
    *(undefined8 *)(puVar1 + 8) = uVar29;
    *(undefined **)(puVar1 + 0x10) = puVar9;
    *(undefined8 *)(puVar1 + 0x18) = param_4;
    *(undefined8 *)(puVar1 + 0x20) = param_5;
    puVar1[0x28] = 0;
    FUN_100009a38(plVar27,&DAT_100760800);
    puVar9 = &DAT_100613d20;
    _swift_getKeyPath();
    lVar22 = local_158[3];
    FUN_100009848(lVar24,local_158[3],&DAT_100760808);
    puVar25 = &DAT_100760828;
    FUN_1000025c4();
    puVar10 = (undefined8 *)(lVar22 + *(int *)(puVar25 + 0x24));
    *puVar10 = puVar9;
    *(undefined1 *)(puVar10 + 1) = 1;
    FUN_100009a38(lVar24,&DAT_100760808);
    pcVar23 = *(code **)(*(long *)(puVar25 + -8) + 0x38);
    uVar29 = 0;
  }
  (*pcVar23)(lVar22,uVar29,1,puVar25);
  lVar3 = local_158[2];
  lVar24 = local_158[1];
  FUN_100009848(local_158[1],local_158[2],&DAT_100760820);
  lVar4 = local_138;
  FUN_100009848(lVar22,local_138,&DAT_100760810);
  lVar5 = local_130;
  FUN_100009848(lVar3,local_130,&DAT_100760820);
  puVar25 = &DAT_100760830;
  FUN_1000025c4();
  FUN_100009848(lVar4,lVar5 + *(int *)(puVar25 + 0x30),&DAT_100760810);
  FUN_100009a38(lVar22,&DAT_100760810);
  FUN_100009a38(lVar24,&DAT_100760820);
  FUN_100009a38(lVar4,&DAT_100760810);
  FUN_100009a38(lVar3,&DAT_100760820);
  return;
}

