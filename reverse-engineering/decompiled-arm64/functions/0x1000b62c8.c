// rea decompile_all
// name: FUN_1000b62c8
// address: 0x1000b62c8
// body: available
// range: 0x1000b62c8-0x1000b67af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000b658c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000b62c8(long param_1,CGFloat param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined *puVar2;
  Design DVar3;
  undefined *puVar4;
  ReplaceSymbolEffect RVar5;
  VerticalAlignment VVar6;
  ReplaceSymbolEffect RVar7;
  SymbolEffectOptions SVar8;
  Weight WVar9;
  Font FVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  void *pvVar14;
  long lVar15;
  Alignment AVar16;
  long lVar17;
  undefined *local_7e0;
  long local_7d8 [2];
  undefined *local_7c8;
  long local_7c0;
  undefined *puStack_7b8;
  undefined *local_7b0;
  undefined *local_7a8;
  undefined *local_7a0;
  long local_798;
  long local_790;
  undefined8 local_788;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined1 local_5c0;
  undefined1 auStack_5b8 [440];
  undefined1 auStack_400 [440];
  undefined *local_248;
  undefined8 local_240;
  undefined1 local_238;
  undefined1 auStack_237 [455];
  
  puVar4 = &DAT_10075e588;
  local_790 = param_1;
  local_788 = param_4;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = (long)&local_7e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075e778;
  local_798 = lVar13;
  FUN_1000025c4();
  local_7a8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar12 = (undefined8 *)(lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puStack_7b8 = (undefined *)Symbols::SymbolEffectOptions::typeMetadataAccessor();
  local_7c0 = *(long *)(puStack_7b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_7c0 + 0x40));
  lVar17 = (long)puVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  RVar5 = Symbols::ReplaceSymbolEffect::typeMetadataAccessor();
  local_7d8[1] = *(long *)(RVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_7d8[1] + 0x40));
  lVar13 = lVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_7c8 = (undefined *)SwiftUI::ContentTransition::typeMetadataAccessor();
  local_7d8[0] = *(long *)(local_7c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_7d8[0] + 0x40));
  lVar11 = lVar13 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100764058;
  FUN_1000025c4();
  local_7e0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  pvVar14 = (void *)(lVar11 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_100764060;
  FUN_1000025c4();
  local_7a0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  AVar16.unknown = (undefined *)((long)pvVar14 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  VVar6.unknown = &DAT_100764068;
  FUN_1000025c4();
  local_7b0 = VVar6.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar6.unknown + -8) + 0x40));
  lVar15 = (long)AVar16.unknown - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  VVar6 = SwiftUI::VerticalAlignment::get_center(VVar6);
  local_5c0 = 0;
  FUN_1000b67b0(&local_248,param_2.unknown,param_3,local_788);
  _memcpy(auStack_5b8,&local_248,0x1b8);
  _memcpy(auStack_400,&local_248,0x1b8);
  FUN_1000b711c(auStack_5b8);
  FUN_1000b7474(auStack_400);
  _memcpy((void *)((ulong)&local_780 | 7),auStack_5b8,0x1b8);
  local_240 = 0xbff0000000000000;
  local_238 = local_5c0;
  local_248 = VVar6.unknown;
  _memcpy(auStack_237,&local_780,0x1bf);
  RVar7 = Symbols::ReplaceSymbolEffect::init();
  SVar8 = Symbols::SymbolEffectOptions::get_default(RVar7.unknown);
  FUN_1000b77cc();
  SwiftUI::ContentTransition::_symbolEffect(lVar11,SVar8.unknown,lVar17,RVar5.unknown,SVar8.unknown)
  ;
  (**(code **)(local_7c0 + 8))(lVar17,puStack_7b8);
  (**(code **)(local_7d8[1] + 8))(lVar13,RVar5.unknown);
  puVar4 = &DAT_100618bc8;
  _swift_getKeyPath();
  puVar2 = local_7c8;
  lVar13 = local_7d8[0];
  (**(code **)(local_7d8[0] + 0x10))
            ((long)puVar12 + (long)*(int *)(local_7a8 + 0x1c),lVar11,local_7c8);
  *puVar12 = puVar4;
  FUN_100009848(puVar12,(long)pvVar14 + (long)*(int *)(local_7e0 + 0x24),&DAT_10075e778);
  _memcpy(pvVar14,&local_248,0x1d0);
  FUN_1000b7818(&local_248);
  FUN_100009a38(puVar12,&DAT_10075e778);
  (**(code **)(lVar13 + 8))(lVar11,puVar2);
  WVar9.unknown = (undefined *)&local_248;
  FUN_1000b7980();
  SwiftUI::Font::Weight::get_semibold(WVar9);
  DVar3 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar13 = local_798;
  lVar11 = CONCAT71((int7)((ulong)WVar9.unknown >> 8),DVar3.value);
  (**(code **)(*(long *)(lVar11 + -8) + 0x38))(local_798,1,1,lVar11);
  FVar10 = SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100009a38(lVar13,&DAT_10075e588);
  puVar4 = &DAT_100618bf8;
  _swift_getKeyPath();
  FUN_100009848(pvVar14,AVar16.unknown,&DAT_100764058);
  iVar1 = *(int *)(local_7a0 + 0x24);
  *(undefined **)(AVar16.unknown + iVar1) = puVar4;
  *(undefined **)((long)(AVar16.unknown + iVar1) + 8) = FVar10.unknown;
  FUN_100009a38(pvVar14,&DAT_100764058);
  FUN_100009848(AVar16.unknown,lVar15,&DAT_100764060);
  *(undefined8 *)(lVar15 + *(int *)(local_7b0 + 0x24)) = local_788;
  _swift_retain();
  FUN_100009a38(AVar16.unknown,&DAT_100764060);
  SwiftUI::Alignment::get_center(AVar16);
  SwiftUI::_FrameLayout::_init((Alignment)0x4039000000000000);
  lVar13 = local_790;
  FUN_100009848(lVar15,local_790,&DAT_100764068);
  puVar4 = &DAT_100764078;
  FUN_1000025c4();
  puVar12 = (undefined8 *)(lVar13 + *(int *)(puVar4 + 0x24));
  puVar12[1] = uStack_778;
  *puVar12 = local_780;
  puVar12[3] = uStack_768;
  puVar12[2] = uStack_770;
  puVar12[5] = uStack_758;
  puVar12[4] = local_760;
  FUN_100009a38(lVar15,&DAT_100764068);
  return;
}

