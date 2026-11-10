// rea decompile_all
// name: FUN_100067670
// address: 0x100067670
// body: available
// range: 0x100067670-0x1000679b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100067670(undefined8 *param_1,CGFloat param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6,undefined8 param_7,uint param_8,
                  VerticalAlignment param_9)

{
  undefined1 *puVar1;
  uint uVar2;
  long lVar3;
  Design DVar4;
  undefined *puVar5;
  LocalizedStringKey LVar6;
  Text TVar7;
  undefined7 extraout_var;
  Font FVar8;
  Text TVar9;
  VerticalAlignment VVar10;
  Set SVar11;
  undefined8 uVar12;
  Text TVar13;
  undefined8 uVar14;
  ulong uVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar16;
  long extraout_x12;
  undefined8 *puVar17;
  String stringLiteral;
  undefined8 uStack_c0;
  undefined2 auStack_b8 [4];
  long local_b0;
  undefined *local_a8;
  long local_a0;
  undefined *local_98;
  undefined8 *local_90;
  
  puVar5 = &DAT_100761888;
  local_98 = param_6;
  local_90 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar17 = (undefined8 *)((long)&local_b0 + lVar3);
  puVar5 = &DAT_100761890;
  FUN_1000025c4();
  local_a8 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar16 = (long)puVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_a0 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar16 - extraout_x12;
  puVar5 = &DAT_10075e588;
  local_b0 = lVar16;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar16 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  uVar12 = 0x80000001005a3930;
  stringLiteral.bridgeObject = (void *)0x80000001005a3930;
  stringLiteral.str = (char *)0xd000000000000012;
  LVar6 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(lVar16 + -8) = 0x100;
  *(undefined8 *)(lVar16 + -0x10) = 0;
  param_8 = param_8 & 1;
  TVar7 = SwiftUI::Text::_init(LVar6);
  SwiftUI::Font::Weight::get_semibold((Weight)TVar7.unknown);
  DVar4 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar4.value) + -8) + 0x38))
            (lVar16,1,1,CONCAT71(extraout_var,DVar4.value));
  FVar8 = SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100009a38(lVar16,&DAT_10075e588);
  uVar15 = (ulong)(param_8 & 1);
  TVar13 = TVar7;
  uVar14 = uVar12;
  TVar9 = SwiftUI::Text::_font(FVar8.unknown);
  _swift_release(FVar8.unknown);
  FUN_10000e010(TVar7.unknown,uVar12,param_8 & 1);
  _swift_bridgeObjectRelease();
  VVar10 = SwiftUI::VerticalAlignment::get_center(param_9);
  *puVar17 = VVar10.unknown;
  *(undefined8 *)((long)&local_a8 + lVar3) = 0x4020000000000000;
  *(undefined1 *)((long)&local_a0 + lVar3) = 0;
  puVar5 = &DAT_100761898;
  FUN_1000025c4();
  SVar11.unknown = local_98;
  FUN_1000679b4((long)puVar17 + (long)*(int *)(puVar5 + 0x2c));
  SVar11 = SwiftUI::Edge::Set::get_leading(SVar11);
  uVar12 = 0x4020000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar11.unknown);
  lVar3 = local_b0;
  FUN_100009848(puVar17,local_b0,&DAT_100761888);
  puVar1 = (undefined1 *)(lVar3 + *(int *)(local_a8 + 0x24));
  *puVar1 = (char)SVar11.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar12;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(puVar17,&DAT_100761888);
  lVar16 = local_a0;
  FUN_100009848(lVar3,local_a0,&DAT_100761890);
  puVar17 = local_90;
  *local_90 = TVar9.unknown;
  local_90[1] = TVar13.unknown;
  uVar2 = (uint)uVar14 & 1;
  *(char *)(local_90 + 2) = (char)uVar2;
  local_90[3] = uVar15;
  puVar5 = &DAT_1007618a0;
  FUN_1000025c4();
  FUN_100009848(lVar16,(long)puVar17 + (long)*(int *)(puVar5 + 0x30),&DAT_100761890);
  FUN_10000e000(TVar9.unknown,TVar13.unknown,uVar2);
  _swift_bridgeObjectRetain(uVar15);
  FUN_100009a38(lVar3,&DAT_100761890);
  FUN_100009a38(lVar16,&DAT_100761890);
  FUN_10000e010(TVar9.unknown,TVar13.unknown,uVar2);
  _swift_bridgeObjectRelease(uVar15);
  return;
}

