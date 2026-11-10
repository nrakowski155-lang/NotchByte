// rea decompile_all
// name: FUN_100176e1c
// address: 0x100176e1c
// body: available
// range: 0x100176e1c-0x10017719b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100176e1c(long param_1,undefined8 param_2,Animation param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  Alignment AVar6;
  undefined *puVar7;
  Animation AVar8;
  Set SVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  ulong uVar10;
  long extraout_x12;
  ulong uVar11;
  Color CVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined *apuStack_b0 [2];
  undefined *local_a0;
  undefined4 local_94;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  
  local_94 = (undefined4)param_4;
  lVar3 = 0;
  local_78 = param_1;
  FUN_10017655c();
  local_88 = *(long *)(lVar3 + -8);
  local_80 = *(long *)(local_88 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)apuStack_b0 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  local_90 = lVar14;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar14 = lVar14 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10076a6a0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  CVar12.unknown = (undefined *)(lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10076a690;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = (long)CVar12.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10076a680;
  FUN_1000025c4();
  local_a0 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar15 = lVar3 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10076a670;
  FUN_1000025c4();
  AVar6.unknown = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar13 = lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  AVar6 = SwiftUI::Alignment::get_center(AVar6);
  *(undefined **)CVar12.unknown = AVar6.unknown;
  *(undefined8 *)((long)CVar12.unknown + 8) = param_4;
  puVar7 = &DAT_10076a6b8;
  FUN_1000025c4();
  apuStack_b0[1] = param_3.unknown;
  FUN_10017719c((long)CVar12.unknown + (long)*(int *)(puVar7 + 0x2c),param_2,param_3.unknown,
                local_94,param_5);
  AVar8 = SwiftUI::Animation::spring(0.5,1.0,0.0,param_3);
  FUN_100187294(lVar14);
  uVar1 = *(undefined1 *)(lVar14 + 0x10);
  FUN_100014e90(lVar14,FUN_10014eb74);
  FUN_100009848(CVar12.unknown,lVar3,&DAT_10076a6a0);
  iVar2 = *(int *)(puVar4 + 0x24);
  *(undefined8 *)(lVar3 + iVar2) = AVar8.unknown;
  *(undefined1 *)((undefined8 *)(lVar3 + iVar2) + 1) = uVar1;
  FUN_100009a38(CVar12.unknown,&DAT_10076a6a0);
  SVar9.unknown = (undefined *)SwiftUI::Color::get_black(CVar12);
  CVar12 = SwiftUI::Color::opacity(0.001,(Color)SVar9.unknown);
  _swift_release();
  SVar9 = SwiftUI::Edge::Set::get_all(SVar9);
  FUN_100009848(lVar3,lVar15,&DAT_10076a690);
  iVar2 = *(int *)(local_a0 + 0x24);
  *(undefined8 *)(lVar15 + iVar2) = CVar12.unknown;
  *(char *)((undefined8 *)(lVar15 + iVar2) + 1) = (char)SVar9.unknown;
  FUN_100009a38(lVar3,&DAT_10076a690);
  FUN_100009848(lVar15,lVar13,&DAT_10076a680);
  *(undefined1 *)(lVar13 + *(int *)(puVar5 + 0x24)) = 0;
  FUN_100009a38(lVar15,&DAT_10076a680);
  lVar3 = local_90;
  FUN_100009368(apuStack_b0[1],local_90,FUN_10017655c);
  uVar10 = (ulong)*(byte *)(local_88 + 0x50);
  uVar11 = uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff);
  puVar4 = &DAT_100714b40;
  _swift_allocObject(&DAT_100714b40,uVar11 + local_80,uVar10 | 7);
  FUN_1001785f8(lVar3,puVar4 + uVar11);
  lVar3 = local_78;
  FUN_100009848(lVar13,local_78,&DAT_10076a670);
  puVar5 = &DAT_10076a658;
  FUN_1000025c4();
  iVar2 = *(int *)(puVar5 + 0x24);
  *(undefined8 *)(lVar3 + iVar2) = FUN_10017863c;
  ((undefined8 *)(lVar3 + iVar2))[1] = puVar4;
  FUN_100009a38(lVar13,&DAT_10076a670);
  return;
}

