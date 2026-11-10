// rea decompile_all
// name: FUN_10000d7fc
// address: 0x10000d7fc
// body: available
// range: 0x10000d7fc-0x10000dfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000d7fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,
                  StringInterpolation param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  code *pcVar5;
  Design DVar6;
  undefined *puVar7;
  StringInterpolation SVar8;
  LocalizedStringKey LVar9;
  Text TVar10;
  UnitCurve UVar11;
  CGFloat CVar12;
  Gradient gradient;
  Weight WVar13;
  undefined7 extraout_var;
  Font FVar14;
  UnitPoint center;
  uint uVar15;
  StringInterpolation SVar16;
  CGFloat startRadiusFraction;
  undefined *puVar17;
  long extraout_x8;
  long extraout_x8_00;
  long lVar18;
  long extraout_x8_01;
  undefined8 *puVar19;
  long extraout_x8_02;
  long lVar20;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long lVar21;
  long extraout_x8_06;
  undefined *puVar22;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  double *unaff_x20;
  long lVar23;
  long lVar24;
  double dVar25;
  undefined8 uVar26;
  String SVar27;
  undefined8 uStack_180;
  undefined2 auStack_178 [4];
  long local_168;
  undefined *local_160 [2];
  long local_150 [2];
  undefined *local_140;
  undefined *local_138;
  undefined8 *local_130;
  undefined *local_128;
  undefined *local_120;
  long local_118;
  undefined *local_110;
  undefined *local_108;
  long local_100;
  long local_f8;
  undefined *puStack_f0;
  long local_e8;
  undefined *local_e0;
  undefined1 auStack_d8 [56];
  long local_a0;
  undefined *local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  
  puVar7 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puStack_f0 = (undefined *)SwiftUI::UnitCurve::typeMetadataAccessor();
  local_f8 = *(long *)(puStack_f0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  lVar18 = (long)(&stack0xfffffffffffffe90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075e778;
  local_100 = lVar18;
  FUN_1000025c4();
  local_138 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar19 = (undefined8 *)(lVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_130 = puVar19;
  local_128 = (undefined *)SwiftUI::ContentTransition::typeMetadataAccessor();
  lVar18 = *(long *)(local_128 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar20 = (long)puVar19 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  SVar8 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar8.unknown + -8) + 0x40));
  SVar8.unknown = (undefined *)(lVar20 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_10075e780;
  FUN_1000025c4();
  local_140 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar19 = (undefined8 *)(SVar8.unknown + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_10075e788;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar21 = (long)puVar19 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075e790;
  local_118 = lVar21;
  FUN_1000025c4();
  local_120 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar22 = (undefined *)(lVar21 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_10075e798;
  local_108 = puVar22;
  FUN_1000025c4();
  local_110 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar23 = (long)puVar22 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075e7a0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar24 = lVar23 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_10075e7a8;
  FUN_1000025c4();
  local_e0 = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar21 = lVar24 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar21;
  SwiftUI::LocalizedStringKey::StringInterpolation::init(1,1);
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),param_4);
  dVar25 = *unaff_x20 * 100.0;
  if (0x7fefffffffffffff < (ulong)ABS(dVar25)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10000dfa8);
    (*pcVar5)();
  }
  if (-9.223372036854778e+18 < dVar25) {
    if (dVar25 < 9.223372036854776e+18) {
      local_a0 = (long)dVar25;
      SVar16.unknown = (undefined *)0xe400000000000000;
      puVar17 = PTR___type_metadata_for_Swift_Int_100701880;
      SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
                (&local_a0,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880
                 ,
                 PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
                );
      SVar27.bridgeObject = (void *)0xe100000000000000;
      SVar27.str = (char *)0x25;
      uVar26 = 0xe100000000000000;
      SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar27,SVar16);
      uVar15 = (uint)SVar16.unknown;
      LVar9 = SwiftUI::LocalizedStringKey::init(SVar8);
      *(undefined2 *)(lVar21 + -8) = 0x100;
      *(undefined8 *)(lVar21 + -0x10) = 0;
      uVar15 = uVar15 & 1;
      TVar10 = SwiftUI::Text::_init(LVar9);
      local_168 = lVar23;
      local_160[0] = &stack0xfffffffffffffe90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
      local_150[0] = lVar24;
      local_150[1] = param_1;
      SwiftUI::ContentTransition::get_identity((ContentTransition)TVar10.unknown);
      puVar22 = &DAT_1006117f8;
      _swift_getKeyPath();
      puVar4 = local_128;
      puVar3 = local_130;
      local_160[1] = puVar7;
      (**(code **)(lVar18 + 0x10))
                ((long)local_130 + (long)*(int *)(local_138 + 0x1c),lVar20,local_128);
      *puVar3 = puVar22;
      FUN_100009848(puVar3,(long)puVar19 + (long)*(int *)(local_140 + 0x24),&DAT_10075e778);
      *puVar19 = TVar10.unknown;
      puVar19[1] = uVar26;
      uVar15 = uVar15 & 1;
      *(char *)(puVar19 + 2) = (char)uVar15;
      puVar19[3] = puVar17;
      *(undefined2 *)(puVar19 + 4) = 1;
      FUN_10000e000(TVar10.unknown,uVar26,uVar15);
      _swift_bridgeObjectRetain(puVar17);
      FUN_100009a38(puVar3,&DAT_10075e778);
      (**(code **)(lVar18 + 8))(lVar20,puVar4);
      FUN_10000e010(TVar10.unknown,uVar26,uVar15);
      _swift_bridgeObjectRelease(puVar17);
      lVar18 = local_118;
      FUN_100009848(puVar19,local_118,&DAT_10075e780);
      FUN_100009a38(puVar19,&DAT_10075e780);
      uVar26 = NEON_fminnm(unaff_x20[1],0x402e000000000000);
      UVar11.unknown = &DAT_10075e698;
      FUN_1000025c4();
      CVar12.unknown = UVar11.unknown;
      _swift_initStaticObject();
      _swift_initStackObject(UVar11.unknown,auStack_d8);
      lVar20 = local_100;
      *(undefined8 *)(UVar11.unknown + 0x18) = 4;
      *(undefined8 *)(UVar11.unknown + 0x10) = 2;
      *(undefined8 *)(UVar11.unknown + 0x28) = 0x3fe0000000000000;
      *(undefined8 *)(UVar11.unknown + 0x20) = 0;
      SwiftUI::UnitCurve::get_linear(UVar11);
      FUN_10009680c(UVar11.unknown,0,lVar20);
      _swift_bridgeObjectRelease(UVar11.unknown);
      (**(code **)(local_f8 + 8))(lVar20,puStack_f0);
      WVar13.unknown = local_108;
      FUN_100009848(lVar18,local_108,&DAT_10075e788);
      iVar2 = *(int *)(local_120 + 0x24);
      *(undefined8 *)(WVar13.unknown + iVar2) = uVar26;
      *(undefined1 *)((long)(WVar13.unknown + iVar2) + 8) = 0;
      FUN_100009a38(lVar18,&DAT_10075e788);
      puVar7 = &DAT_10075e7b0;
      FUN_1000025c4();
      center.unknown = (undefined *)0x38;
      startRadiusFraction.unknown = (undefined *)0x7;
      _swift_allocObject();
      *(undefined8 *)(puVar7 + 0x18) = 6;
      *(undefined8 *)(puVar7 + 0x10) = 3;
      puVar22 = puVar7;
      FUN_10000d550();
      *(undefined **)(puVar7 + 0x20) = puVar22;
      FUN_10000d2a4();
      *(undefined **)(puVar7 + 0x28) = puVar22;
      FUN_10000d040();
      *(undefined **)(puVar7 + 0x30) = puVar22;
      gradient = SwiftUI::Gradient::init();
      SwiftUI::EllipticalGradient::init(gradient,center,startRadiusFraction,CVar12);
      lVar20 = local_a0;
      lVar18 = local_168;
      FUN_100009848(WVar13.unknown,local_168,&DAT_10075e790);
      plVar1 = (long *)(lVar18 + *(int *)(local_110 + 0x24));
      *plVar1 = lVar20;
      plVar1[4] = lStack_80;
      plVar1[3] = local_88;
      plVar1[2] = lStack_90;
      plVar1[1] = (long)local_98;
      FUN_100009a38(WVar13.unknown,&DAT_10075e790);
      CVar12.unknown = local_98;
      SwiftUI::Font::Weight::get_semibold(WVar13);
      DVar6 = SwiftUI::Font::Design::typeMetadataAccessor();
      puVar7 = local_160[0];
      (**(code **)(*(long *)(CONCAT71(extraout_var,DVar6.value) + -8) + 0x38))
                (local_160[0],1,1,CONCAT71(extraout_var,DVar6.value));
      FVar14 = SwiftUI::Font::_system(CVar12,(Font)0x0);
      FUN_100009a38(puVar7,&DAT_10075e588);
      puVar7 = &DAT_100611828;
      _swift_getKeyPath();
      lVar20 = local_150[0];
      FUN_100009848(lVar18,local_150[0],&DAT_10075e798);
      iVar2 = *(int *)(local_160[1] + 0x24);
      *(undefined8 *)(lVar20 + iVar2) = puVar7;
      ((undefined8 *)(lVar20 + iVar2))[1] = FVar14.unknown;
      FUN_100009a38(lVar18,&DAT_10075e798);
      lVar18 = local_e8;
      FUN_100009848(lVar20,local_e8,&DAT_10075e7a0);
      *(undefined8 *)(lVar18 + *(int *)(local_e0 + 0x24)) = 0x4000000000000000;
      FUN_100009a38(lVar20,&DAT_10075e7a0);
      FUN_10000e028(lVar18,local_150[1]);
      return;
    }
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10000dfb0);
    (*pcVar5)();
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x10000dfac);
  (*pcVar5)();
}

