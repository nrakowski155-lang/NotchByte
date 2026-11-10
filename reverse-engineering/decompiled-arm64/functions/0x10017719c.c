// rea decompile_all
// name: FUN_10017719c
// address: 0x10017719c
// body: available
// range: 0x10017719c-0x100177907 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100177524 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10017719c(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4,
                  ulong param_5,undefined8 param_6)

{
  char *pcVar1;
  undefined *puVar2;
  long lVar3;
  bool bVar4;
  Design DVar5;
  undefined *puVar6;
  UnitPoint UVar7;
  AnyTransition AVar8;
  Font FVar10;
  AutomaticSymbolEffect AVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  long extraout_x8;
  long extraout_x8_00;
  long lVar14;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long lVar15;
  void *pvVar16;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  undefined8 uVar17;
  undefined8 *puVar18;
  long lVar19;
  String systemName;
  undefined *local_160;
  long local_158 [2];
  undefined *local_148;
  long local_140;
  long local_138;
  undefined *local_130;
  long local_128;
  long local_120;
  undefined *local_118;
  long local_110;
  long local_108;
  long local_100;
  undefined *puStack_f8;
  undefined *local_f0;
  undefined8 *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long lVar9;
  
  puVar6 = &DAT_10075e778;
  local_d0 = param_1;
  FUN_1000025c4();
  local_f0 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar18 = (undefined8 *)((long)&local_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_e8 = puVar18;
  local_118 = (undefined *)Symbols::SymbolEffectOptions::typeMetadataAccessor();
  local_120 = *(long *)(local_118 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_120 + 0x40));
  lVar14 = (long)puVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_128 = lVar14;
  local_130 = (undefined *)Symbols::AutomaticSymbolEffect::typeMetadataAccessor();
  local_138 = *(long *)(local_130 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_138 + 0x40));
  lVar14 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_158[1] = lVar14;
  puStack_f8 = (undefined *)SwiftUI::ContentTransition::typeMetadataAccessor();
  local_100 = *(long *)(puStack_f8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar14 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10075e588;
  local_140 = lVar14;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar14 = lVar14 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076a6c0;
  local_158[0] = lVar14;
  FUN_1000025c4();
  local_148 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar18 = (undefined8 *)(lVar14 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_10076a6c8;
  FUN_1000025c4();
  local_e0 = *(long *)(puVar6 + -8);
  local_c0 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar15 = (long)puVar18 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  puVar6 = &DAT_10076a6d0;
  local_110 = lVar15;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_00;
  puVar6 = &DAT_10076a6d8;
  local_c8 = lVar15;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076a6e0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar14 = lVar15 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar14 - extraout_x12_01;
  UVar7.unknown = param_4;
  FUN_100177908(lVar15,param_4,param_5,param_6);
  UVar7 = SwiftUI::UnitPoint::get_center(UVar7);
  local_98 = 0x4038000000000000;
  local_90 = local_90 & 0xffffffffffffff00;
  local_88 = param_2;
  uStack_80 = param_3;
  UVar7 = SwiftUI::UnitPoint::get_center(UVar7);
  local_b8 = 0x4038000000000000;
  uVar17 = 1;
  local_b0 = 1;
  local_a8 = param_2;
  uStack_a0 = param_3;
  FUN_1000090c8();
  local_160 = UVar7.unknown;
  AVar8 = SwiftUI::AnyTransition::_modifier(UVar7.unknown,&local_b8,&DAT_100706380);
  FUN_100009848(lVar15,lVar19,&DAT_10076a6d8);
  *(undefined **)(lVar19 + *(int *)(puVar6 + 0x24)) = AVar8.unknown;
  FUN_100009a38(lVar15,&DAT_10076a6d8);
  local_90 = *(ulong *)(param_4 + 0x10);
  local_98 = CONCAT71(local_98._1_7_,param_4[8]);
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)AVar8.unknown);
  if ((char)local_b8 == '\x01') {
    bVar4 = (param_5 & 1) == 0;
    pcVar1 = (char *)0x69662e6573756170;
    if (bVar4) {
      pcVar1 = (char *)0x6c69662e79616c70;
    }
    pvVar16 = (void *)0xea00000000006c6c;
    if (bVar4) {
      pvVar16 = (void *)0xe90000000000006c;
    }
    systemName.bridgeObject = pvVar16;
    systemName.str = pcVar1;
    UVar7.unknown = (undefined *)SwiftUI::Image::init(systemName);
    DVar5 = SwiftUI::Font::Design::typeMetadataAccessor();
    lVar15 = local_158[0];
    lVar9 = CONCAT71((int7)((ulong)UVar7.unknown >> 8),DVar5.value);
    (**(code **)(*(long *)(lVar9 + -8) + 0x38))(local_158[0],1,1,lVar9);
    uVar17 = 0x4028000000000000;
    FVar10 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
    FUN_100009a38(lVar15,&DAT_10075e588);
    puVar6 = &DAT_100622d70;
    _swift_getKeyPath();
    lVar15 = local_158[1];
    local_158[0] = lVar14;
    AVar11 = Symbols::AutomaticSymbolEffect::init();
    lVar9 = local_128;
    Symbols::SymbolEffectOptions::get_default((SymbolEffectOptions)AVar11.unknown);
    puVar12 = &DAT_100765a80;
    FUN_100002a04(&DAT_100765a80,PTR_typeMetadataAccessor_100700f88,
                  PTR_Symbols__Symbols__AutomaticSymbolEffect_>Symbols__SymbolEffect_100700f78);
    puVar13 = local_130;
    lVar14 = local_140;
    SwiftUI::ContentTransition::_symbolEffect(local_140,puVar12,lVar9,local_130,puVar12);
    (**(code **)(local_120 + 8))(lVar9,local_118);
    (**(code **)(local_138 + 8))(lVar15,puVar13);
    puVar13 = &DAT_100622da0;
    _swift_getKeyPath();
    puVar12 = local_e8;
    puVar2 = puStack_f8;
    lVar15 = local_100;
    (**(code **)(local_100 + 0x10))
              ((long)local_e8 + (long)*(int *)(local_f0 + 0x1c),lVar14,puStack_f8);
    *puVar12 = puVar13;
    FUN_100009848(puVar12,(long)puVar18 + (long)*(int *)(local_148 + 0x24),&DAT_10075e778);
    *puVar18 = UVar7.unknown;
    puVar18[1] = puVar6;
    puVar18[2] = FVar10.unknown;
    puVar18[3] = 0x3feccccccccccccd;
    _swift_retain();
    _swift_retain(puVar6);
    _swift_retain(FVar10.unknown);
    FUN_100009a38(puVar12,&DAT_10075e778);
    (**(code **)(lVar15 + 8))(lVar14,puVar2);
    _swift_release(FVar10.unknown);
    lVar14 = local_158[0];
    _swift_release(puVar6);
    _swift_release();
    UVar7 = SwiftUI::UnitPoint::get_center(UVar7);
    local_98 = 0x4038000000000000;
    local_90 = local_90 & 0xffffffffffffff00;
    local_88 = uVar17;
    uStack_80 = param_3;
    SwiftUI::UnitPoint::get_center(UVar7);
    local_b8 = 0x4038000000000000;
    local_b0 = 1;
    local_a8 = uVar17;
    uStack_a0 = param_3;
    AVar8 = SwiftUI::AnyTransition::_modifier(UVar7.unknown,&local_b8,&DAT_100706380,local_160);
    lVar9 = local_108;
    FUN_100009848(puVar18,local_108,&DAT_10076a6c0);
    *(undefined **)(lVar9 + *(int *)(local_c0 + 0x24)) = AVar8.unknown;
    FUN_100009a38(puVar18,&DAT_10076a6c0);
    lVar15 = local_110;
    FUN_1001786e8(lVar9,local_110);
    FUN_1001786e8(lVar15,local_c8);
    uVar17 = 0;
  }
  lVar3 = local_c8;
  (**(code **)(local_e0 + 0x38))(local_c8,uVar17,1,local_c0);
  FUN_100009848(lVar19,lVar14,&DAT_10076a6e0);
  lVar15 = local_d8;
  FUN_100009848(lVar3,local_d8,&DAT_10076a6d0);
  lVar9 = local_d0;
  FUN_100009848(lVar14,local_d0,&DAT_10076a6e0);
  puVar6 = &DAT_10076a6e8;
  FUN_1000025c4();
  FUN_100009848(lVar15,lVar9 + *(int *)(puVar6 + 0x30),&DAT_10076a6d0);
  FUN_100009a38(lVar3,&DAT_10076a6d0);
  FUN_100009a38(lVar19,&DAT_10076a6e0);
  FUN_100009a38(lVar15,&DAT_10076a6d0);
  FUN_100009a38(lVar14,&DAT_10076a6e0);
  return;
}

