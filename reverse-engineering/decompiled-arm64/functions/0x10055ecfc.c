// rea decompile_all
// name: FUN_10055ecfc
// address: 0x10055ecfc
// body: available
// range: 0x10055ecfc-0x10055efbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055ecfc(long param_1,double param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  undefined *puVar6;
  HorizontalAlignment HVar7;
  Set SVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long unaff_x20;
  long lVar9;
  long lVar10;
  Color CVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined *apuStack_a0 [2];
  undefined *local_90;
  long local_88;
  
  puVar6 = &DAT_100781348;
  local_88 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar5 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = (undefined8 *)((long)apuStack_a0 + lVar5);
  puVar6 = &DAT_100781350;
  FUN_1001be828();
  lVar10 = *(long *)(puVar6 + -8);
  local_90 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  CVar11.unknown = (undefined *)((long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  HVar7.unknown = &DAT_100781358;
  FUN_1001be828();
  apuStack_a0[1] = HVar7.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar7.unknown + -8) + 0x40));
  lVar9 = (long)CVar11.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  HVar7 = SwiftUI::HorizontalAlignment::get_leading(HVar7);
  SVar8.unknown = *(undefined **)(unaff_x20 + 0x40);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x48);
  uVar3 = *(undefined1 *)(unaff_x20 + 0x50);
  FUN_100065498(SVar8.unknown,uVar2,uVar3);
  FUN_100554b7c(SVar8.unknown,uVar2,uVar3);
  uVar13 = param_3;
  FUN_1000654b4(SVar8.unknown,uVar2,uVar3);
  *puVar12 = HVar7.unknown;
  *(undefined8 *)((long)apuStack_a0 + lVar5 + 8) = param_3;
  *(undefined1 *)((long)&local_90 + lVar5) = 0;
  puVar6 = &DAT_100781360;
  FUN_1001be828();
  FUN_10055efc0((long)puVar12 + (long)*(int *)(puVar6 + 0x2c));
  FUN_1001d7668(&DAT_100781368,&DAT_100781348,
                PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78);
  (extension_SwiftUI)::SwiftUI::View::_labelsHidden();
  FUN_10024dacc(puVar12,&DAT_100781348);
  FUN_100065498(SVar8.unknown,uVar2,uVar3);
  FUN_100554b7c(SVar8.unknown,uVar2,uVar3);
  FUN_1000654b4(SVar8.unknown,uVar2,uVar3);
  param_2 = param_2 + -2.0;
  SVar8 = SwiftUI::Edge::Set::get_all(SVar8);
  SwiftUI::EdgeInsets::init((CGFloat)SVar8.unknown);
  puVar6 = local_90;
  (**(code **)(lVar10 + 0x10))(lVar9,CVar11.unknown,local_90);
  puVar1 = (undefined1 *)(lVar9 + *(int *)(apuStack_a0[1] + 0x24));
  *puVar1 = (char)SVar8.unknown;
  *(double *)(puVar1 + 8) = param_2;
  *(undefined8 *)(puVar1 + 0x10) = uVar13;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  (**(code **)(lVar10 + 8))(CVar11.unknown,puVar6);
  SVar8.unknown = (undefined *)SwiftUI::Color::get_white(CVar11);
  CVar11 = SwiftUI::Color::opacity(0.05,(Color)SVar8.unknown);
  _swift_release();
  SVar8 = SwiftUI::Edge::Set::get_all(SVar8);
  lVar5 = local_88;
  FUN_10023643c(lVar9,local_88,&DAT_100781358);
  puVar6 = &DAT_100781370;
  FUN_1001be828();
  iVar4 = *(int *)(puVar6 + 0x24);
  *(undefined8 *)(lVar5 + iVar4) = CVar11.unknown;
  *(char *)((undefined8 *)(lVar5 + iVar4) + 1) = (char)SVar8.unknown;
  FUN_10024dacc(lVar9,&DAT_100781358);
  return;
}

