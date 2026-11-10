// rea decompile_all
// name: FUN_1000f780c
// address: 0x1000f780c
// body: available
// range: 0x1000f780c-0x1000f7bab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f780c(undefined8 *param_1,Text param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  Image IVar4;
  Text TVar5;
  Color CVar6;
  Text TVar7;
  LocalizedStringKey LVar8;
  Text TVar9;
  Text TVar10;
  Weight WVar11;
  Divider DVar12;
  Alignment AVar13;
  Text TVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  Text TVar17;
  HorizontalAlignment HVar18;
  undefined *puVar19;
  long extraout_x8;
  undefined8 *puVar20;
  long extraout_x8_00;
  long lVar21;
  long extraout_x12;
  String systemName;
  String stringLiteral;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined *apuStack_c0 [2];
  uint local_ac;
  undefined8 *local_a8;
  long local_a0;
  long local_98;
  undefined8 *local_90;
  undefined *local_68;
  
  puVar3 = &DAT_100764460;
  local_90 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar20 = (undefined8 *)((long)apuStack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_100764468;
  local_a8 = puVar20;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar21 = (long)puVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_98 = lVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = lVar21 - extraout_x12;
  systemName.bridgeObject = (void *)0xe800000000000000;
  systemName.str = (char *)0x73656c6b72617073;
  uVar15 = 0xe800000000000000;
  local_a0 = lVar21;
  IVar4 = SwiftUI::Image::init(systemName);
  TVar5 = SwiftUI::Text::init(IVar4);
  CVar6 = SwiftUI::Color::get_yellow(TVar5.unknown);
  local_68 = CVar6.unknown;
  FUN_10002e6cc();
  HVar18.unknown = (undefined *)(ulong)(param_5 & 1);
  TVar14 = TVar5;
  uVar16 = uVar15;
  TVar7 = SwiftUI::Text::_foregroundStyle();
  param_5 = param_5 & 1;
  puVar3 = HVar18.unknown;
  apuStack_c0[1] = HVar18.unknown;
  local_ac = (uint)uVar16;
  FUN_10000e010(TVar5.unknown,uVar15,param_5);
  _swift_release(CVar6.unknown);
  _swift_bridgeObjectRelease(param_6);
  uVar15 = 0xea00000000007374;
  stringLiteral.bridgeObject = (void *)0xea00000000007374;
  stringLiteral.str = (char *)0x756374726f685320;
  LVar8 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(lVar21 + -8) = 0x100;
  *(undefined8 *)(lVar21 + -0x10) = 0;
  param_5 = param_5 & 1;
  TVar9 = SwiftUI::Text::_init(LVar8);
  TVar17.unknown._4_4_ = 0;
  TVar17.unknown._0_4_ = (uint)uVar16 & 1;
  TVar5.unknown = TVar14.unknown;
  TVar10 = SwiftUI::Text::__infix(TVar7,TVar14,TVar17);
  FUN_10000e010(TVar9.unknown,uVar15,param_5 & 1);
  _swift_bridgeObjectRelease(puVar3);
  FUN_10000e010(TVar7.unknown,TVar14.unknown,local_ac & 1);
  WVar11.unknown = apuStack_c0[1];
  _swift_bridgeObjectRelease();
  SwiftUI::Font::Weight::get_semibold(WVar11);
  uVar16 = 0;
  TVar14 = TVar10;
  puVar19 = TVar5.unknown;
  TVar7 = SwiftUI::Text::_fontWeight(param_2);
  FUN_10000e010(TVar10.unknown,TVar5.unknown,(uint)TVar17.unknown & 1);
  _swift_bridgeObjectRelease();
  HVar18 = SwiftUI::HorizontalAlignment::get_center(HVar18);
  puVar20 = local_a8;
  *local_a8 = HVar18.unknown;
  puVar20[1] = 0;
  *(undefined1 *)(puVar20 + 2) = 1;
  FUN_1000025c4();
  DVar12 = SwiftUI::Divider::init();
  AVar13 = SwiftUI::Alignment::get_center(DVar12.unknown);
  *(undefined **)(lVar21 + -0x10) = AVar13.unknown;
  *(undefined **)(lVar21 + -8) = TVar5.unknown;
  *(undefined1 *)(lVar21 + -0x18) = 1;
  *(undefined8 *)(lVar21 + -0x20) = 0;
  *(undefined1 *)(lVar21 + -0x28) = 1;
  *(undefined8 *)(lVar21 + -0x30) = 0;
  lVar21 = local_a0;
  FUN_1000c16ac(local_a0,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(puVar20,&DAT_100764460);
  lVar2 = local_98;
  FUN_100009848(lVar21,local_98,&DAT_100764468);
  puVar20 = local_90;
  *local_90 = TVar7.unknown;
  local_90[1] = uVar16;
  uVar1 = (uint)TVar14.unknown & 1;
  *(char *)(local_90 + 2) = (char)uVar1;
  local_90[3] = puVar19;
  puVar3 = &DAT_1007663d8;
  FUN_1000025c4();
  FUN_100009848(lVar2,(long)puVar20 + (long)*(int *)(puVar3 + 0x30),&DAT_100764468);
  FUN_10000e000(TVar7.unknown,uVar16,uVar1);
  _swift_bridgeObjectRetain(puVar19);
  FUN_100009a38(lVar21,&DAT_100764468);
  FUN_100009a38(lVar2,&DAT_100764468);
  FUN_10000e010(TVar7.unknown,uVar16,uVar1);
  _swift_bridgeObjectRelease(puVar19);
  return;
}

