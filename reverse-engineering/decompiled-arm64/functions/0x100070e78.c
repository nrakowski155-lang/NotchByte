// rea decompile_all
// name: FUN_100070e78
// address: 0x100070e78
// body: available
// range: 0x100070e78-0x10007110f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100070e78(undefined8 *param_1,Text param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,uint param_8,Set param_9)

{
  undefined1 uVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  LocalizedStringKey LVar5;
  Text TVar6;
  Text TVar7;
  Set _all;
  EdgeInsets EVar8;
  VerticalAlignment VVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  Text TVar12;
  long extraout_x8;
  long extraout_x12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  String stringLiteral;
  undefined8 auStack_160 [2];
  undefined *apuStack_150 [5];
  byte local_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 local_e8;
  undefined *local_e0;
  undefined8 uStack_d8;
  byte local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  
  puVar4 = &DAT_100761c60;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = (long)apuStack_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = (undefined8 *)(lVar13 - extraout_x12);
  uVar10 = 0xeb000000003a736b;
  stringLiteral.bridgeObject = (void *)0xeb000000003a736b;
  stringLiteral.str = (char *)0x6e696c20656d6f53;
  LVar5 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(puVar14 + -1) = 0x100;
  puVar14[-2] = 0;
  param_8 = param_8 & 1;
  TVar6 = SwiftUI::Text::_init(LVar5);
  SwiftUI::Font::Weight::get_medium((Weight)TVar6.unknown);
  uVar11 = 0;
  TVar12 = TVar6;
  uVar15 = uVar10;
  TVar7 = SwiftUI::Text::_fontWeight(param_2);
  apuStack_150[1] = (undefined *)uVar15;
  FUN_10000e010(TVar6.unknown,uVar10,param_8 & 1);
  _swift_bridgeObjectRelease();
  _all = SwiftUI::Edge::Set::get_horizontal(param_9);
  uVar15 = 0x4048000000000000;
  EVar8 = SwiftUI::EdgeInsets::init(_all.unknown);
  bVar2 = (byte)TVar12.unknown;
  local_e0 = (undefined *)(CONCAT71(local_e0._1_7_,bVar2) & 0xffffffffffffff01);
  apuStack_150[3] = (undefined *)((ulong)apuStack_150[3] & 0xffffffffffffff00);
  VVar9 = SwiftUI::VerticalAlignment::get_center(EVar8.unknown);
  *puVar14 = VVar9.unknown;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 1;
  puVar4 = &DAT_100761c68;
  FUN_1000025c4();
  FUN_100071110((long)puVar14 + (long)*(int *)(puVar4 + 0x2c));
  FUN_100009848(puVar14,lVar13,&DAT_100761c60);
  puVar3 = apuStack_150[1];
  uStack_120 = apuStack_150[1];
  local_118 = 0x3fe8000000000000;
  uVar1 = SUB81(_all.unknown,0);
  local_e8 = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[5] = CONCAT71(uStack_10f,uVar1);
  param_1[4] = 0x3fe8000000000000;
  param_1[7] = param_3;
  param_1[6] = uVar15;
  param_1[9] = param_5;
  param_1[8] = param_4;
  param_1[1] = uVar11;
  *param_1 = TVar7.unknown;
  param_1[3] = apuStack_150[1];
  param_1[2] = CONCAT71(uStack_127,bVar2) & 0xffffffffffffff01;
  puVar4 = &DAT_100761c70;
  apuStack_150[3] = TVar7.unknown;
  apuStack_150[4] = (undefined *)uVar11;
  local_128 = bVar2 & 1;
  uStack_110 = uVar1;
  local_108 = uVar15;
  uStack_100 = param_3;
  local_f8 = param_4;
  uStack_f0 = param_5;
  FUN_1000025c4();
  FUN_100009848(lVar13,(long)param_1 + (long)*(int *)(puVar4 + 0x30),&DAT_100761c60);
  FUN_10002e2b8(apuStack_150 + 3);
  FUN_100009a38(puVar14,&DAT_100761c60);
  FUN_100009a38(lVar13,&DAT_100761c60);
  local_c8 = puVar3;
  uStack_c0 = 0x3fe8000000000000;
  local_90 = 0;
  local_e0 = TVar7.unknown;
  uStack_d8 = uVar11;
  local_d0 = bVar2 & 1;
  local_b8 = uVar1;
  local_b0 = uVar15;
  uStack_a8 = param_3;
  local_a0 = param_4;
  uStack_98 = param_5;
  FUN_1000202dc(&local_e0);
  return;
}

