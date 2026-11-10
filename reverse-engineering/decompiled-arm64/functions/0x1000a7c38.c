// rea decompile_all
// name: FUN_1000a7c38
// address: 0x1000a7c38
// body: available
// range: 0x1000a7c38-0x1000a7ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a7c38(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  HorizontalAlignment HVar7;
  undefined *puVar8;
  Set SVar9;
  Set SVar10;
  CGFloat _all;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *unaff_x20;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar5 = &DAT_1007638d0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar10.unknown = &stack0xffffffffffffff80 + lVar4;
  puVar5 = &DAT_1007638d8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar12 = (long)SVar10.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_1007638e0;
  FUN_1000025c4();
  HVar7.unknown = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar11 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  HVar7 = SwiftUI::HorizontalAlignment::get_center(HVar7);
  *(undefined **)SVar10.unknown = HVar7.unknown;
  *(undefined8 *)(&stack0xffffffffffffff88 + lVar4) = 0;
  (&stack0xffffffffffffff90)[lVar4] = 1;
  puVar8 = &DAT_1007638e8;
  FUN_1000025c4();
  SVar9.unknown = unaff_x20;
  FUN_1000a7ea8((undefined1 *)((long)SVar10.unknown + (long)*(int *)(puVar8 + 0x2c)));
  SVar9 = SwiftUI::Edge::Set::get_vertical(SVar9);
  uVar13 = 0x4020000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar9.unknown);
  uVar14 = param_3;
  uVar16 = param_4;
  uVar17 = param_5;
  FUN_100009848(SVar10.unknown,lVar12,&DAT_1007638d0);
  puVar1 = (undefined1 *)(lVar12 + *(int *)(puVar5 + 0x24));
  *puVar1 = (char)SVar9.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar13;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(SVar10.unknown,&DAT_1007638d0);
  SVar9 = SwiftUI::Edge::Set::get_top(SVar10);
                    /* WARNING: Load size is inaccurate */
  _all.unknown = unaff_x20[0xa0];
  uVar13 = *(undefined8 *)(unaff_x20 + 0xa8);
  uVar2 = unaff_x20[0xb0];
  FUN_100065498(_all.unknown,uVar13,uVar2);
  FUN_100187dd0(_all.unknown,uVar13,uVar2);
  uVar15 = uVar14;
  FUN_1000654b4(_all.unknown,uVar13,uVar2);
  SwiftUI::EdgeInsets::init(_all);
  FUN_100009848(lVar12,lVar11,&DAT_1007638d8);
  puVar1 = (undefined1 *)(lVar11 + *(int *)(puVar6 + 0x24));
  *puVar1 = (char)SVar9.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar14;
  *(undefined8 *)(puVar1 + 0x10) = uVar15;
  *(undefined8 *)(puVar1 + 0x18) = uVar16;
  *(undefined8 *)(puVar1 + 0x20) = uVar17;
  puVar1[0x28] = 0;
  FUN_100009a38(lVar12,&DAT_1007638d8);
  puVar5 = &DAT_100618118;
  _swift_getKeyPath();
  FUN_100009848(lVar11,param_1,&DAT_1007638e0);
  puVar6 = &DAT_1007638f0;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar6 + 0x24);
  *(undefined8 *)(param_1 + iVar3) = puVar5;
  *(undefined1 *)((undefined8 *)(param_1 + iVar3) + 1) = 1;
  FUN_100009a38(lVar11,&DAT_1007638e0);
  return;
}

