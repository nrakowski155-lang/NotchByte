// rea decompile_all
// name: FUN_100060d00
// address: 0x100060d00
// body: available
// range: 0x100060d00-0x100060e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100060d00(undefined8 *param_1)

{
  undefined *puVar1;
  Alignment AVar2;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  
  puVar1 = &DAT_100707d78;
  _swift_allocObject(&DAT_100707d78,0x88,7);
  uVar3 = unaff_x20[8];
  uVar5 = unaff_x20[0xb];
  uVar4 = unaff_x20[10];
  *(undefined8 *)(puVar1 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar1 + 0x50) = uVar3;
  *(undefined8 *)(puVar1 + 0x68) = uVar5;
  *(undefined8 *)(puVar1 + 0x60) = uVar4;
  uVar3 = unaff_x20[0xc];
  *(undefined8 *)(puVar1 + 0x78) = unaff_x20[0xd];
  *(undefined8 *)(puVar1 + 0x70) = uVar3;
  uVar3 = *unaff_x20;
  uVar5 = unaff_x20[3];
  uVar4 = unaff_x20[2];
  *(undefined8 *)(puVar1 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar1 + 0x10) = uVar3;
  *(undefined8 *)(puVar1 + 0x28) = uVar5;
  *(undefined8 *)(puVar1 + 0x20) = uVar4;
  uVar5 = unaff_x20[4];
  uVar4 = unaff_x20[7];
  uVar3 = unaff_x20[6];
  *(undefined8 *)(puVar1 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar1 + 0x30) = uVar5;
  *(undefined8 *)(puVar1 + 0x48) = uVar4;
  *(undefined8 *)(puVar1 + 0x40) = uVar3;
  *(undefined8 *)(puVar1 + 0x80) = 0x4075400000000000;
  local_120 = (code *)0x0;
  FUN_100064588();
  AVar2.unknown._0_1_ = SwiftUI::State::init(&local_f0,&local_120);
  uVar4 = uStack_e8;
  uVar3 = local_f0;
  AVar2.unknown._1_7_ = extraout_var;
  SwiftUI::Alignment::get_topLeading(AVar2);
  local_120 = FUN_10006457c;
  uStack_108 = 0;
  local_110 = 0x4080400000000000;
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

