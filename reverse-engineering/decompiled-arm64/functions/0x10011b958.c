// rea decompile_all
// name: FUN_10011b958
// address: 0x10011b958
// body: available
// range: 0x10011b958-0x10011ba63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011b958(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  HorizontalAlignment HVar3;
  undefined *puVar4;
  Alignment AVar5;
  long extraout_x8;
  undefined8 *unaff_x20;
  undefined8 *puVar6;
  undefined8 local_90 [2];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  HVar3.unknown = &DAT_100767d40;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar3.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = (undefined8 *)((long)local_90 + lVar2);
  uStack_58 = unaff_x20[1];
  local_60 = *unaff_x20;
  uStack_48 = unaff_x20[3];
  uStack_50 = unaff_x20[2];
  local_40 = unaff_x20[4];
  HVar3 = SwiftUI::HorizontalAlignment::get_center(HVar3);
  *puVar6 = HVar3.unknown;
  *(undefined8 *)((long)local_90 + lVar2 + 8) = 0x4018000000000000;
  *(undefined1 *)((long)&uStack_80 + lVar2) = 0;
  puVar4 = &DAT_100767d48;
  FUN_1000025c4();
  AVar5.unknown = (undefined *)&local_60;
  FUN_10011aee0((long)puVar6 + (long)*(int *)(puVar4 + 0x2c));
  SwiftUI::Alignment::get_center(AVar5);
  SwiftUI::_FrameLayout::_init((Alignment)0x4062c00000000000);
  FUN_100009848(puVar6,param_1,&DAT_100767d40);
  puVar4 = &DAT_100767d50;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(param_1 + *(int *)(puVar4 + 0x24));
  puVar1[1] = local_90[1];
  *puVar1 = local_90[0];
  puVar1[3] = uStack_78;
  puVar1[2] = uStack_80;
  puVar1[5] = uStack_68;
  puVar1[4] = local_70;
  FUN_100009a38(puVar6,&DAT_100767d40);
  return;
}

