// rea decompile_all
// name: FUN_10006e9f4
// address: 0x10006e9f4
// body: available
// range: 0x10006e9f4-0x10006ec97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006e9f4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  HorizontalAlignment HVar6;
  undefined *puVar7;
  Set _all;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  Set unaff_x20;
  Alignment AVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 local_b0 [5];
  undefined8 uStack_88;
  
  puVar3 = &DAT_100761be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar10 = (long)local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100761be8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar9 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100761bf0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  AVar8.unknown = (undefined *)(lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_100761bf8;
  FUN_1000025c4();
  HVar6.unknown = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar11 = (long)AVar8.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  HVar6 = SwiftUI::HorizontalAlignment::get_center(HVar6);
  *(undefined **)AVar8.unknown = HVar6.unknown;
  *(undefined8 *)((long)AVar8.unknown + 8) = 0x4030000000000000;
  *(undefined1 *)((long)AVar8.unknown + 0x10) = 0;
  puVar7 = &DAT_100761c00;
  FUN_1000025c4();
  FUN_10006ec98((long)AVar8.unknown + (long)*(int *)(puVar7 + 0x2c));
  _all = SwiftUI::Edge::Set::get_all(unaff_x20);
  uVar12 = 0x4030000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  FUN_100009848(AVar8.unknown,lVar11,&DAT_100761bf0);
  puVar1 = (undefined1 *)(lVar11 + *(int *)(puVar5 + 0x24));
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar12;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(AVar8.unknown,&DAT_100761bf0);
  SwiftUI::Alignment::get_topLeading(AVar8);
  SwiftUI::_FrameLayout::_init((Alignment)0x4083100000000000);
  FUN_100009848(lVar11,lVar10,&DAT_100761bf8);
  puVar2 = (undefined8 *)(lVar10 + *(int *)(puVar3 + 0x24));
  puVar2[1] = local_b0[1];
  *puVar2 = local_b0[0];
  puVar2[3] = local_b0[3];
  puVar2[2] = local_b0[2];
  puVar2[5] = uStack_88;
  puVar2[4] = local_b0[4];
  FUN_100009848(lVar10,lVar9,&DAT_100761be0);
  *(undefined2 *)(lVar9 + *(int *)(puVar4 + 0x24)) = 0x101;
  FUN_100009a38(lVar10,&DAT_100761be0);
  FUN_100009848(lVar9,param_1,&DAT_100761be8);
  puVar3 = &DAT_100761c08;
  FUN_1000025c4();
  puVar2 = (undefined8 *)(param_1 + *(int *)(puVar3 + 0x24));
  *puVar2 = FUN_100117cb8;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  FUN_100009a38(lVar9,&DAT_100761be8);
  FUN_100009a38(lVar11,&DAT_100761bf8);
  return;
}

