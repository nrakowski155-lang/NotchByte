// rea decompile_all
// name: FUN_1000ab504
// address: 0x1000ab504
// body: available
// range: 0x1000ab504-0x1000ab7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ab504(long param_1,undefined *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  Alignment AVar6;
  undefined *puVar7;
  Set SVar8;
  Color CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 auStack_b0 [3];
  undefined4 local_94;
  undefined *local_90;
  undefined8 uStack_88;
  undefined4 local_7c;
  long local_78;
  long local_70;
  long local_68;
  
  local_94 = (undefined4)param_6;
  lVar3 = 0;
  auStack_b0[1] = param_5;
  auStack_b0[2] = param_4;
  local_90 = param_2;
  uStack_88 = param_3;
  local_7c = param_7;
  local_68 = param_1;
  FUN_1000aa4ac();
  local_70 = *(long *)(lVar3 + -8);
  lVar12 = *(long *)(local_70 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = (long)auStack_b0 - (lVar12 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100763ad8;
  local_78 = lVar3;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar13 = (undefined8 *)(lVar3 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_100763ac8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = (long)puVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100763ab8;
  FUN_1000025c4();
  AVar6.unknown = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar14 = lVar3 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  AVar6 = SwiftUI::Alignment::get_center(AVar6);
  *puVar13 = AVar6.unknown;
  puVar13[1] = param_3;
  puVar7 = &DAT_100763ae0;
  FUN_1000025c4();
  CVar9.unknown = local_90;
  FUN_1000ab7c4((long)puVar13 + (long)*(int *)(puVar7 + 0x2c),local_90,uStack_88,param_4,param_5,
                param_6,local_7c,param_8);
  SVar8.unknown = (undefined *)SwiftUI::Color::get_black(CVar9);
  CVar9 = SwiftUI::Color::opacity(0.001,(Color)SVar8.unknown);
  _swift_release();
  SVar8 = SwiftUI::Edge::Set::get_all(SVar8);
  FUN_100009848(puVar13,lVar3,&DAT_100763ad8);
  iVar1 = *(int *)(puVar4 + 0x24);
  *(undefined8 *)(lVar3 + iVar1) = CVar9.unknown;
  *(char *)((undefined8 *)(lVar3 + iVar1) + 1) = (char)SVar8.unknown;
  FUN_100009a38(puVar13,&DAT_100763ad8);
  FUN_100009848(lVar3,lVar14,&DAT_100763ac8);
  *(undefined1 *)(lVar14 + *(int *)(puVar5 + 0x24)) = 0;
  FUN_100009a38(lVar3,&DAT_100763ac8);
  lVar3 = local_78;
  FUN_100009368(param_8,local_78,FUN_1000aa4ac);
  uVar10 = (ulong)*(byte *)(local_70 + 0x50);
  uVar11 = uVar10 + 0x21 & (uVar10 ^ 0xffffffffffffffff);
  puVar4 = &DAT_10070b3e8;
  _swift_allocObject(&DAT_10070b3e8,uVar11 + lVar12,uVar10 | 7);
  uVar2 = auStack_b0[1];
  *(undefined8 *)(puVar4 + 0x10) = auStack_b0[2];
  *(undefined8 *)(puVar4 + 0x18) = auStack_b0[1];
  puVar4[0x20] = (char)local_94;
  FUN_1000ad18c(lVar3,puVar4 + uVar11);
  lVar3 = local_68;
  FUN_100009848(lVar14,local_68,&DAT_100763ab8);
  puVar5 = &DAT_100763aa0;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar5 + 0x24);
  *(undefined8 *)(lVar3 + iVar1) = FUN_1000ad7bc;
  ((undefined8 *)(lVar3 + iVar1))[1] = puVar4;
  _swift_bridgeObjectRetain(uVar2);
  FUN_100009a38(lVar14,&DAT_100763ab8);
  return;
}

