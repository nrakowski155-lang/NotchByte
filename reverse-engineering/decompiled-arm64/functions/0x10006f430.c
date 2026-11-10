// rea decompile_all
// name: FUN_10006f430
// address: 0x10006f430
// body: available
// range: 0x10006f430-0x10006f8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006f430(undefined8 *param_1,Text param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long *param_6,undefined8 param_7,uint param_8,Weight param_9)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  undefined *puVar6;
  State SVar7;
  undefined *puVar8;
  LocalizedStringKey LVar9;
  Text TVar10;
  Font FVar11;
  Text TVar12;
  Text TVar13;
  undefined *puVar14;
  Set SVar15;
  undefined8 uVar16;
  Text TVar17;
  ulong uVar18;
  long extraout_x8;
  long extraout_x8_00;
  long lVar19;
  long extraout_x8_01;
  long extraout_x12;
  undefined8 uVar20;
  String stringLiteral;
  String stringLiteral_00;
  undefined8 uStack_140;
  undefined2 auStack_138 [4];
  long *local_130;
  undefined *local_128;
  undefined8 local_120;
  uint local_114;
  undefined *local_110;
  long local_108;
  long local_100;
  undefined *local_f8;
  long local_f0;
  undefined *local_e8;
  undefined *local_e0;
  long local_d8;
  long local_d0;
  long lStack_c8;
  long local_b8;
  long local_a0;
  long lStack_98;
  
  puVar8 = &DAT_10075e4b8;
  local_130 = param_6;
  FUN_1000025c4();
  local_f0 = *(long *)(puVar8 + -8);
  local_e0 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  puVar14 = (undefined *)((long)&local_130 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_100761d38;
  local_128 = puVar14;
  FUN_1000025c4();
  local_f8 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar19 = (long)puVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100761d40;
  local_108 = lVar19;
  FUN_1000025c4();
  local_e8 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar19 = lVar19 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar19 - extraout_x12;
  uVar16 = 0xe90000000000006b;
  stringLiteral.bridgeObject = (void *)0xe90000000000006b;
  stringLiteral.str = (char *)0x6f6f4e6863746f4e;
  local_100 = lVar19;
  LVar9 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(lVar19 + -8) = 0x100;
  *(undefined8 *)(lVar19 + -0x10) = 0;
  param_8 = param_8 & 1;
  TVar10 = SwiftUI::Text::_init(LVar9);
  FVar11 = SwiftUI::Font::get_title(TVar10.unknown);
  uVar18 = (ulong)(param_8 & 1);
  TVar17 = TVar10;
  uVar20 = uVar16;
  TVar12 = SwiftUI::Text::_font(FVar11.unknown);
  _swift_release(FVar11.unknown);
  FUN_10000e010(TVar10.unknown,uVar16,param_8 & 1);
  _swift_bridgeObjectRelease();
  SwiftUI::Font::Weight::get_bold(param_9);
  uVar16 = 0;
  TVar10 = TVar12;
  puVar8 = TVar17.unknown;
  TVar13 = SwiftUI::Text::_fontWeight(param_2);
  local_114 = (uint)TVar10.unknown;
  local_120 = uVar16;
  local_110 = puVar8;
  FUN_10000e010(TVar12.unknown,TVar17.unknown,(uint)uVar20 & 1);
  _swift_bridgeObjectRelease(uVar18);
  stringLiteral_00.bridgeObject = (void *)0x80000001005a3b70;
  stringLiteral_00.str = (char *)0x1000000000000014;
  LVar9 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  lStack_98 = local_130[1];
  local_a0 = *local_130;
  lStack_c8 = local_130[1];
  local_d0 = *local_130;
  SVar7.unfulfilled = 0x20;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar7);
  SVar15.unknown = local_128;
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar9);
  lStack_c8 = lStack_98;
  local_d0 = local_a0;
  SwiftUI::State::get_wrappedValue(SVar7);
  puVar8 = &DAT_100615598;
  _swift_getKeyPath(&DAT_100615598);
  local_d0 = local_b8;
  puVar14 = puVar8;
  FUN_100056644();
  Observation::ObservationRegistrar::_access(&local_d0,puVar8,puVar14);
  _swift_release(puVar8);
  bVar4 = *(byte *)(local_b8 + 0x22);
  _swift_release(local_b8);
  puVar8 = &DAT_1006155c0;
  _swift_getKeyPath();
  puVar14 = &DAT_1007089d8;
  _swift_allocObject(&DAT_1007089d8,0x11,7);
  puVar6 = local_e0;
  lVar5 = local_f0;
  lVar19 = local_108;
  puVar14[0x10] = (bVar4 ^ 0xff) & 1;
  (**(code **)(local_f0 + 0x10))(local_108,SVar15.unknown,local_e0);
  puVar1 = (undefined8 *)(lVar19 + *(int *)(local_f8 + 0x24));
  *puVar1 = puVar8;
  puVar1[1] = FUN_100029724;
  puVar1[2] = puVar14;
  (**(code **)(lVar5 + 8))(SVar15.unknown,puVar6);
  SVar15 = SwiftUI::Edge::Set::get_bottom(SVar15);
  uVar20 = 0x4008000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar15.unknown);
  lVar5 = local_100;
  FUN_100009848(lVar19,local_100,&DAT_100761d38);
  puVar2 = (undefined1 *)(lVar5 + *(int *)(local_e8 + 0x24));
  *puVar2 = (char)SVar15.unknown;
  *(undefined8 *)(puVar2 + 8) = uVar20;
  *(undefined8 *)(puVar2 + 0x10) = param_3;
  *(undefined8 *)(puVar2 + 0x18) = param_4;
  *(undefined8 *)(puVar2 + 0x20) = param_5;
  puVar2[0x28] = 0;
  FUN_100009a38(lVar19,&DAT_100761d38);
  lVar19 = local_d8;
  FUN_100009848(lVar5,local_d8,&DAT_100761d40);
  puVar14 = local_110;
  uVar20 = local_120;
  *param_1 = TVar13.unknown;
  param_1[1] = local_120;
  uVar3 = local_114 & 1;
  *(char *)(param_1 + 2) = (char)uVar3;
  param_1[3] = local_110;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  puVar8 = &DAT_100761d48;
  FUN_1000025c4();
  FUN_100009848(lVar19,(long)param_1 + (long)*(int *)(puVar8 + 0x40),&DAT_100761d40);
  FUN_10000e000(TVar13.unknown,uVar20,uVar3);
  _swift_bridgeObjectRetain(puVar14);
  FUN_100009a38(lVar5,&DAT_100761d40);
  FUN_100009a38(lVar19,&DAT_100761d40);
  FUN_10000e010(TVar13.unknown,uVar20,uVar3);
  _swift_bridgeObjectRelease(puVar14);
  return;
}

