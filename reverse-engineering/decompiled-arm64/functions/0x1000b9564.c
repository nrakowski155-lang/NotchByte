// rea decompile_all
// name: FUN_1000b9564
// address: 0x1000b9564
// body: available
// range: 0x1000b9564-0x1000b96e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b9564(undefined8 *param_1)

{
  undefined *puVar1;
  Alignment AVar2;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 local_130;
  code *local_120;
  undefined *puStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined7 extraout_var;
  
  uVar3 = *unaff_x20;
  uStack_138 = unaff_x20[2];
  local_140 = unaff_x20[1];
  local_130 = *(undefined1 *)(unaff_x20 + 3);
  uVar4 = unaff_x20[4];
  uStack_158 = unaff_x20[6];
  local_160 = unaff_x20[5];
  local_150 = *(undefined1 *)(unaff_x20 + 7);
  puVar1 = &DAT_10070bf28;
  _swift_allocObject(&DAT_10070bf28,0x60,7);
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
  *(undefined8 *)(puVar1 + 0x58) = 2;
  *(undefined8 *)(puVar1 + 0x50) = 0xb;
  local_120 = (code *)0x0;
  _swift_retain(uVar3);
  FUN_100043584(&local_140);
  _swift_retain(uVar4);
  FUN_100043584(&local_160);
  AVar2.unknown._0_1_ = SwiftUI::State::init(&local_f0,&local_120);
  uVar4 = uStack_e8;
  uVar3 = local_f0;
  AVar2.unknown._1_7_ = extraout_var;
  SwiftUI::Alignment::get_topLeading(AVar2);
  local_120 = FUN_1000ba0c8;
  uStack_108 = 0;
  local_110 = 0x4081300000000000;
  local_100 = uVar3;
  local_f8 = uVar4;
  puStack_118 = puVar1;
  FUN_1000bfb40(&local_f0,0,1,0,1,0,1,0,1,0,1);
  _swift_release(puVar1);
  _swift_release(uVar4);
  param_1[0xd] = uStack_88;
  param_1[0xc] = local_90;
  param_1[0xf] = uStack_78;
  param_1[0xe] = uStack_80;
  param_1[0x11] = uStack_68;
  param_1[0x10] = local_70;
  param_1[0x13] = uStack_58;
  param_1[0x12] = uStack_60;
  param_1[5] = uStack_c8;
  param_1[4] = local_d0;
  param_1[7] = uStack_b8;
  param_1[6] = uStack_c0;
  param_1[9] = uStack_a8;
  param_1[8] = local_b0;
  param_1[0xb] = uStack_98;
  param_1[10] = uStack_a0;
  param_1[1] = uStack_e8;
  *param_1 = local_f0;
  param_1[3] = uStack_d8;
  param_1[2] = uStack_e0;
  return;
}

