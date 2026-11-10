// rea decompile_all
// name: FUN_1000da9c0
// address: 0x1000da9c0
// body: available
// range: 0x1000da9c0-0x1000dabeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_1000da9c0(long param_1,Alignment param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  HorizontalAlignment HVar4;
  Alignment AVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [8];
  undefined8 uStack_3a0;
  undefined1 auStack_398 [8];
  undefined8 auStack_390 [2];
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [256];
  undefined1 auStack_270 [264];
  undefined1 auStack_168 [264];
  
  puVar3 = &DAT_100764470;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = (undefined8 *)((long)&uStack_380 + lVar2);
  HVar4.unknown = &DAT_100764478;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar4.unknown + -8) + 0x40));
  lVar7 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar7 - extraout_x12;
  HVar4 = SwiftUI::HorizontalAlignment::get_leading(HVar4);
  *puVar6 = HVar4.unknown;
  *(undefined8 *)(auStack_370 + lVar2 + -8) = 0x4024000000000000;
  auStack_370[lVar2] = 0;
  puVar3 = &DAT_1007650d8;
  FUN_1000025c4();
  FUN_1000dabec((long)puVar6 + (long)*(int *)(puVar3 + 0x2c));
  AVar5 = SwiftUI::Alignment::get_leading(param_2);
  *(undefined **)(lVar8 + -0x10) = AVar5.unknown;
  *(undefined8 *)(lVar8 + -8) = param_3;
  *(undefined1 *)(lVar8 + -0x18) = 1;
  *(undefined8 *)(lVar8 + -0x20) = 0;
  *(undefined1 *)(lVar8 + -0x28) = 1;
  *(undefined8 *)(lVar8 + -0x30) = 0;
  FUN_1000c1230(lVar8,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(puVar6,&DAT_100764470);
  AVar5.unknown = (undefined *)0x0;
  FUN_10005add0(&uStack_378,0,1);
  SwiftUI::Alignment::get_center(AVar5);
  SwiftUI::_FrameLayout::_init((Alignment)0x4062c00000000000);
  FUN_100009848(lVar8,lVar7,&DAT_100764478);
  FUN_100009848(lVar7,param_1,&DAT_100764478);
  puVar3 = &DAT_1007650e0;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar3 + 0x30);
  _memcpy(auStack_270,&uStack_378,0x108);
  _memcpy((void *)(param_1 + iVar1),&uStack_378,0x108);
  FUN_10005b6d0(auStack_270);
  FUN_100009a38(lVar8,&DAT_100764478);
  _memcpy(auStack_168,&uStack_378,0x108);
  FUN_1000dc11c(auStack_168);
  FUN_100009a38(lVar7,&DAT_100764478);
  return;
}

