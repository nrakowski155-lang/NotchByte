// rea decompile_all
// name: FUN_1001a3208
// address: 0x1001a3208
// body: available
// range: 0x1001a3208-0x1001a3943 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001a358c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001a3208(undefined8 param_1,CGFloat param_2,String *param_3)

{
  int iVar1;
  String systemName;
  ColorResource CVar2;
  Design DVar3;
  undefined *puVar4;
  AutomaticSymbolEffect AVar5;
  Weight WVar6;
  AutomaticSymbolEffect AVar7;
  SymbolEffectOptions SVar8;
  Font FVar9;
  Color CVar10;
  Color CVar11;
  Alignment AVar12;
  long extraout_x8;
  long extraout_x8_00;
  long lVar13;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  undefined *puVar14;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  double dVar21;
  undefined *apuStack_180 [3];
  long local_168;
  undefined *local_160;
  long local_158;
  undefined *local_150;
  undefined *local_148;
  undefined *local_140;
  long local_138;
  undefined *local_130;
  undefined *local_128;
  long local_120;
  long local_118;
  undefined *local_110;
  undefined *local_108;
  long local_100;
  long local_f8;
  ColorResource local_f0;
  long local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  void *local_d0;
  char *pcStack_c8;
  char local_b1;
  void *local_b0;
  char *pcStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  
  local_d8 = param_1;
  local_e0 = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_e8 = *(long *)(local_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  puVar14 = (undefined *)((long)apuStack_180 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10075e588;
  local_f0.unknown = puVar14;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = (long)puVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075e778;
  local_138 = lVar13;
  FUN_1000025c4();
  local_140 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar19 = (undefined8 *)(lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_150 = (undefined *)Symbols::SymbolEffectOptions::typeMetadataAccessor();
  local_158 = *(long *)(local_150 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_158 + 0x40));
  lVar20 = (long)puVar19 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  AVar5 = Symbols::AutomaticSymbolEffect::typeMetadataAccessor();
  local_168 = *(long *)(AVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_168 + 0x40));
  lVar17 = lVar20 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_160 = (undefined *)SwiftUI::ContentTransition::typeMetadataAccessor();
  lVar18 = *(long *)(local_160 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar16 = lVar17 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100765a78;
  FUN_1000025c4();
  apuStack_180[2] = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar15 = (undefined8 *)(lVar16 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10076b860;
  FUN_1000025c4();
  local_148 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar14 = (undefined *)((long)puVar15 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10076b850;
  apuStack_180[1] = puVar14;
  FUN_1000025c4();
  local_130 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = (long)puVar14 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10076b840;
  local_120 = lVar13;
  FUN_1000025c4();
  local_128 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10076b830;
  local_f8 = lVar13;
  FUN_1000025c4();
  local_108 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10076b818;
  local_100 = lVar13;
  FUN_1000025c4();
  local_110 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  local_118 = lVar13 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  systemName = *param_3;
  _swift_bridgeObjectRetain(param_3->bridgeObject);
  WVar6.unknown = (undefined *)SwiftUI::Image::init(systemName);
  AVar7 = Symbols::AutomaticSymbolEffect::init();
  SVar8 = Symbols::SymbolEffectOptions::get_default(AVar7.unknown);
  FUN_1001a3f70();
  SwiftUI::ContentTransition::_symbolEffect(lVar16,SVar8.unknown,lVar20,AVar5.unknown,SVar8.unknown)
  ;
  (**(code **)(local_158 + 8))(lVar20,local_150);
  (**(code **)(local_168 + 8))(lVar17,AVar5.unknown);
  puVar4 = &DAT_100624678;
  _swift_getKeyPath();
  puVar14 = local_160;
  (**(code **)(lVar18 + 0x10))((long)puVar19 + (long)*(int *)(local_140 + 0x1c),lVar16,local_160);
  *puVar19 = puVar4;
  FUN_100009848(puVar19,(long)puVar15 + (long)*(int *)(apuStack_180[2] + 0x24),&DAT_10075e778);
  *puVar15 = WVar6.unknown;
  _swift_retain(WVar6.unknown);
  FUN_100009a38(puVar19,&DAT_10075e778);
  (**(code **)(lVar18 + 8))(lVar16,puVar14);
  AVar12.unknown = apuStack_180[1];
  _swift_release();
  SwiftUI::Font::Weight::get_semibold(WVar6);
  DVar3 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar13 = local_138;
  lVar16 = CONCAT71((int7)((ulong)WVar6.unknown >> 8),DVar3.value);
  (**(code **)(*(long *)(lVar16 + -8) + 0x38))(local_138,1,1,lVar16);
  FVar9 = SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100009a38(lVar13,&DAT_10075e588);
  puVar4 = &DAT_1006246a8;
  _swift_getKeyPath();
  FUN_100009848(puVar15,AVar12.unknown,&DAT_100765a78);
  iVar1 = *(int *)(local_148 + 0x24);
  *(undefined **)(AVar12.unknown + iVar1) = puVar4;
  *(undefined **)((long)(AVar12.unknown + iVar1) + 8) = FVar9.unknown;
  FUN_100009a38(puVar15,&DAT_100765a78);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  puVar4 = local_e0;
  puVar14 = local_e0;
  FUN_100009074(local_e0,&DAT_100782d58);
  CVar2.unknown = local_f0.unknown;
  (**(code **)(local_e8 + 0x10))(local_f0.unknown,puVar14,puVar4);
  CVar10 = SwiftUI::Color::init(CVar2);
  if (((ulong)param_3[1].bridgeObject & 1) != 0) {
    pcStack_a8 = param_3[4].str;
    local_b0 = param_3[3].bridgeObject;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue((State)(char)CVar10.unknown);
    dVar21 = 0.75;
    if ((char)local_d0 != '\x01') goto LAB_1001a3788;
  }
  dVar21 = 1.0;
LAB_1001a3788:
  CVar11 = SwiftUI::Color::opacity(dVar21,CVar10);
  _swift_release(CVar10.unknown);
  lVar13 = local_120;
  FUN_100009848(AVar12.unknown,local_120,&DAT_10076b860);
  *(undefined **)(lVar13 + *(int *)(local_130 + 0x24)) = CVar11.unknown;
  FUN_100009a38(AVar12.unknown,&DAT_10076b860);
  SwiftUI::Alignment::get_center(AVar12);
  SwiftUI::_FrameLayout::_init((Alignment)0x403b000000000000);
  lVar16 = local_f8;
  FUN_100009848(lVar13,local_f8,&DAT_10076b850);
  puVar15 = (undefined8 *)(lVar16 + *(int *)(local_128 + 0x24));
  puVar15[1] = pcStack_a8;
  *puVar15 = local_b0;
  puVar15[3] = uStack_98;
  puVar15[2] = uStack_a0;
  puVar15[5] = uStack_88;
  puVar15[4] = local_90;
  FUN_100009a38(lVar13,&DAT_10076b850);
  pcStack_c8 = param_3[4].str;
  local_d0 = param_3[3].bridgeObject;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)AVar12.unknown);
  dVar21 = 1.0;
  if (local_b1 == '\0') {
    dVar21 = 0.0;
  }
  CVar10 = SwiftUI::Color::opacity(dVar21,(Color)param_3[2].str);
  lVar17 = local_100;
  FUN_100009848(lVar16,local_100,&DAT_10076b840);
  iVar1 = *(int *)(local_108 + 0x24);
  *(undefined8 *)(lVar17 + iVar1) = CVar10.unknown;
  *(undefined2 *)((undefined8 *)(lVar17 + iVar1) + 1) = 0x100;
  FUN_100009a38(lVar16,&DAT_10076b840);
  lVar13 = local_118;
  FUN_100009848(lVar17,local_118,&DAT_10076b830);
  *(undefined1 *)(lVar13 + *(int *)(local_110 + 0x24)) = 0;
  FUN_100009a38(lVar17,&DAT_10076b830);
  FUN_1001a3fc4(lVar13,local_d8);
  return;
}

