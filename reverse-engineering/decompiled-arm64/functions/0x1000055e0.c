// rea decompile_all
// name: FUN_1000055e0
// address: 0x1000055e0
// body: available
// range: 0x1000055e0-0x100005807 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000055e0(undefined8 *param_1,Font param_2)

{
  int iVar1;
  long lVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined *puVar5;
  Alignment AVar6;
  _FrameLayout _Var7;
  HorizontalAlignment HVar8;
  undefined *puVar9;
  Font FVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar11;
  undefined *puVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 auStack_c0 [2];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70;
  undefined1 local_68;
  
  puVar5 = &DAT_10075e5b8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar14 = (undefined8 *)((long)auStack_c0 + lVar2);
  puVar5 = &DAT_10075e5c0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar11 = (long)puVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar11 - extraout_x12;
                    /* WARNING: Load size is inaccurate */
  puVar12 = *param_2.unknown;
  AVar6.unknown = puVar12;
  _swift_retain();
  SwiftUI::Alignment::get_center(AVar6);
  _Var7 = SwiftUI::_FrameLayout::_init((Alignment)0x4044000000000000);
  local_b0 = local_80;
  uStack_a8 = local_90;
  auStack_c0[1] = local_78;
  local_68 = local_98;
  local_70 = local_88;
  HVar8 = SwiftUI::HorizontalAlignment::get_leading(_Var7.unknown);
  *puVar14 = HVar8.unknown;
  *(undefined8 *)((long)auStack_c0 + lVar2 + 8) = 0;
  *(undefined1 *)((long)&local_b0 + lVar2) = 1;
  puVar9 = &DAT_10075e5c8;
  FUN_1000025c4();
  FUN_100006ac4((long)puVar14 + (long)*(int *)(puVar9 + 0x2c));
  FVar10 = SwiftUI::Font::get_caption(param_2);
  puVar9 = &DAT_1006113c0;
  _swift_getKeyPath();
  FUN_100009848(puVar14,lVar13,&DAT_10075e5b8);
  iVar1 = *(int *)(puVar5 + 0x24);
  *(undefined8 *)(lVar13 + iVar1) = puVar9;
  ((undefined8 *)(lVar13 + iVar1))[1] = FVar10.unknown;
  FUN_100009a38(puVar14,&DAT_10075e5b8);
  uVar4 = local_68;
  uVar3 = local_70;
  FUN_100009848(lVar13,lVar11,&DAT_10075e5c0);
  *param_1 = puVar12;
  param_1[1] = local_a0;
  *(undefined1 *)(param_1 + 2) = uVar4;
  param_1[3] = uStack_a8;
  *(undefined1 *)(param_1 + 4) = uVar3;
  param_1[5] = local_b0;
  param_1[6] = auStack_c0[1];
  *(undefined1 *)(param_1 + 7) = 0;
  puVar5 = &DAT_10075e5d0;
  FUN_1000025c4();
  FUN_100009848(lVar11,(long)param_1 + (long)*(int *)(puVar5 + 0x30),&DAT_10075e5c0);
  _swift_retain(puVar12);
  FUN_100009a38(lVar13,&DAT_10075e5c0);
  FUN_100009a38(lVar11,&DAT_10075e5c0);
  _swift_release(puVar12);
  return;
}

