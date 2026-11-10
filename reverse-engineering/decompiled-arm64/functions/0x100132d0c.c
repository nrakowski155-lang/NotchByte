// rea decompile_all
// name: FUN_100132d0c
// address: 0x100132d0c
// body: available
// range: 0x100132d0c-0x100133037 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100132d0c(long param_1,Alignment param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  VerticalAlignment VVar3;
  Alignment AVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 auStack_90 [6];
  
  puVar2 = &DAT_100764420;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = (undefined8 *)(&stack0xffffffffffffffa0 + lVar1);
  puVar2 = &DAT_100764428;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar7 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar7 - extraout_x12;
  puVar2 = &DAT_100768b48;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar8 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar10 = (undefined8 *)(lVar8 - extraout_x12_00);
  VVar3.unknown = &DAT_100768b50;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar3.unknown + -8) + 0x40));
  lVar11 = (long)puVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar5 = (undefined8 *)(lVar11 - extraout_x12_01);
  VVar3 = SwiftUI::VerticalAlignment::get_center(VVar3);
  *puVar5 = VVar3.unknown;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 1;
  puVar2 = &DAT_100768b58;
  FUN_1000025c4();
  VVar3.unknown = param_2.unknown;
  FUN_100133038((long)puVar5 + (long)*(int *)(puVar2 + 0x2c));
  VVar3 = SwiftUI::VerticalAlignment::get_center(VVar3);
  *puVar10 = VVar3.unknown;
  puVar10[1] = 0;
  *(undefined1 *)(puVar10 + 2) = 1;
  puVar2 = &DAT_100768b60;
  FUN_1000025c4();
  VVar3.unknown = param_2.unknown;
  FUN_1001339f8((long)puVar10 + (long)*(int *)(puVar2 + 0x2c));
  VVar3 = SwiftUI::VerticalAlignment::get_center(VVar3);
  *puVar6 = VVar3.unknown;
  *(undefined8 *)(&stack0xffffffffffffffa8 + lVar1) = 0;
  (&stack0xffffffffffffffb0)[lVar1] = 1;
  puVar2 = &DAT_100768b68;
  FUN_1000025c4();
  FUN_100133db8((undefined1 *)((long)puVar6 + (long)*(int *)(puVar2 + 0x2c)));
  AVar4 = SwiftUI::Alignment::get_trailing(param_2);
  puVar5[-2] = AVar4.unknown;
  puVar5[-1] = param_3;
  *(undefined1 *)(puVar5 + -3) = 1;
  puVar5[-4] = 0;
  *(undefined1 *)(puVar5 + -5) = 1;
  puVar5[-6] = 0;
  FUN_1000c20e8(lVar9,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(puVar6,&DAT_100764420);
  FUN_100009848(puVar5,lVar11,&DAT_100768b50);
  FUN_100009848(puVar10,lVar8,&DAT_100768b48);
  FUN_100009848(lVar9,lVar7,&DAT_100764428);
  FUN_100009848(lVar11,param_1,&DAT_100768b50);
  puVar2 = &DAT_100768b70;
  FUN_1000025c4();
  FUN_100009848(lVar8,param_1 + *(int *)(puVar2 + 0x30),&DAT_100768b48);
  FUN_100009848(lVar7,param_1 + *(int *)(puVar2 + 0x40),&DAT_100764428);
  FUN_100009a38(lVar9,&DAT_100764428);
  FUN_100009a38(puVar10,&DAT_100768b48);
  FUN_100009a38(puVar5,&DAT_100768b50);
  FUN_100009a38(lVar7,&DAT_100764428);
  FUN_100009a38(lVar8,&DAT_100768b48);
  FUN_100009a38(lVar11,&DAT_100768b50);
  return;
}

