// rea decompile_all
// name: FUN_1000a6cd8
// address: 0x1000a6cd8
// body: available
// range: 0x1000a6cd8-0x1000a6e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a6cd8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  Alignment AVar5;
  code *local_140;
  undefined *puStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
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
  undefined7 extraout_var;
  
  puVar3 = &DAT_10075fe18;
  FUN_1000025c4();
  _swift_initStaticObject();
  puVar4 = &DAT_10070b150;
  _swift_allocObject(&DAT_10070b150,0x68,7);
  *(undefined8 *)(puVar4 + 0x10) = param_2;
  *(undefined8 *)(puVar4 + 0x18) = param_3;
  *(undefined8 *)(puVar4 + 0x20) = param_4;
  puVar4[0x28] = param_5 & 1;
  puVar4[0x30] = 1;
  *(undefined8 *)(puVar4 + 0x40) = 2;
  *(undefined8 *)(puVar4 + 0x38) = 0xb;
  *(undefined **)(puVar4 + 0x48) = puVar3;
  puVar4[0x50] = 1;
  *(undefined8 *)(puVar4 + 0x60) = 0x4075e00000000000;
  *(undefined8 *)(puVar4 + 0x58) = 0x4028000000000000;
  local_140 = (code *)0x0;
  _swift_retain(param_2);
  FUN_10001d688(param_3,param_4,param_5 & 1);
  AVar5.unknown._0_1_ = SwiftUI::State::init(&local_110,&local_140);
  uVar2 = uStack_108;
  uVar1 = local_110;
  AVar5.unknown._1_7_ = extraout_var;
  SwiftUI::Alignment::get_topLeading(AVar5);
  local_140 = FUN_1000a78f4;
  uStack_128 = 0x4062c00000000000;
  local_130 = 0x4080400000000000;
  local_120 = uVar1;
  local_118 = uVar2;
  puStack_138 = puVar4;
  FUN_1000bfb40(&local_110,0,1,0,1,0,1,0,1,0,1);
  _swift_release(puVar4);
  _swift_release(uVar2);
  param_1[0xd] = uStack_a8;
  param_1[0xc] = local_b0;
  param_1[0xf] = uStack_98;
  param_1[0xe] = uStack_a0;
  param_1[0x11] = uStack_88;
  param_1[0x10] = local_90;
  param_1[0x13] = uStack_78;
  param_1[0x12] = uStack_80;
  param_1[5] = uStack_e8;
  param_1[4] = local_f0;
  param_1[7] = uStack_d8;
  param_1[6] = uStack_e0;
  param_1[9] = uStack_c8;
  param_1[8] = local_d0;
  param_1[0xb] = uStack_b8;
  param_1[10] = uStack_c0;
  param_1[1] = uStack_108;
  *param_1 = local_110;
  param_1[3] = uStack_f8;
  param_1[2] = uStack_100;
  return;
}

