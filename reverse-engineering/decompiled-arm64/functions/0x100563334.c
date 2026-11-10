// rea decompile_all
// name: FUN_100563334
// address: 0x100563334
// body: available
// range: 0x100563334-0x1005634fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100563334(long param_1)

{
  undefined *puVar1;
  VerticalAlignment VVar2;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  VerticalAlignment unaff_x20;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar1 = &DAT_1007816a0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar3 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = (undefined8 *)(puVar3 + -extraout_x12);
  VVar2.unknown = &DAT_1007816a8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar2.unknown + -8) + 0x40));
  lVar5 = (long)puVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar6 = (undefined8 *)(lVar5 - extraout_x12_00);
  VVar2 = SwiftUI::VerticalAlignment::get_center(VVar2);
  *puVar6 = VVar2.unknown;
  puVar6[1] = 0;
  *(undefined1 *)(puVar6 + 2) = 1;
  puVar1 = &DAT_1007816b0;
  FUN_1001be828();
  FUN_1005634fc((long)puVar6 + (long)*(int *)(puVar1 + 0x2c));
  VVar2 = SwiftUI::VerticalAlignment::get_center(unaff_x20);
  *puVar4 = VVar2.unknown;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 1;
  puVar1 = &DAT_1007816b8;
  FUN_1001be828();
  FUN_100563be8((undefined1 *)((long)puVar4 + (long)*(int *)(puVar1 + 0x2c)));
  FUN_10023643c(puVar6,lVar5,&DAT_1007816a8);
  FUN_10023643c(puVar4,puVar3,&DAT_1007816a0);
  FUN_10023643c(lVar5,param_1,&DAT_1007816a8);
  puVar1 = &DAT_1007816c0;
  FUN_1001be828();
  FUN_10023643c(puVar3,param_1 + *(int *)(puVar1 + 0x30),&DAT_1007816a0);
  FUN_10024dacc(puVar4,&DAT_1007816a0);
  FUN_10024dacc(puVar6,&DAT_1007816a8);
  FUN_10024dacc(puVar3,&DAT_1007816a0);
  FUN_10024dacc(lVar5,&DAT_1007816a8);
  return;
}

