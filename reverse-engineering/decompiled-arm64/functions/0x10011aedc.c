// rea decompile_all
// name: thunk_FUN_10011a50c
// address: 0x10011aedc
// body: available
// range: 0x10011aedc-0x10011aedf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010011a6e8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void thunk_FUN_10011a50c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 param_5)

{
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  HorizontalAlignment HVar6;
  undefined *puVar7;
  Set SVar8;
  AnyTransition AVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar10;
  UnitPoint UVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 auStack_b0 [3];
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  puVar4 = &DAT_100767ce0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar8.unknown = auStack_b8 + lVar3 + -8;
  puVar4 = &DAT_100767ce8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  UVar11.unknown = SVar8.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100767cf0;
  FUN_1000025c4();
  HVar6.unknown = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar10 = (long)UVar11.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  HVar6 = SwiftUI::HorizontalAlignment::get_center(HVar6);
  *(undefined **)SVar8.unknown = HVar6.unknown;
  *(undefined8 *)(auStack_b8 + lVar3) = 0x4034000000000000;
  *(undefined1 *)((long)auStack_b0 + lVar3) = 0;
  puVar7 = &DAT_100767cf8;
  FUN_1000025c4();
  FUN_10011a748((undefined1 *)((long)SVar8.unknown + (long)*(int *)(puVar7 + 0x2c)));
  puVar7 = &DAT_10061eb58;
  _swift_getKeyPath();
  FUN_100009848(SVar8.unknown,UVar11.unknown,&DAT_100767ce0);
  iVar2 = *(int *)(puVar4 + 0x24);
  *(undefined **)(UVar11.unknown + iVar2) = puVar7;
  *(undefined1 *)((long)(UVar11.unknown + iVar2) + 8) = 1;
  FUN_100009a38(SVar8.unknown,&DAT_100767ce0);
  SVar8 = SwiftUI::Edge::Set::get_all(SVar8);
  uVar12 = 0x4030000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar8.unknown);
  uVar13 = uVar12;
  uVar14 = param_3;
  FUN_100009848(UVar11.unknown,lVar10,&DAT_100767ce8);
  puVar1 = (undefined1 *)(lVar10 + *(int *)(puVar5 + 0x24));
  *puVar1 = (char)SVar8.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar12;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(UVar11.unknown,&DAT_100767ce8);
  UVar11 = SwiftUI::UnitPoint::get_top(UVar11);
  auStack_b0[2] = 0x403e000000000000;
  auStack_98[0] = 0;
  uStack_c0 = 0x403e000000000000;
  auStack_b8[0] = 1;
  auStack_b0[0] = uVar13;
  auStack_b0[1] = uVar14;
  uStack_90 = uVar13;
  uStack_88 = uVar14;
  FUN_1000090c8();
  AVar9 = SwiftUI::AnyTransition::_modifier(UVar11.unknown,&uStack_c0,&DAT_100706380,UVar11.unknown)
  ;
  FUN_100009848(lVar10,param_1,&DAT_100767cf0);
  puVar4 = &DAT_100767d00;
  FUN_1000025c4();
  *(undefined **)(param_1 + *(int *)(puVar4 + 0x24)) = AVar9.unknown;
  FUN_100009a38(lVar10,&DAT_100767cf0);
  return;
}

