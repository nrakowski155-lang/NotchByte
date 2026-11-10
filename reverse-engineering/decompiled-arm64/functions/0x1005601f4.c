// rea decompile_all
// name: FUN_1005601f4
// address: 0x1005601f4
// body: available
// range: 0x1005601f4-0x100560367 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005601f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined *puVar5;
  HorizontalAlignment HVar6;
  long extraout_x8;
  code *pcVar7;
  long extraout_x12;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  puVar5 = &DAT_100781440;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = (undefined8 *)(&stack0xffffffffffffffa0 + lVar4);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar9 = *(undefined8 *)(param_4 + 8);
  FUN_1005620b4();
  bVar1 = ((ulong)puVar5 & 1) == 0;
  if (bVar1) {
    puVar5 = &DAT_100781448;
    FUN_1001be828();
    pcVar7 = *(code **)(*(long *)(puVar5 + -8) + 0x38);
  }
  else {
    HVar6.unknown = *(undefined **)(param_4 + 0x40);
    uVar2 = *(undefined8 *)(param_4 + 0x48);
    uVar3 = *(undefined1 *)(param_4 + 0x50);
    FUN_100065498(HVar6.unknown,uVar2,uVar3);
    FUN_100554b7c(HVar6.unknown,uVar2,uVar3);
    FUN_1000654b4(HVar6.unknown,uVar2,uVar3);
    HVar6 = SwiftUI::HorizontalAlignment::get_center(HVar6);
    *puVar8 = HVar6.unknown;
    *(undefined8 *)(&stack0xffffffffffffffa8 + lVar4) = param_3;
    (&stack0xffffffffffffffb0)[lVar4] = 0;
    puVar5 = &DAT_100781450;
    FUN_1001be828();
    FUN_100563eb0((undefined1 *)((long)puVar8 + (long)*(int *)(puVar5 + 0x2c)),param_4,uVar9);
    puVar5 = &DAT_100781448;
    FUN_1001be828();
    pcVar7 = *(code **)(*(long *)(puVar5 + -8) + 0x38);
  }
  (*pcVar7)(puVar8,bVar1,1,puVar5);
  FUN_1005612b4(puVar8,(long)puVar8 - extraout_x12);
  FUN_1005612b4((long)puVar8 - extraout_x12,param_1);
  return;
}

