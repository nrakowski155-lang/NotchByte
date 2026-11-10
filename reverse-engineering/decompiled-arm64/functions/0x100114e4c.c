// rea decompile_all
// name: FUN_100114e4c
// address: 0x100114e4c
// body: available
// range: 0x100114e4c-0x100114f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100114e4c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  VerticalAlignment VVar4;
  undefined *puVar5;
  Alignment AVar6;
  long extraout_x8;
  undefined8 *unaff_x20;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 auStack_b0 [2];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  
  VVar4.unknown = &DAT_100764430;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar4.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uStack_78 = unaff_x20[5];
  local_80 = unaff_x20[4];
  uStack_68 = unaff_x20[7];
  uStack_70 = unaff_x20[6];
  uStack_58 = unaff_x20[9];
  local_60 = unaff_x20[8];
  local_50 = *(undefined1 *)(unaff_x20 + 10);
  uStack_98 = unaff_x20[1];
  local_a0 = *unaff_x20;
  uStack_88 = unaff_x20[3];
  uStack_90 = unaff_x20[2];
  FUN_1001144f0();
  if ((param_4 & 1) != 0) {
    FUN_10011444c();
  }
  VVar4 = SwiftUI::VerticalAlignment::get_center(VVar4);
  *param_1 = VVar4.unknown;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  puVar5 = &DAT_100767400;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar5 + 0x2c);
  AVar6.unknown = (undefined *)&local_a0;
  FUN_1001146e8((long)&local_a0 + lVar2);
  uVar3 = uStack_58;
  AVar6 = SwiftUI::Alignment::get_center(AVar6);
  *(undefined **)((long)auStack_b0 + lVar2) = AVar6.unknown;
  *(undefined8 *)((long)auStack_b0 + lVar2 + 8) = param_3;
  auStack_b8[lVar2] = 1;
  *(undefined8 *)((long)&uStack_c0 + lVar2) = 0;
  auStack_c8[lVar2] = 1;
  *(undefined8 *)((long)&uStack_d0 + lVar2) = 0;
  FUN_1000c1ba8((long)param_1 + (long)iVar1,0,1,0,1,uVar3,0,0,1);
  FUN_100009a38((long)&local_a0 + lVar2,&DAT_100764430);
  return;
}

