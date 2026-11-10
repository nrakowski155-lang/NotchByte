// rea decompile_all
// name: FUN_100071110
// address: 0x100071110
// body: available
// range: 0x100071110-0x10007160b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100071110(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  long extraout_x8;
  long extraout_x8_00;
  long lVar13;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long lVar14;
  long lVar15;
  long lVar16;
  long alStack_b0 [5];
  long local_88;
  long local_80;
  undefined1 local_71;
  undefined1 local_70 [8];
  undefined8 local_68;
  
  puVar8 = &DAT_100761c78;
  local_88 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar15 = (long)alStack_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  alStack_b0[4] = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  puVar9 = &DAT_100761c80;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar13 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  alStack_b0[3] = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_00;
  alStack_b0[2] = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_01;
  local_80 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar13 - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar14 - extraout_x12_04;
  Foundation::URL::_init();
  *(undefined1 *)(lVar16 + *(int *)(puVar9 + 0x24)) = 1;
  iVar1 = *(int *)(puVar9 + 0x28);
  *(undefined8 *)(lVar16 + iVar1) = FUN_10007160c;
  ((undefined8 *)(lVar16 + iVar1))[1] = 0;
  iVar1 = *(int *)(puVar9 + 0x2c);
  puVar10 = &DAT_1006154c8;
  _swift_getKeyPath();
  *(undefined **)(lVar16 + iVar1) = puVar10;
  puVar10 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  _swift_storeEnumTagMultiPayload(lVar16 + iVar1,puVar10,0);
  puVar2 = PTR___type_metadata_for_Swift_Bool_100701758;
  iVar1 = *(int *)(puVar9 + 0x30);
  local_71 = 0;
  SwiftUI::State::init(local_70,&local_71,PTR___type_metadata_for_Swift_Bool_100701758);
  uVar7 = local_68;
  *(undefined1 *)(lVar16 + iVar1) = local_70[0];
  *(undefined8 *)((undefined1 *)(lVar16 + iVar1) + 8) = uVar7;
  Foundation::URL::_init();
  *(undefined1 *)(lVar15 + *(int *)(puVar8 + 0x24)) = 1;
  iVar1 = *(int *)(puVar8 + 0x28);
  *(undefined8 *)(lVar15 + iVar1) = FUN_10007163c;
  ((undefined8 *)(lVar15 + iVar1))[1] = 0;
  iVar1 = *(int *)(puVar8 + 0x2c);
  puVar12 = &DAT_1006154c8;
  puVar11 = puVar12;
  _swift_getKeyPath();
  *(undefined **)(lVar15 + iVar1) = puVar11;
  _swift_storeEnumTagMultiPayload(lVar15 + iVar1,puVar10,0);
  iVar1 = *(int *)(puVar8 + 0x30);
  local_71 = 0;
  alStack_b0[1] = lVar15;
  SwiftUI::State::init(local_70,&local_71,puVar2);
  uVar7 = local_68;
  *(undefined1 *)(lVar15 + iVar1) = local_70[0];
  *(undefined8 *)((undefined1 *)(lVar15 + iVar1) + 8) = uVar7;
  Foundation::URL::_init();
  *(undefined1 *)(lVar14 + *(int *)(puVar9 + 0x24)) = 1;
  iVar1 = *(int *)(puVar9 + 0x28);
  *(undefined8 *)(lVar14 + iVar1) = FUN_1000718d8;
  ((undefined8 *)(lVar14 + iVar1))[1] = 0;
  iVar1 = *(int *)(puVar9 + 0x2c);
  puVar8 = puVar12;
  _swift_getKeyPath();
  *(undefined **)(lVar14 + iVar1) = puVar8;
  _swift_storeEnumTagMultiPayload(lVar14 + iVar1,puVar10,0);
  iVar1 = *(int *)(puVar9 + 0x30);
  local_71 = 0;
  SwiftUI::State::init(local_70,&local_71,puVar2);
  uVar7 = local_68;
  *(undefined1 *)(lVar14 + iVar1) = local_70[0];
  *(undefined8 *)((undefined1 *)(lVar14 + iVar1) + 8) = uVar7;
  Foundation::URL::_init();
  *(undefined1 *)(lVar13 + *(int *)(puVar9 + 0x24)) = 1;
  iVar1 = *(int *)(puVar9 + 0x28);
  *(undefined8 *)(lVar13 + iVar1) = FUN_10007193c;
  ((undefined8 *)(lVar13 + iVar1))[1] = 0;
  iVar1 = *(int *)(puVar9 + 0x2c);
  _swift_getKeyPath();
  *(undefined **)(lVar13 + iVar1) = puVar12;
  _swift_storeEnumTagMultiPayload(lVar13 + iVar1,puVar10,0);
  iVar1 = *(int *)(puVar9 + 0x30);
  local_71 = 0;
  SwiftUI::State::init(local_70,&local_71,puVar2);
  *(undefined1 *)(lVar13 + iVar1) = local_70[0];
  *(undefined8 *)((undefined1 *)(lVar13 + iVar1) + 8) = local_68;
  lVar6 = local_80;
  FUN_100009848(lVar16,local_80,&DAT_100761c80);
  lVar4 = alStack_b0[4];
  FUN_100009848(lVar15,alStack_b0[4],&DAT_100761c78);
  lVar15 = alStack_b0[2];
  FUN_100009848(lVar14,alStack_b0[2],&DAT_100761c80);
  lVar3 = alStack_b0[3];
  FUN_100009848(lVar13,alStack_b0[3],&DAT_100761c80);
  lVar5 = local_88;
  FUN_100009848(lVar6,local_88,&DAT_100761c80);
  puVar8 = &DAT_100761c88;
  FUN_1000025c4();
  FUN_100009848(lVar4,lVar5 + *(int *)(puVar8 + 0x30),&DAT_100761c78);
  FUN_100009848(lVar15,lVar5 + *(int *)(puVar8 + 0x40),&DAT_100761c80);
  FUN_100009848(lVar3,lVar5 + *(int *)(puVar8 + 0x50),&DAT_100761c80);
  FUN_100009a38(lVar13,&DAT_100761c80);
  FUN_100009a38(lVar14,&DAT_100761c80);
  FUN_100009a38(alStack_b0[1],&DAT_100761c78);
  FUN_100009a38(lVar16,&DAT_100761c80);
  FUN_100009a38(lVar3,&DAT_100761c80);
  FUN_100009a38(lVar15,&DAT_100761c80);
  FUN_100009a38(lVar4,&DAT_100761c78);
  FUN_100009a38(local_80,&DAT_100761c80);
  return;
}

