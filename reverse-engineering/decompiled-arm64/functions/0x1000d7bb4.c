// rea decompile_all
// name: FUN_1000d7bb4
// address: 0x1000d7bb4
// body: available
// range: 0x1000d7bb4-0x1000d7e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d7bb4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  State SVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  TabView<undefined,undefined> TVar7;
  Set _all;
  Alignment AVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long local_d0 [5];
  undefined8 auStack_a8 [4];
  undefined8 uStack_88;
  
  puVar4 = &DAT_100764ef8;
  local_d0[0] = param_6;
  local_d0[1] = param_1;
  FUN_1000025c4();
  lVar9 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  AVar8.unknown = (undefined *)((long)local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_100764f00;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar11 = (long)AVar8.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100764f08;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar10 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  SVar3.unfulfilled = 0x40;
  local_d0[2] = param_6;
  local_d0[3] = param_7;
  FUN_1000025c4();
  SwiftUI::State::get_projectedValue(SVar3);
  FUN_1000025c4(&DAT_100764f10);
  FUN_100009b40(&DAT_100764f18,&DAT_100764f10,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  TVar7 = SwiftUI::TabView::_init();
  _all = SwiftUI::Edge::Set::get_all(TVar7.unknown);
  uVar12 = 0x4028000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  (**(code **)(lVar9 + 0x10))(lVar11,AVar8.unknown,puVar4);
  puVar1 = (undefined1 *)(lVar11 + *(int *)(puVar5 + 0x24));
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar12;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  (**(code **)(lVar9 + 8))(AVar8.unknown,puVar4);
  SwiftUI::Alignment::get_topLeading(AVar8);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  FUN_100009848(lVar11,lVar10,&DAT_100764f00);
  puVar2 = (undefined8 *)(lVar10 + *(int *)(puVar6 + 0x24));
  puVar2[1] = auStack_a8[0];
  *puVar2 = local_d0[4];
  puVar2[3] = auStack_a8[2];
  puVar2[2] = auStack_a8[1];
  puVar2[5] = uStack_88;
  puVar2[4] = auStack_a8[3];
  FUN_100009a38(lVar11,&DAT_100764f00);
  puVar4 = &DAT_10070cd78;
  _swift_allocObject(&DAT_10070cd78,0x20,7);
  lVar9 = local_d0[1];
  *(long *)(puVar4 + 0x10) = local_d0[0];
  *(undefined8 *)(puVar4 + 0x18) = param_7;
  FUN_100009848(lVar10,local_d0[1],&DAT_100764f08);
  puVar5 = &DAT_100764f20;
  FUN_1000025c4();
  puVar2 = (undefined8 *)(lVar9 + *(int *)(puVar5 + 0x24));
  *puVar2 = FUN_1000d878c;
  puVar2[1] = puVar4;
  puVar2[2] = 0;
  puVar2[3] = 0;
  _swift_retain(param_7);
  FUN_100009a38(lVar10,&DAT_100764f08);
  return;
}

