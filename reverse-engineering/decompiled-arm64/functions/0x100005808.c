// rea decompile_all
// name: FUN_100005808
// address: 0x100005808
// body: available
// range: 0x100005808-0x100005af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100005808(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  HorizontalAlignment HVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar9;
  Alignment unaff_x20;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long alStack_b0 [9];
  undefined8 uStack_68;
  
  lVar3 = 0;
  alStack_b0[3] = param_1;
  FUN_1000084cc();
  alStack_b0[2] = *(long *)(lVar3 + -8);
  lVar10 = *(long *)(alStack_b0[2] + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = (long)alStack_b0 - (lVar10 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075e4f0;
  alStack_b0[1] = lVar3;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar12 = (undefined8 *)(lVar3 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10075e4f8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10075e500;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar14 = lVar3 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10075e508;
  FUN_1000025c4();
  HVar7.unknown = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar13 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  HVar7 = SwiftUI::HorizontalAlignment::get_center(HVar7);
  *puVar12 = HVar7.unknown;
  puVar12[1] = 0;
  *(undefined1 *)(puVar12 + 2) = 1;
  puVar8 = &DAT_10075e510;
  FUN_1000025c4();
  FUN_100007c0c((long)puVar12 + (long)*(int *)(puVar8 + 0x2c));
  SwiftUI::Alignment::get_center(unaff_x20);
  SwiftUI::_FrameLayout::_init((Alignment)0x4034000000000000);
  FUN_100009848(puVar12,lVar3,&DAT_10075e4f0);
  puVar1 = (undefined8 *)(lVar3 + *(int *)(puVar4 + 0x24));
  puVar1[1] = alStack_b0[5];
  *puVar1 = alStack_b0[4];
  puVar1[3] = alStack_b0[7];
  puVar1[2] = alStack_b0[6];
  puVar1[5] = uStack_68;
  puVar1[4] = alStack_b0[8];
  FUN_100009a38(puVar12,&DAT_10075e4f0);
  FUN_100009848(lVar3,lVar14,&DAT_10075e4f8);
  *(undefined1 *)(lVar14 + *(int *)(puVar5 + 0x24)) = 0;
  FUN_100009a38(lVar3,&DAT_10075e4f8);
  lVar3 = alStack_b0[1];
  FUN_100009368();
  uVar9 = (ulong)*(byte *)(alStack_b0[2] + 0x50);
  uVar11 = uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff);
  puVar4 = &DAT_100703ea8;
  _swift_allocObject(&DAT_100703ea8,uVar11 + lVar10,uVar9 | 7);
  FUN_1000093b0(lVar3,puVar4 + uVar11);
  FUN_100009848(lVar14,lVar13,&DAT_10075e500);
  iVar2 = *(int *)(puVar6 + 0x24);
  *(undefined8 *)(lVar13 + iVar2) = FUN_100009560;
  ((undefined8 *)(lVar13 + iVar2))[1] = puVar4;
  FUN_100009a38(lVar14,&DAT_10075e500);
  lVar3 = alStack_b0[3];
  FUN_100009848(lVar13,alStack_b0[3],&DAT_10075e508);
  puVar4 = &DAT_10075e3d8;
  FUN_1000025c4();
  *(undefined1 *)(lVar3 + *(int *)(puVar4 + 0x24)) = 1;
  FUN_100009a38(lVar13,&DAT_10075e508);
  return;
}

