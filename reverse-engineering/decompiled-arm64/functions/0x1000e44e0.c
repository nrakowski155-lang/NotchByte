// rea decompile_all
// name: FUN_1000e44e0
// address: 0x1000e44e0
// body: available
// range: 0x1000e44e0-0x1000e4743 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e44e0(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  State SVar4;
  PinnedScrollableViews PVar5;
  undefined *puVar6;
  undefined *puVar7;
  HorizontalAlignment HVar8;
  LazyVStack<undefined> LVar9;
  Set SVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined1 auStack_c0 [8];
  long local_b8 [4];
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  double local_78;
  
  local_b8[0] = param_1;
  PVar5 = SwiftUI::PinnedScrollableViews::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(PVar5.unknown + -8) + 0x40));
  puVar6 = &DAT_1007657f0;
  FUN_1000025c4();
  lVar11 = *(long *)(puVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar13 = auStack_c0 +
            (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
            (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_1007657e0;
  FUN_1000025c4();
  HVar8.unknown = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar12 = (long)puVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_b8[3] = param_2;
  uStack_98 = param_3;
  local_90 = param_4;
  HVar8 = SwiftUI::HorizontalAlignment::get_center(HVar8);
  local_88 = (ulong)local_88._4_4_ << 0x20;
  FUN_100002a04(&DAT_100763498,PTR_typeMetadataAccessor_100700018,
                PTR_SwiftUI__SwiftUI__PinnedScrollableViews_>Swift__OptionSet_100700020);
  Swift::OptionSet::_init();
  FUN_1000025c4(&DAT_1007657f8);
  FUN_1000e5430();
  LVar9 = SwiftUI::LazyVStack::_init(HVar8,(PinnedScrollableViews)0x0);
  SVar10 = SwiftUI::Edge::Set::get_all(LVar9.unknown);
  (**(code **)(lVar11 + 0x10))(lVar12,puVar13,puVar6);
  puVar1 = (undefined1 *)(lVar12 + *(int *)(puVar7 + 0x24));
  *puVar1 = (char)SVar10.unknown;
  *(undefined8 *)(puVar1 + 0x10) = 0x4020000000000000;
  *(undefined8 *)(puVar1 + 8) = 0x4030000000000000;
  *(undefined8 *)(puVar1 + 0x20) = 0x4020000000000000;
  *(undefined8 *)(puVar1 + 0x18) = 0x4038000000000000;
  puVar1[0x28] = 0;
  (**(code **)(lVar11 + 8))(puVar13,puVar6);
  lVar11 = 0;
  FUN_1000e3b08();
  puVar2 = (undefined8 *)(param_4 + *(int *)(lVar11 + 0x18));
  local_88 = *puVar2;
  local_80 = puVar2[1];
  SVar4.unfulfilled = 0x68;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar4);
  lVar11 = local_b8[0];
  FUN_100009848(lVar12,local_b8[0],&DAT_1007657e0);
  puVar6 = &DAT_1007657c8;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar6 + 0x24);
  *(undefined8 *)(lVar11 + iVar3) = 0;
  ((undefined8 *)(lVar11 + iVar3))[1] = -local_78;
  FUN_100009a38(lVar12,&DAT_1007657e0);
  return;
}

