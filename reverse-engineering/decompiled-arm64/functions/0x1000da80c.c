// rea decompile_all
// name: FUN_1000da80c
// address: 0x1000da80c
// body: available
// range: 0x1000da80c-0x1000da9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000da80c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  VerticalAlignment VVar5;
  undefined *puVar6;
  Set _all;
  Alignment AVar7;
  long extraout_x8;
  long extraout_x8_00;
  Set unaff_x20;
  long lVar8;
  undefined8 uVar9;
  undefined8 local_a0 [2];
  undefined8 auStack_90 [3];
  undefined8 uStack_78;
  
  puVar4 = &DAT_1007650b8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar7.unknown = (undefined *)((long)local_a0 + lVar3);
  puVar4 = &DAT_1007650c0;
  FUN_1000025c4();
  VVar5.unknown = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar8 = (long)AVar7.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  VVar5 = SwiftUI::VerticalAlignment::get_top(VVar5);
  *(undefined **)AVar7.unknown = VVar5.unknown;
  *(undefined8 *)((long)local_a0 + lVar3 + 8) = 0x4024000000000000;
  *(undefined1 *)((long)auStack_90 + lVar3) = 0;
  puVar6 = &DAT_1007650c8;
  FUN_1000025c4();
  FUN_1000da9c0((long)AVar7.unknown + (long)*(int *)(puVar6 + 0x2c));
  _all = SwiftUI::Edge::Set::get_top(unaff_x20);
  uVar9 = 0x4034000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  FUN_100009848(AVar7.unknown,lVar8,&DAT_1007650b8);
  puVar1 = (undefined1 *)(lVar8 + *(int *)(puVar4 + 0x24));
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar9;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(AVar7.unknown,&DAT_1007650b8);
  SwiftUI::Alignment::get_center(AVar7);
  SwiftUI::_FrameLayout::_init((Alignment)0x407c200000000000);
  FUN_100009848(lVar8,param_1,&DAT_1007650c0);
  puVar4 = &DAT_1007650d0;
  FUN_1000025c4();
  puVar2 = (undefined8 *)(param_1 + *(int *)(puVar4 + 0x24));
  puVar2[1] = local_a0[1];
  *puVar2 = local_a0[0];
  puVar2[3] = auStack_90[1];
  puVar2[2] = auStack_90[0];
  puVar2[5] = uStack_78;
  puVar2[4] = auStack_90[2];
  FUN_100009a38(lVar8,&DAT_1007650c0);
  return;
}

