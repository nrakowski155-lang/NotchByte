// rea decompile_all
// name: FUN_10008e414
// address: 0x10008e414
// body: available
// range: 0x10008e414-0x10008e58b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008e414(undefined8 *param_1)

{
  undefined *puVar1;
  Alignment AVar2;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined7 extraout_var;
  
  uVar4 = *unaff_x20;
  uStack_98 = unaff_x20[2];
  local_a0 = unaff_x20[1];
  local_90 = *(undefined1 *)(unaff_x20 + 3);
  uVar3 = unaff_x20[4];
  uStack_b8 = unaff_x20[6];
  local_c0 = unaff_x20[5];
  local_b0 = *(undefined1 *)(unaff_x20 + 7);
  puVar1 = &DAT_100709ed0;
  _swift_allocObject(&DAT_100709ed0,0x96,7);
  uVar5 = *unaff_x20;
  uVar7 = unaff_x20[3];
  uVar6 = unaff_x20[2];
  *(undefined8 *)(puVar1 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar1 + 0x10) = uVar5;
  *(undefined8 *)(puVar1 + 0x28) = uVar7;
  *(undefined8 *)(puVar1 + 0x20) = uVar6;
  uVar5 = unaff_x20[4];
  *(undefined8 *)(puVar1 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar1 + 0x30) = uVar5;
  uVar5 = *(undefined8 *)((long)unaff_x20 + 0x29);
  *(undefined8 *)(puVar1 + 0x41) = *(undefined8 *)((long)unaff_x20 + 0x31);
  *(undefined8 *)(puVar1 + 0x39) = uVar5;
  *(undefined8 *)(puVar1 + 0x50) = 0x4075400000000000;
  *(undefined2 *)(puVar1 + 0x58) = 0x100;
  puVar1[0x5a] = 1;
  *(undefined8 *)(puVar1 + 0x60) = 0;
  *(undefined8 *)(puVar1 + 0x68) = 0;
  *(undefined2 *)(puVar1 + 0x70) = 0;
  *(undefined8 *)(puVar1 + 0x80) = 0x4020000000000000;
  *(undefined8 *)(puVar1 + 0x78) = 0x4067000000000000;
  *(undefined8 *)(puVar1 + 0x88) = 0x4028000000000000;
  *(undefined4 *)(puVar1 + 0x90) = 0x1010000;
  *(undefined2 *)(puVar1 + 0x94) = 0x200;
  local_c8 = 0;
  _swift_retain(uVar4);
  FUN_100043584(&local_a0);
  _swift_retain(uVar3);
  FUN_100043584(&local_c0);
  AVar2.unknown._0_1_ =
       SwiftUI::State::init(&local_80,&local_c8,PTR___type_metadata_for_Swift_Double_100701798);
  uVar4 = uStack_78;
  uVar3 = local_80;
  AVar2.unknown._1_7_ = extraout_var;
  SwiftUI::Alignment::get_center(AVar2);
  SwiftUI::_FrameLayout::_init((Alignment)0x4083100000000000);
  *param_1 = FUN_100093d3c;
  param_1[1] = puVar1;
  param_1[3] = 0x4069000000000000;
  param_1[2] = 0x4081300000000000;
  param_1[4] = uVar3;
  param_1[5] = uVar4;
  param_1[7] = uStack_78;
  param_1[6] = local_80;
  param_1[9] = uStack_68;
  param_1[8] = uStack_70;
  param_1[0xb] = uStack_58;
  param_1[10] = local_60;
  return;
}

