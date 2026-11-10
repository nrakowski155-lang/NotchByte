// rea decompile_all
// name: FUN_100563068
// address: 0x100563068
// body: available
// range: 0x100563068-0x100563293 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100563068(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  VerticalAlignment VVar6;
  Set SVar7;
  CGFloat _all;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long unaff_x20;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 auStack_90 [2];
  
  puVar4 = &DAT_100781650;
  auStack_90[1] = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar8 = (long)auStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100781658;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  puVar10 = (undefined8 *)(lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_100781660;
  FUN_1001be828();
  VVar6.unknown = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar9 = (long)puVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  VVar6 = SwiftUI::VerticalAlignment::get_center(VVar6);
  *puVar10 = VVar6.unknown;
  puVar10[1] = 0;
  *(undefined1 *)(puVar10 + 2) = 1;
  SVar7.unknown = &DAT_100781668;
  FUN_1001be828();
  FUN_100563334((long)puVar10 + (long)*(int *)(SVar7.unknown + 0x2c));
  SVar7 = SwiftUI::Edge::Set::get_horizontal(SVar7);
  _all.unknown = *(undefined **)(unaff_x20 + 0x40);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x48);
  uVar3 = *(undefined1 *)(unaff_x20 + 0x50);
  FUN_100065498(_all.unknown,uVar2,uVar3);
  FUN_100554b7c(_all.unknown,uVar2,uVar3);
  FUN_1000654b4(_all.unknown,uVar2,uVar3);
  SwiftUI::EdgeInsets::init(_all);
  FUN_10023643c(puVar10,lVar9,&DAT_100781658);
  puVar1 = (undefined1 *)(lVar9 + *(int *)(puVar5 + 0x24));
  *puVar1 = (char)SVar7.unknown;
  *(undefined8 *)(puVar1 + 8) = param_2;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_10024dacc(puVar10,&DAT_100781658);
  FUN_10023643c(lVar9,lVar8,&DAT_100781660);
  _swift_storeEnumTagMultiPayload(lVar8,puVar4,0);
  FUN_1001be828(&DAT_100781670);
  FUN_100565f3c();
  FUN_100565fc4();
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar8);
  FUN_10024dacc(lVar9,&DAT_100781660);
  return;
}

