// rea decompile_all
// name: FUN_1000fba0c
// address: 0x1000fba0c
// body: available
// range: 0x1000fba0c-0x1000fc0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000fba0c(undefined8 param_1,double param_2,undefined *param_3,undefined8 param_4,
                  StringInterpolation param_5)

{
  long *plVar1;
  char *pcVar2;
  void *pvVar3;
  ColorResource CVar4;
  code *pcVar5;
  undefined *puVar6;
  StringInterpolation SVar7;
  LocalizedStringKey LVar8;
  Text TVar9;
  Color CVar10;
  Weight WVar11;
  Alignment AVar12;
  Animation AVar13;
  ContentTransition CVar14;
  uint uVar15;
  StringInterpolation SVar16;
  undefined *puVar17;
  long extraout_x8;
  long extraout_x8_00;
  long lVar18;
  long extraout_x8_01;
  long lVar19;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  undefined *puVar20;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long lVar21;
  long extraout_x8_08;
  undefined8 *puVar22;
  long lVar23;
  undefined8 *puVar24;
  String SVar25;
  undefined8 uStack_160;
  undefined2 auStack_158 [4];
  long local_150 [3];
  undefined *local_138 [4];
  undefined *local_118;
  undefined *local_110;
  undefined *local_108;
  long local_100;
  undefined *local_f8;
  undefined *local_f0;
  long local_e8;
  long local_e0;
  undefined *local_d8;
  ColorResource local_d0;
  long local_c8;
  undefined *local_c0;
  undefined *local_b8;
  uint local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  
  local_b0 = (uint)param_5.unknown;
  local_b8 = param_3;
  local_c0 = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_c8 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  puVar20 = (undefined *)((long)local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_10075e778;
  local_d0.unknown = puVar20;
  FUN_1000025c4();
  local_138[2] = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar24 = (undefined8 *)(puVar20 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_118 = (undefined *)SwiftUI::ContentTransition::typeMetadataAccessor();
  lVar18 = *(long *)(local_118 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar19 = (long)puVar24 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  SVar7 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar7.unknown + -8) + 0x40));
  SVar7.unknown = (undefined *)(lVar19 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_1007616d8;
  FUN_1000025c4();
  local_138[0] = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar22 = (undefined8 *)(SVar7.unknown + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_1007616e0;
  FUN_1000025c4();
  local_138[1] = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar20 = (undefined *)((long)puVar22 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_1007616e8;
  local_138[3] = puVar20;
  FUN_1000025c4();
  local_110 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar23 = (long)puVar20 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_1007616f0;
  FUN_1000025c4();
  local_e0 = *(long *)(puVar6 + -8);
  local_d8 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  puVar20 = (undefined *)(lVar23 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_100766508;
  local_f0 = puVar20;
  FUN_1000025c4();
  local_108 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar21 = (long)puVar20 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100766510;
  local_e8 = lVar21;
  FUN_1000025c4();
  local_f8 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  local_100 = lVar21;
  SwiftUI::LocalizedStringKey::StringInterpolation::init(0,2);
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),param_5);
  pcVar2 = (char *)0x2b;
  if (param_2 <= 0.0) {
    pcVar2 = (char *)0x0;
  }
  pvVar3 = (void *)0xe100000000000000;
  if (param_2 <= 0.0) {
    pvVar3 = (void *)0xe000000000000000;
  }
  SVar25.bridgeObject = pvVar3;
  SVar25.str = pcVar2;
  SwiftUI::LocalizedStringKey::StringInterpolation::appendInterpolation(SVar25,param_5);
  _swift_bridgeObjectRelease(pvVar3);
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),param_5);
  if (0x7fefffffffffffff < (ulong)ABS(param_2)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1000fc0d0);
    (*pcVar5)();
  }
  if (param_2 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1000fc0d4);
    (*pcVar5)();
  }
  if (param_2 < 9.223372036854776e+18) {
    local_a8 = (long)param_2;
    SVar16.unknown = (undefined *)0xe400000000000000;
    puVar17 = PTR___type_metadata_for_Swift_Int_100701880;
    local_150[0] = lVar23;
    local_150[1] = param_4;
    local_150[2] = param_1;
    SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
              (&local_a8,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880,
               PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
              );
    CVar14.unknown = (undefined *)0xe000000000000000;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar16);
    uVar15 = (uint)SVar16.unknown;
    LVar8 = SwiftUI::LocalizedStringKey::init(SVar7);
    *(undefined2 *)(lVar21 + -8) = 0x100;
    *(undefined8 *)(lVar21 + -0x10) = 0;
    uVar15 = uVar15 & 1;
    TVar9 = SwiftUI::Text::_init(LVar8);
    SwiftUI::ContentTransition::numericText(false,CVar14);
    puVar6 = &DAT_10061c9b8;
    _swift_getKeyPath();
    puVar20 = local_118;
    (**(code **)(lVar18 + 0x10))
              ((long)puVar24 + (long)*(int *)(local_138[2] + 0x1c),lVar19,local_118);
    *puVar24 = puVar6;
    FUN_100009848(puVar24,(long)puVar22 + (long)*(int *)(local_138[0] + 0x24),&DAT_10075e778);
    *puVar22 = TVar9.unknown;
    puVar22[1] = CVar14.unknown;
    uVar15 = uVar15 & 1;
    *(char *)(puVar22 + 2) = (char)uVar15;
    puVar22[3] = puVar17;
    FUN_10000e000(TVar9.unknown,CVar14.unknown,uVar15);
    _swift_bridgeObjectRetain(puVar17);
    FUN_100009a38(puVar24,&DAT_10075e778);
    (**(code **)(lVar18 + 8))(lVar19,puVar20);
    FUN_10000e010(TVar9.unknown,CVar14.unknown,uVar15);
    _swift_bridgeObjectRelease(puVar17);
    WVar11.unknown = local_138[3];
    FUN_100009848(puVar22,local_138[3],&DAT_1007616d8);
    *(undefined2 *)(WVar11.unknown + *(int *)(local_138[1] + 0x24)) = 1;
    FUN_100009a38(puVar22,&DAT_1007616d8);
    if (DAT_100759d28 != -1) {
      _swift_once(&DAT_100759d28,FUN_1001ba90c);
    }
    puVar6 = local_c0;
    puVar20 = local_c0;
    FUN_100009074(local_c0,&DAT_100782d28);
    CVar4.unknown = local_d0.unknown;
    (**(code **)(local_c8 + 0x10))(local_d0.unknown,puVar20,puVar6);
    CVar10 = SwiftUI::Color::init(CVar4);
    lVar18 = local_150[0];
    FUN_100009848(WVar11.unknown,local_150[0],&DAT_1007616e0);
    *(undefined **)(lVar18 + *(int *)(local_110 + 0x24)) = CVar10.unknown;
    FUN_100009a38(WVar11.unknown,&DAT_1007616e0);
    SwiftUI::Font::Weight::get_semibold(WVar11);
    FUN_1000668f4();
    AVar13.unknown = local_f0;
    (extension_SwiftUI)::SwiftUI::View::_fontWeight();
    FUN_100009a38(lVar18,&DAT_1007616e8);
    uVar15 = local_b0;
    AVar12.unknown = local_b8;
    lVar18 = local_150[1];
    FUN_100065498(local_b8,local_150[1],local_b0 & 1);
    FUN_100187dd0(AVar12.unknown,lVar18,uVar15 & 1);
    FUN_1000654b4(AVar12.unknown,lVar18,uVar15 & 1);
    SwiftUI::Alignment::get_leading(AVar12);
    SwiftUI::_FrameLayout::_init((Alignment)0x4044000000000000);
    puVar6 = local_d8;
    lVar18 = local_e0;
    lVar19 = local_e8;
    (**(code **)(local_e0 + 0x10))(local_e8,AVar13.unknown,local_d8);
    plVar1 = (long *)(lVar19 + *(int *)(local_108 + 0x24));
    plVar1[1] = lStack_a0;
    *plVar1 = local_a8;
    plVar1[3] = lStack_90;
    plVar1[2] = local_98;
    plVar1[5] = lStack_80;
    plVar1[4] = local_88;
    (**(code **)(lVar18 + 8))(AVar13.unknown,puVar6);
    AVar13 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar13);
    lVar18 = local_100;
    FUN_1000fc108(lVar19,local_100);
    puVar22 = (undefined8 *)(lVar18 + *(int *)(local_f8 + 0x24));
    *puVar22 = AVar13.unknown;
    puVar22[1] = param_2;
    FUN_1000fc150(lVar19);
    FUN_1000fc190(lVar18,local_150[2]);
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x1000fc0d8);
  (*pcVar5)();
}

