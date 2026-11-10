// rea decompile_all
// name: FUN_1000465a8
// address: 0x1000465a8
// body: available
// range: 0x1000465a8-0x10004674b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000465a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  long lVar2;
  undefined *puVar3;
  VerticalAlignment VVar4;
  undefined *puVar5;
  Set _all;
  Alignment AVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  Set unaff_x20;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 auStack_80 [2];
  
  puVar7 = &DAT_100760878;
  puVar3 = puVar7;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar6.unknown = &stack0xffffffffffffff90 + lVar2;
  puVar3 = &DAT_100760880;
  FUN_1000025c4();
  VVar4.unknown = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = (long)AVar6.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  VVar4 = SwiftUI::VerticalAlignment::get_center(VVar4);
  *(undefined **)AVar6.unknown = VVar4.unknown;
  *(undefined8 *)(&stack0xffffffffffffff98 + lVar2) = 0x4000000000000000;
  (&stack0xffffffffffffffa0)[lVar2] = 0;
  puVar5 = &DAT_100760888;
  FUN_1000025c4();
  FUN_10004674c((undefined1 *)((long)AVar6.unknown + (long)*(int *)(puVar5 + 0x2c)));
  _all = SwiftUI::Edge::Set::get_trailing(unaff_x20);
  uVar9 = 0x4010000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  FUN_100009848(AVar6.unknown,lVar8,&DAT_100760878);
  puVar1 = (undefined1 *)(lVar8 + *(int *)(puVar3 + 0x24));
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar9;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38();
  AVar6 = SwiftUI::Alignment::get_leading(AVar6);
  *(undefined **)(lVar8 + -0x10) = AVar6.unknown;
  *(undefined **)(lVar8 + -8) = puVar7;
  *(undefined1 *)(lVar8 + -0x18) = 1;
  *(undefined8 *)(lVar8 + -0x20) = 0;
  *(undefined1 *)(lVar8 + -0x28) = 1;
  *(undefined8 *)(lVar8 + -0x30) = 0;
  FUN_1000c0388(param_1,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(lVar8,&DAT_100760880);
  return;
}

